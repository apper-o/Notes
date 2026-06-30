Oto kompleksowa, sformalizowana notatka łącząca wiedzę z trzech slajdów, opisująca koncepcję i budowę węzła wirtualnego (v-node) w ramach Wirtualnego Systemu Plików (VFS).
# Abstrakcja VFS i Węzły Wirtualne (v-node)

Wirtualny System Plików (VFS) to warstwa oprogramowania w jądrze systemu Unix/Linux, która dostarcza wspólny interfejs wywołań systemowych (API) dla aplikacji, niezależnie od tego, na jakim konkretnie systemie plików (np. ext4, NTFS, NFS) operują. Aby osiągnąć tę przezroczystość, VFS wprowadza abstrakcyjną strukturę zwaną **węzłem wirtualnym (v-node)**.

## 1. Natura węzła wirtualnego

V-node to dynamiczna struktura danych (obiekt w języku C), która reprezentuje otwarty plik (lub katalog) w pamięci operacyjnej komputera.

- **Tymczasowość (Tylko w RAM):** W przeciwieństwie do sprzętowych i-węzłów (inode), które spoczywają na sektorach dysku twardego, v-node istnieje **wyłącznie w pamięci RAM**.
    
- **Cykl życia:** Jądro systemu operacyjnego tworzy obiekt v-node tylko wtedy, gdy plik zostaje otwarty przez proces. Kiedy wszystkie procesy zamkną ten plik (licznik referencji spadnie do zera), struktura v-node jest natychmiast usuwana z pamięci operacyjnej.
    
- **Hermetyzacja:** Struktura v-node "opakowuje" uniwersalne, niezależne od platformy metadane pliku, ukrywając pod spodem specyfikę sprzętową danego nośnika.
    

## 2. Anatomia struktury v-node

Każdy węzeł wirtualny można podzielić logicznie na trzy fundamentalne sekcje, które stanowią mechanizm jego działania:

### A. Atrybuty ogólne (Niezależne)

Są to informacje uniwersalne, które warstwa VFS potrafi zinterpretować natywnie, bez potrzeby pytania sprzętowego sterownika. Obejmują one m.in.:

- Typ pliku.
    
- Rozmiar pliku.
    
- Prawa dostępu (maski rwx).
    
- Identyfikatory właściciela (UID) i grupy (GID).
    

### B. Obiekt specyficzny (Zależny od systemu plików)

To właśnie w tym miejscu VFS ukrywa fizyczną naturę pliku. V-node przechowuje wewnętrzną strukturę danych lub wskaźnik do prawdziwych metadanych leżących na nośniku.

- Dla plików na lokalnym systemie uniksowym będzie to po prostu kopia dyskowego **i-węzła (inode)**.
    
- Dla plików z obcych systemów (jak pendrive na FAT32) czy zdalnych zasobów sieciowych (NFS), będą to obiekty symulujące i-węzeł na podstawie obcych struktur alokacji.
    

### C. Wektor funkcji operacyjnych (v-node operations)

Jest to absolutne jądro abstrakcji VFS. V-node zawiera tablicę wskaźników do funkcji (metod), które realizują konkretne operacje I/O.

- Gdy aplikacja wywołuje komendę `read()`, jądro odszukuje v-node i skacze pod adres zapisany we wskaźniku `read` w jego wektorze operacji.
    
- Wskaźnik ten jest inicjowany w momencie montowania i dynamicznie wskazuje na kod w **specyficznym sterowniku urządzenia** (np. kod czytający z partycji ext4 lub kod generujący pakiety sieciowe dla NFS).
    

## 3. Przykładowe operacje interfejsu (API V-węzła)

Z perspektywy kodu źródłowego jądra systemu, struktura wektora funkcji v-węzła może zawierać następujące metody niskopoziomowe:

- `vop_open` / `vop_close`: Inicjalizacja i zamykanie połączenia z fizycznym plikiem na żądanie aplikacji.
    
- `vop_read` / `vop_write`: Podstawowe operacje transferu bloków danych między sprzętem a buforami procesu w przestrzeni użytkownika.
    
- `vop_getattr` / `vop_setattr`: Odczyt i bezpieczna modyfikacja atrybutów sprzętowych pliku (np. zmiana uprawnień lub czasów dostępu).
    
- `vop_lookup`: Skanowanie zawartości otwartego katalogu w poszukiwaniu konkretnego ciągu znaków (nazwy pliku).
    
- `vop_create` / `vop_remove`: Realizacja alokacji nowych struktur na dysku oraz wymazywania z nich danych (proces fizycznego kasowania pliku z sektora).
    
- `vop_rename`: Aktualizacja tabeli nazw bez relokacji danych.
    
- `vop_fsync`: Asynchroniczne wymuszenie natychmiastowego zapisania ("zrzucenia") modyfikowanych w RAM stron z powrotem na stały nośnik dyskowy (flush cache).