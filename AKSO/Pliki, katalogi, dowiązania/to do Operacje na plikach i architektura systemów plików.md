Podsystem wejścia-wyjścia jądra udostępnia zestaw podstawowych wywołań systemowych (_system calls_) służących do programowej manipulacji plikami.

## 1. Podstawowe operacje na plikach
_(Zakładając, że plik został już otwarty, a proces operuje na przypisanym mu deskryptorze)_:

- **Tworzenie pliku (Create):** System operacyjny alokuje wolną przestrzeń na nośniku dla metadanych pliku i dodaje odpowiedni wpis strukturalny do właściwego katalogu.
    
- **Zapisywanie (Write):** Wywołanie systemowe określa deskryptor pliku oraz dane do zapisu. System operacyjny wyszukuje fizyczną lokalizację i utrzymuje wewnętrzny wskaźnik zapisu (_write pointer_), określający pozycję, w której pojawi się następny bajt danych.
    
- **Odczytywanie (Read):** Pobranie bloku danych z pozycji zdefiniowanej przez wewnętrzny wskaźnik odczytu (_read pointer_).
    
- **Przesuwanie wskaźnika (Seek):** Repozycjonowanie wskaźnika odczytu/zapisu wewnątrz pliku do określonego offsetu bez wykonywania faktycznego transferu danych. Operacja ta jest kluczowa dla swobodnego dostępu do danych (_random access_).
    
- **Usuwanie (Delete):** Wyczyszczenie wpisu w katalogu i oznaczenie fizycznych bloków na dysku jako wolnych. Co ważne, same dane binarnie zazwyczaj nie są natychmiast nadpisywane, zwalniane są jedynie referencje alokacyjne.
    
- **Obcinanie (Truncate):** Wyzerowanie długości pliku i zwolnienie jego bloków na dysku z jednoczesnym zachowaniem wszystkich jego metadanych (atrybutów) oraz wpisu w katalogu.
    

## 2. Klasyfikacja systemów plików w systemie Unix/Linux

Podczas gdy API pliku dostarcza aplikacjom uniwersalnych metod dostępu, jądro systemu równolegle obsługuje pod spodem kilka odrębnych klas systemów plików:

- **Lokalne systemy plików (fizyczne):** Odpowiadają za bezpośrednie zarządzanie blokami danych na nośnikach fizycznych (HDD, SSD). Typowe przykłady systemów uniksowych to historyczne ext2 i ext3 oraz współcześnie powszechnie stosowany, odporny na awarie `ext4`.
    
- **Sieciowe systemy plików (Network File Systems):** Pozwalają procesom na uzyskiwanie przezroczystego dostępu do plików znajdujących się na zdalnych serwerach sieciowych. Interfejs zachowuje się identycznie jak dysk lokalny, jednak każde wywołanie jest tłumaczone na pakiety sieciowe. Flagowym przykładem jest `NFS`, używany do współdzielenia katalogów domowych (`/home`) między maszynami.
    
- **Systemy plików pamięci operacyjnej (tmpfs):** Służą do szybkiego przechowywania danych tymczasowych bezpośrednio w pamięci RAM komputera. Charakteryzują się brakiem trwałości – ulegają całkowitemu usunięciu po restarcie systemu.
    
- **Systemy plików wirtualnych (Pseudo-file systems):** Nie przechowują realnych danych na dyskach, lecz stanowią programowy interfejs eksponujący wewnętrzne struktury jądra w postaci drzewa plików i katalogów:
    
    - **procfs (katalog `/proc`):** Daje tekstowy dostęp do struktur kontrolnych procesów. Każdy uruchomiony proces posiada tam swój podkatalog nazwany jego numerem PID. Polecenie `ps` (process status) w praktyce działa jak zylistowanie zawartości tego katalogu.
        
    - **devfs (katalog `/dev`):** Służy do reprezentacji fizycznych komponentów sprzętowych (procesory, magistrale USB, napędy) jako standardowych plików specjalnych, co umożliwia sterowanie sprzętem poprzez zwykły odczyt i zapis strumieni bajtów.
        