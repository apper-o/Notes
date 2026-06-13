### Architektura otwierania plików w systemie Linux
Otwieranie plików w systemie operacyjnym opiera się na wielowarstwowej strukturze indyrekcji (pośrednictwa), która pozwala zarządzać zasobami w środowisku wieloprocesowym.
## Warstwy architektury (od procesu do dysku)

1. **Tablica deskryptorów procesu (Per-process FD Table):**
    
    - Struktura prywatna dla każdego procesu.
        
    - Deskryptor (np. 3, 4) jest indeksem w tej tablicy.
        
    - Wartości `0, 1, 2` są zarezerwowane odpowiednio dla `stdin`, `stdout`, `stderr`.
        
    - Każdy wpis zawiera wskaźnik do **Systemowej Tablicy Otwartych Plików**.
        
2. **Systemowa tablica otwartych plików (System-wide Open-File Table):**
    
    - Obiekt jądra współdzielony w skali całego systemu.
        
    - **Kluczowe dane:**
        
        - **Pozycja (Offset):** Wskazuje na bajt, od którego rozpocznie się kolejna operacja I/O. Przesuwana przy każdym `read`/`write`.
            
        - **Tryb dostępu:** (np. `O_RDONLY`, `O_RDWR`).
            
        - **Licznik dowiązań (Reference count):** Ile deskryptorów w systemie wskazuje na tę konkretną sesję otwarcia.
            
3. **Tablica i-węzłów w pamięci (In-memory Inode Table):**
    
    - Reprezentuje fizyczny plik w systemie plików.
        
    - **I-węzeł w pamięci vs. na dysku:** Struktura w pamięci jest rozszerzona o dodatkowe pola, np. _licznik dowiązań_ (ile wpisów z tablicy systemowej wskazuje na ten i-węzeł).
        
    - Zawiera mapowanie bloków pliku na dysku (gdzie fizycznie leżą dane).
        

## Kluczowe mechanizmy

### 1. Współdzielenie plików

- **`fork()`:** Proces potomny dziedziczy kopię tablicy deskryptorów. Deskryptory w obu procesach wskazują na **tę samą pozycję w systemowej tablicy otwartych plików**.
    
    - _Konsekwencja:_ Zmiana pozycji (offsetu) w jednym procesie wpływa na drugi proces. Oba procesy "współdzielą" strumień odczytu.
        
- **`dup()` / `dup2()`:** Powoduje, że dwa różne deskryptory w tym samym procesie wskazują na ten sam wpis w tablicy systemowej (identyczny efekt współdzielenia pozycji).
    
- **Ponowne `open()` tego samego pliku:** Tworzy **nową** pozycję w tablicy systemowej.
    
    - _Konsekwencja:_ Każde otwarcie ma własny licznik pozycji (offset), więc procesy mogą czytać ten sam plik niezależnie (nie przeszkadzając sobie nawzajem).
        

### 2. Cykl życia (`close()`)

1. Zmniejszenie licznika dowiązań w tablicy systemowej.
    
2. Jeśli licznik spadnie do zera:
    
    - Usuwana jest pozycja w tablicy systemowej.
        
    - Zmniejszany jest licznik dowiązań w i-węźle (w pamięci).
        
3. Jeśli licznik w i-węźle spadnie do zera:
    
    - Pozycja w tablicy i-węzłów w pamięci staje się wolna (do ponownego wykorzystania przy kolejnym `open()`).
        

_Uwaga: W systemach nowoczesnych tablica deskryptorów jest dynamicznie rozszerzana (limit nie jest już sztywny, jak historyczne 20 pozycji)._


# Operacje Wejścia-Wyjścia na Plikach

Podstawowy interfejs operacji wejścia-wyjścia na plikach realizowany jest za pomocą wywołań systemowych udostępnianych przez jądro systemu operacyjnego.

## 1. Podstawowe operacje strumieniowe

- **Odczyt i zapis:** Głównymi mechanizmami transferu danych są wywołania systemowe `read()` oraz `write()`.
    
- **Niepodzielność (Atomowość):** Operacje te są **niepodzielne**. Oznacza to, że pojedyncze wywołanie `read` lub `write` zostanie w całości zrealizowane przez jądro przed przełączeniem kontekstu na inny wątek lub proces, co gwarantuje spójność danych przy współbieżnym dostępie do tego samego deskryptora.
    

## 2. Zarządzanie wskaźnikiem pozycji (Offset)

- **Tryb dopisywania (`O_APPEND`):** W przypadku plików otwartych z flagą dopisywania, system operacyjny nakłada restrykcję: przed **każdym** wywołaniem `write()` wskaźnik bieżącej pozycji w pliku jest automatycznie i atomowo przesuwany na jego koniec. Gwarantuje to, że dane zawsze zostaną dołączone na końcu pliku, nawet jeśli kilka procesów dopisuje do niego równocześnie.
    
- **Dostęp swobodny (Random Access):** Aby przemieścić wskaźnik pliku w dowolne miejsce (poza sekwencyjny odczyt/zapis), wykorzystuje się funkcję systemową `lseek()`. Pozwala ona ustawić offset względem początku pliku, bieżącej pozycji lub końca pliku.
    

## 3. Wyzwania w środowiskach wielowątkowych

Klasyczny model `lseek()` + `read()` (lub `write()`) jest niebezpieczny w środowiskach wielowątkowych. Jeśli dwa wątki współdzielą deskryptor pliku, może dojść do sytuacji wyścigu:

1. Wątek A wywołuje `lseek()` (ustawia pozycję).
    
2. Następuje przełączenie kontekstu (wątek A zostaje wstrzymany).
    
3. Wątek B wywołuje `lseek()` (zmienia pozycję).
    
4. Wątek A wznawia pracę i wywołuje `read()` – czyta dane z niewłaściwej pozycji.
    

**Rozwiązanie:**

Aby uniknąć powyższego problemu, wprowadzono funkcje **niepodzielnego dostępu swobodnego** (pochodzące pierwotnie z systemu Solaris):

- **`pread(fd, buf, count, offset)`**: Łączy `lseek` i `read` w jedną, niepodzielną operację atomową.
    
- **`pwrite(fd, buf, count, offset)`**: Łączy `lseek` i `write` w jedną, niepodzielną operację atomową.
    

Użycie `pread` i `pwrite` nie zmienia wartości wskaźnika (offsetu) w systemowej tablicy otwartych plików, co czyni te funkcje w pełni bezpiecznymi dla wielowątkowych aplikacji operujących na współdzielonych deskryptorach.