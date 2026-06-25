Aby kod napisany w asemblerze mógł współpracować z innym plikiem (np. z programem w C lub innym plikiem `.asm`), kompilator musi wiedzieć, które etykiety (adresy) mają być publiczne, a których ma szukać na zewnątrz. Służą do tego dwie dyrektywy:
#### Import i Eksport
* **`global <nazwa_funkcji>` (Eksport):**
  Deklaruje, że funkcja napisana w tym pliku asemblera ma być widoczna na zewnątrz. Bez tego słowa kluczowego, linker nie znajdzie Twojej funkcji i zgłosi błąd *undefined reference* podczas łączenia z językiem C.
* **`extern <nazwa_funkcji>` (Import):**
  Informuje asembler: *"Użyję tutaj funkcji o takiej nazwie, ale jej kod znajduje się w innym pliku.* Używamy tego np. gdy chcemy wywołać w asemblerze funkcję `printf` z języka C.

#### Wywoływanie funkcji (CALL)
Funkcję wywołujemy za pomocą instrukcji `call`, podając jej symboliczną nazwę. 
> [!hint]
> Sama instrukcja `call` jedynie przesuwa wskaźnik wykonania do nowej funkcji i odkłada adres powrotu na stos. **Nie zajmuje się argumentami!** 

#### Przykład w kodzie (NASM)
Wyobraźmy sobie, że język C wywołuje naszą funkcję `bar`, a nasza funkcja `bar` chce wywołać funkcję `foo`, która znajduje się w jeszcze innym pliku:
```nasm
global bar       ; Udostępniamy 'bar' dla języka C
extern foo       ; Pobieramy 'foo' z innego pliku (C lub ASM)

section .text
bar:
  ; Tutaj ewentualnie przygotowujemy argumenty dla funkcji foo
  ; (np. mov rdi, 5)
  
  call foo       ; Wywołanie zaimportowanej funkcji
  
  ; Wynik funkcji foo będzie w RAX
  ret            ; Powrót do języka C
```


#### Sekcje programu i zarządzanie pamięcią (NASM)
Każdy program w asemblerze jest podzielony na logiczne bloki zwane **sekcjami**. Pomaga to systemowi operacyjnemu odpowiednio zarządzać pamięcią (np. chronić kod przed przypadkowym nadpisaniem).

Do określenia początku sekcji używamy słowa kluczowego `section` (np. `section .data`).
- **`.text`** – Zarezerwowana na wykonywalny kod programu (Twoje instrukcje). Może też zawierać dane tylko do odczytu. Jest zabezpieczona przed modyfikacją w trakcie działania programu.
- **`.data`** – Zarezerwowana na zainicjowane (posiadające początkową wartość) zmienne globalne i statyczne.
- **`.rodata` (Read-Only Data)** – Zarezerwowana na zainicjowane dane globalne, ale _tylko do odczytu_ (np. stałe tekstowe, komunikaty dla użytkownika).
- **`.bss`** – Zarezerwowana na niezainicjowane zmienne globalne. Zaletą tej sekcji jest to, że nie zajmuje ona miejsca w fizycznym pliku wykonywalnym na dysku. System operacyjny automatycznie wypełnia tę pamięć zerami podczas uruchamiania programu.

#### Deklarowanie danych zainicjowanych (Sekcje `.data` i `.rodata`)
Służą do tego dyrektywy zaczynające się od litery **d** (od _define_):
- **`db`** (Define Byte) – 1 bajt (np. pojedynczy znak tekstu)
- **`dw`** (Define Word) – słowo dwubajtowe (2 bajty)
- **`dd`** (Define Double) – słowo czterobajtowe (4 bajty)
- **`dq`** (Define Quad) – słowo ośmiobajtowe (8 bajtów)

>[!hint] 
>Dyrektywa **`times`** pozwala na wielokrotne powtórzenie deklaracji.
_Przykład:_ `times 510 db 0` (Wstawia 510 bajtów o wartości zero).

#### Rezerwowanie danych niezainicjowanych (Sekcja `.bss`)
Służą do tego dyrektywy zaczynające się od **res** (od _reserve_). Nie podajemy im wartości początkowej, a jedynie mówimy, ile elementów danego typu chcemy zarezerwować:
- **`resb`** (Reserve Byte) – rezerwuje bajty
- **`resw`** (Reserve Word) – rezerwuje słowa (2-bajtowe)
- **`resd`** (Reserve Double) – rezerwuje podwójne słowa (4-bajtowe)
- **`resq`** (Reserve Quad) – rezerwuje poczwórne słowa (8-bajtowe)

_Przykład:_ `buffer: resb 512` (Rezerwuje 512 bajtów na bufor roboczy).

#### Dyrektywa `align` (Wyrównanie pamięci)
Służy do wyrównywania adresów pamięci do konkretnych wielokrotności (np. `align 4`, `align 8`, `align 16`).

Procesory x86-64 działają znacznie szybciej (a niektóre instrukcje wektorowe wręcz tego wymagają), gdy zmienne 4-bajtowe zaczynają się od adresów podzielnych przez 4, a 8-bajtowe od adresów podzielnych przez 8.

```nasm
; ==============================================================================
; SEKCJA .rodata (Read-Only Data)
; Zarezerwowana na stałe. System operacyjny zablokuje próbę zapisu w tym miejscu.
; ==============================================================================
section .rodata

    ; Definiujemy tekst. '10' to znak nowej linii (\n), a '0' to wymagany w C 
    ; znak końca stringa (Null-terminator).
    komunikat:  db "Witaj w lepszym przykladzie!", 10, 0  
    
    ; 8-bajtowa stała zmiennoprzecinkowa (np. do obliczeń w SSE/AVX)
    stala_pi:   dq 3.14159265359                          

; ==============================================================================
; SEKCJA .data (Initialized Data)
; Zarezerwowana na zmienne globalne, które mają już jakąś wartość na starcie.
; ==============================================================================
section .data

    status:     db 1                   ; Pojedynczy bajt (np. flaga prawda/fałsz)
    licznik:    dd 100                 ; Zwykła zmienna 32-bitowa (4 bajty)
    
    align 4                            ; Wyrównujemy adres tablicy do 4 bajtów!
                                       ; Dzięki temu procesor szybciej odczyta 
                                       ; te elementy.
    tablica_id: dd 10, 20, 30, 40, 50  ; Tablica pięciu liczb 32-bitowych

; ==============================================================================
; SEKCJA .bss (Block Started by Symbol / Uninitialized Data)
; Puste miejsce. Nie zajmuje miejsca w pliku .exe/.elf na dysku! 
; Przy uruchomieniu system operacyjny automatycznie wypełni ten obszar zerami.
; ==============================================================================
section .bss

    align 8                            ; Wyrównujemy do 8 bajtów (standard dla 64-bitów)
    wynik:      resq 1                 ; Rezerwujemy miejsce na jedną 64-bitową liczbę (8 bajtów)
    
    align 16                           ; Bufory często wyrównuje się do 16 bajtów
    bufor_we:   resb 1024              ; Rezerwujemy 1 KB (1024 bajtów) wolnego miejsca 
                                       ; np. na tekst wpisany przez użytkownika z klawiatury

; ==============================================================================
; SEKCJA .text (Code)
; Tutaj znajdują się właściwe instrukcje maszynowe dla procesora.
; ==============================================================================
section .text
global _start                          ; Słowo 'global' sprawia, że ta etykieta jest widoczna 
                                       ; dla systemu operacyjnego (punkt wejścia programu).

align 16                               ; Funkcje zazwyczaj wyrównuje się do 16 
									   ; bajtów, aby 
                                       ; instrukcje wywołania (CALL) działały z 
                                       ; maksymalną prędkością.
_start:
    ; Przykładowe operacje na naszych zmiennych:
    mov eax, [licznik]                 ; Odczytujemy zmienną zainicjowaną (z 
								       ; sekcji .data)
    mov rdi, bufor_we                  ; Pobieramy do rejestru ADRES naszego 
									   ; pustego bufora (z .bss)
    
    ; W tym miejscu nastąpiłaby reszta kodu...
    
    ; Klasyczne zakończenie programu w Linuksie (syscall: sys_exit)
    mov rax, 60                        ; 60 = numer wywołania systemowego "exit"
    xor rdi, rdi                       ; Zwracamy kod błędu 0 (sukces)
    syscall
```

#### Ciekawostka Linuxowa
W systemie Linux sekcje `.text`, `.rodata`, `.data` i `.bss` są układane w pamięci wirtualnej procesu jedna po drugiej, w dolnej części przestrzeni użytkownika.

Aby podejrzeć, ile fizycznie miejsca zajmują poszczególne sekcje w Twoim skompilowanym programie (pliki `*.o` lub pliki wykonywalne), możesz użyć w terminalu narzędzi:
- `size nazwa_pliku`
- `objdump -h nazwa_pliku`

