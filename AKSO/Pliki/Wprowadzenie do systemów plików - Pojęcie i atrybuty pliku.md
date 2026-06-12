Z punktu widzenia systemu operacyjnego, plik jest podstawową jednostką logiczną pamięci masowej. Stanowi on abstrakcję stworzoną przez jądro systemu, która mapuje fizyczne, rozproszone bloki danych na nośniku (HDD, SSD) na ciągłą, jednolitą przestrzeń adresową dostępną dla procesów użytkownika.
### Atrybuty pliku (Metadane)
Plik to nie tylko pusta zawartość binarna. Każdemu plikowi towarzyszy zestaw ustrukturyzowanych informacji zarządczych, które system operacyjny przechowuje w strukturach katalogowych na dysku. Do kluczowych atrybutów należą:
- **Nazwa (Name):** Jedyny atrybut pliku przechowywany w formacie czytelnym dla człowieka (ciąg znaków alfanumerycznych).
- **Identyfikator (Identifier):** Unikalny numer (często tzw. _i-węzeł_ / _inode_), pod którym plik jest jednoznacznie identyfikowany przez jądro wewnątrz danego systemu plików.
- **Typ (Type):** Określa rodzaj zawartości. W systemach Windows typ jest definiowany przez rozszerzenie (np. `.exe`, `.txt`), natomiast w systemach uniksowych informacja ta może być zakodowana bezpośrednio w pierwszych bajtach pliku (tzw. _magic numbers_) lub w bitach trybu.
- **Lokalizacja (Location):** Wskaźnik (referencja) do fizycznego urządzenia oraz konkretnych bloków lub klastrów na nośniku, w których zapisane są dane.
- **Rozmiar (Size):** Aktualny rozmiar pliku wyrażony w bajtach, słowach lub blokach dyskowych, wraz z informacją o maksymalnym dopuszczalnym rozmiarze.
- **Ochrona (Protection):** Prawa dostępu określające uprawnienia poszczególnych użytkowników i grup do wykonywania operacji na pliku (np. maska uprawnień odczytu, zapisu i wykonywania: `rwx`).
- **Czas, data i identyfikacja użytkownika:** Metadane niezbędne do celów audytu i bezpieczeństwa, rejestrujące moment utworzenia pliku, jego ostatniej modyfikacji (zapis) oraz ostatniego odczytu (_access time_).
### Operacje na plikach i mechanizm systemowy
Podsystem wejścia-wyjścia jądra udostępnia zestaw podstawowych wywołań systemowych (_system calls_) służących do programowej manipulacji plikami.
### Podstawowe operacje na plikach
- **Tworzenie pliku (_Create_):** System operacyjny alokuje wolną przestrzeń na nośniku dla metadanych pliku i dodaje odpowiedni wpis strukturalny do katalogu.
    
- **Zapisywanie (_Write_):** Wywołanie systemowe określa nazwę lub deskryptor pliku oraz dane do zapisu. System operacyjny wyszukuje fizyczną lokalizację i utrzymuje wewnętrzny **wskaźnik zapisu (_write pointer_)**, określający pozycję, w której pojawi się następny bajt danych.
    
- **Odczytywanie (_Read_):** Pobranie bloku danych z pozycji zdefiniowanej przez wewnętrzny **wskaźnik odczytu (_read pointer_)**.
    
- **Przesuwanie wskaźnika (_Seek_):** Repozycjonowanie połączonego wskaźnika odczytu/zapisu wewnątrz pliku do określonego offsetu bez wykonywania faktycznego transferu danych (operacja kluczowa dla swobodnego dostępu do danych / _random access_).
    
- **Usuwanie (_Delete_):** Wyczyszczenie wpisu w katalogu i oznaczenie fizycznych bloków na dysku jako wolnych (dane zazwyczaj nie są natychmiast nadpisywane, zwalniane są jedynie referencje alokacyjne).
    
- **Obcinanie (_Truncate_):** Wyzerowanie długości pliku i zwolnienie jego bloków na dysku z jednoczesnym **zachowaniem wszystkich jego atrybutów oraz wpisu w katalogu**.
    

## 2. Istota interfejsu Open/Close (Dlaczego pliki trzeba otwierać?)

Wyszukiwanie pliku na dysku za pomocą tekstowej ścieżki (np. `/home/user/dokumenty/projekt.txt`) wymaga sekwencyjnego, czasochłonnego przeszukiwania drzewa katalogów sektor po sektorze.

Gdyby system operacyjny musiał wykonywać to wyszukiwanie przy każdym pojedynczym wywołaniu `read()` lub `write()`, wydajność operacji dyskowych drastycznie by spadła. W celu optymalizacji tego procesu wprowadzono dwufazowy protokół:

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

- **Operacja `open()`:** Wywoływana raz przed rozpoczęciem pracy z plikiem. Jądro przeszukuje katalog, lokalizuje plik na dysku, a następnie kopiuje jego atrybuty (rozmiar, lokalizację bloków) do szybkiej pamięci RAM, do tzw. **systemowej tablicy otwartych plików (_Open-File Table_)**. Procesowi użytkownika zwracany jest mały indeks do tej tablicy, czyli **deskryptor pliku (_file descriptor / handle_)**. Od tej pory wszystkie odczyty i zapisy operują wyłącznie na liczbowym deskryptorze w pamięci RAM.
    
- **Operacja `close()`:** Wywoływana po zakończeniu operacji. System operacyjny usuwa wpis z tablicy otwartych plików w RAM (lub zmniejsza licznik procesów korzystających z tego pliku – _file open count_). Przed usunięciem następuje synchronizacja metadanych i zapisanie ewentualnych buforów danych z powrotem na fizyczny dysk.