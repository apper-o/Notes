Z perspektywy oprogramowania użytkowego i systemu operacyjnego, plik jest podstawową, nazwaną jednostką przechowywania danych. Stanowi on czysto logiczną abstrakcję, która odrywa programistę od konieczności rozumienia fizycznej budowy dysku twardego, zarządzania cylindrami czy pozycjonowania głowic na sektorach.
Dla uruchomionego procesu, otwarty plik przyjmuje postać **logicznego, ciągłego i jednowymiarowego ciągu bajtów**.
### Atrybuty pliku jako metadane
Każdy plik posiada zestaw danych opisujących jego właściwości, cel i uprawnienia. System operacyjny (a dokładniej system plików, np. ext4 lub NTFS) musi bezpiecznie przechowywać te informacje na nośniku. Do podstawowych atrybutów pliku należą:
- **Nazwa (Name):** Najczęściej jedyny atrybut mający postać tekstu zrozumiałego dla użytkownika (np. `raport.pdf`).
- **Unikalny identyfikator (Id / Inode number):** Wewnętrzny, unikalny numer przypisywany plikowi przez system operacyjny. W systemach uniksowych nazywany jest numerem i-węzła. System posługuje się tym numerem, by zlokalizować plik i odróżniać go od innych, nawet jeśli znajdują się w innych ścieżkach.
- **Typ i Rozmiar (Type & Size):** Parametry definiujące rodzaj zawartych danych oraz aktualną długość pliku (wyrażoną w bajtach, słowach logicznych lub fizycznych blokach dyskowych).
- **Uprawnienia / Zabezpieczenia (Protection):** Pola decydujące o tym, którzy użytkownicy (i ich procesy) posiadają prawo do odczytu (`R`), modyfikacji (`W`) czy bezpośredniego wykonywania (`X`) danego pliku jako kodu programu.
- **Dane czasowe (Time & Date):** Trzy kluczowe metryki chronologiczne rejestrujące i śledzące historię pliku, wykorzystywane przez usługi backupu i audyty bezpieczeństwa:
    - Czas powstania (Creation time).
    - Czas ostatniego odczytu (Last access time).
    - Czas ostatniej modyfikacji (Last modification time).
### Inode (i-węzeł) - struktura implementacji
To fundamentalna struktura danych występująca powszechnie w architekturach uniksowych.
**Zasada działania:**
Wszystkie wyżej wymienione atrybuty (rozmiar, uprawnienia, daty), a także co najważniejsze – **wskaźniki adresujące fizyczne bloki danych pliku na twardym dysku**, nie są przechowywane bezpośrednio w tekstowej nazwie pliku ani w katalogu.
Zamiast tego są one zapisane w dedykowanym rekordzie na dysku nazywanym **i-węzłem (inode)**.
Wpis w katalogu to w gruncie rzeczy jedynie bardzo prosta struktura typu "Klucz-Wartość": zawiera ludzką, tekstową **nazwę pliku** (klucz) oraz dowiązanie do unikalnego **numeru i-węzła** (wartość). To właśnie dzięki takiemu odseparowaniu tekstowej nazwy od fizycznych atrybutów, system UNIX jest w stanie tak elastycznie zarządzać i tworzyć wiele nazw wskazujących na te same dane.
### Tablice Otwartych Plików i Deskryptory
Zanim proces będzie w stanie manipulować ciągiem bajtów pliku (np. używając wywołań `read()` lub `write()`), musi jawnie zgłosić ten zamiar systemowi poprzez wykonanie wywołania systemowego `open()`. Jest to etap absolutnie kluczowy dla wydajności systemu wejścia-wyjścia.

```
[ Ścieżka tekstowa na dysku ] 
         │
         ▼  Wywołanie open() ──► Przeszukanie drzewa katalogów (raz)
[ Kopiowanie metadanych do Open-File Table w RAM ]
         │
         ▼  Zwrócenie Deskryptora (File Descriptor / Handle)
[ Szybkie operacje read() / write() bezpośrednio przez indeks w pamięci RAM ]
         │
         ▼  Wywołanie close()
[ Usunięcie z tabeli w RAM, synchronizacja zmian na dysku ]
```

- **Problem Wyszukiwania:** Znalezienie pliku na podstawie jego tekstowej ścieżki (np. `/home/user/dane.txt`) i wczytanie jego atrybutów z dysku jest ekstremalnie kosztowną i powolną operacją. Wymaga wielokrotnych odczytów kolejnych struktur katalogów. Gdyby jądro musiało wykonywać tę pracę od zera przy każdym pojedynczym wywołaniu `read()`, wydajność systemu uległaby załamaniu.
- **Optymalizacja za pomocą `open()`:** Wywołanie funkcji `open()` sygnalizuje początek transakcji. System operacyjny przeszukuje dysk, odnajduje żądany plik, dokonuje weryfikacji uprawnień bezpieczeństwa procesu i – w przypadku pomyślnej weryfikacji – jednorazowo **pobiera atrybuty pliku (i-węzeł) do szybkiej pamięci podręcznej (RAM)**, umieszczając je w tzw. systemowej Tablicy Otwartych Plików (Open-File Table).
- **Deskryptor (File Descriptor):** Jako wynik działania funkcji `open()`, jądro nie zwraca procesowi całej tej potężnej struktury. Zwraca mu jedynie bardzo małą liczbę całkowitą (np. `3`, `4`, `5`). Ta liczba to właśnie **deskryptor pliku** (w systemach Windows często nazywany uchwytem - _Handle_). Deskryptor służy procesowi jako tymczasowy indeks (klucz) do szybkiego, pamięciowego dostępu do wczytanych wcześniej atrybutów w Tablicy Otwartych Plików. Dzięki niemu, przy każdej kolejnej operacji I/O, jądro błyskawicznie i bezbłędnie lokalizuje stan pliku, omijając powolny etap przeszukiwania całego nośnika dyskowego.
### Deskryptor pliku (File Descriptor) – anatomia i zakres
Deskryptor pliku to nieujemna liczba całkowita (typ `int`), która stanowi dla procesu jedyny interfejs programistyczny do otwartego zasobu wejścia-wyjścia. Deskryptor nie jest identyfikatorem globalnym, lecz wskaźnikiem ściśle powiązanym z konkretnym procesem.
- **Lokalność przestrzeni (Per-process Table):** Każdy uruchomiony program w systemach uniksowych posiada własną, prywatną tablicę deskryptorów (przechowywaną w strukturze PCB). Z tego powodu wartość `3` w procesie A może odwoływać się do pliku tekstowego, podczas gdy ta sama wartość `3` w procesie B odwołuje się do gniazda sieciowego. Deskryptor to indeks w tej lokalnej tablicy, wskazujący docelowo na wpis w globalnej Tablicy Otwartych Plików.
- **Abstrakcja zasobów (Zasada "wszystko jest plikiem"):** Deskryptor całkowicie ukrywa fizyczną naturę zasobu. Z poziomu języka C operacje `read()` i `write()` wyglądają identycznie, niezależnie czy deskryptor wskazuje na plik dyskowy, terminal, potok (pipe) czy gniazdo sieciowe (socket).
- **Zarezerwowane wartości POSIX:** W momencie utworzenia nowego procesu, jądro systemu automatycznie otwiera i przypisuje trzy pierwsze deskryptory w lokalnej tablicy:
    - `0` – Standardowe wejście (`stdin`, domyślnie strumień z klawiatury).
    - `1` – Standardowe wyjście (`stdout`, domyślnie okno terminala).
    - `2` – Standardowe wyjście błędów (`stderr`, domyślnie okno terminala dla komunikatów diagnostycznych).
- Kolejne wywołania funkcji `open()` zawsze zwracają **najniższy wolny numer** w lokalnej tablicy deskryptorów (zaczynając od `3`).