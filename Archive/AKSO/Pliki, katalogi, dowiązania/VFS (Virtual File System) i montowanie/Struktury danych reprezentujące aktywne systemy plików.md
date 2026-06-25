Podczas pracy systemu operacyjnego, warstwa **Wirtualnego Systemu Plików (VFS)** musi w sposób dynamiczny i ustrukturyzowany zarządzać wszystkimi zasobami montowanymi w globalnym drzewie katalogów. Aby uniezależnić jądro od różnic implementacyjnych poszczególnych formatów (takich jak ext4, FAT32 czy klasyczny ISO9660 dla płyt CD), VFS rezyduje w pamięci RAM i operuje na zestawie **czterech podstawowych obiektów strukturalnych**.

Struktury te reprezentują kompletny stan aktywnych (zamontowanych) systemów plików oraz wszystkich otwartych w danej chwili obiektów I/O.

## Cztery podstawowe obiekty strukturalne VFS

### 1. Obiekt superbloku (Superblock object)

Reprezentuje **cały, konkretny, zamontowany system plików**.

- **Zasada działania:** Jest to pamięciowy odpowiednik fizycznego superbloku lub sektora rozruchowego (boot sectora) zapisanego na początku partycji dyskowej.
    
- **Zawartość:** Przechowuje globalne metadane dotyczące całego wolumenu – całkowity rozmiar partycji, rozmiar pojedynczego bloku fizycznego, liczbę wolnych bloków oraz status systemu plików.
    
- **Rola kluczowa:** Zawiera wskaźnik do unikalnej tablicy operacji superbloku (`super_operations`), która definiuje niskopoziomowe funkcje zarządcze, takie jak alokacja nowego i-węzła czy fizyczne odmontowanie zasobu (`vfs_unmount`).
    

### 2. Obiekt i-węzła (Inode object)

Reprezentuje **konkretny, pojedynczy plik lub katalog** z perspektywy jego trwałych atrybutów.

- **Zasada działania:** Obiekt ten odzwierciedla dyskowy i-węzeł. Istnieje w pamięci RAM tak długo, jak długo plik jest otwarty lub aktywnie używany przez system.
    
- **Zawartość:** Przechowuje niezmienne metadane obiektu – unikalny numer i-węzła, właściciela (`UID`/`GID`), maskę praw dostępu (`rwx`), rozmiar w bajtach oraz mapowanie (wskaźniki) do fizycznych bloków danych na dysku.
    
- **Powiązanie:** Każdy obiekt i-węzła w RAM zawiera wskaźnik do tablicy `inode_operations` (metody takie jak `vop_create`, `vop_mkdir`).
    

### 3. Obiekt pliku (File object)

Reprezentuje **sesję otwartego pliku powiązaną z konkretnym procesem**. W kontekście omawianego wcześniej łańcucha struktur, jest to bezpośredni odpowiednik wpisu w _Systemowej Tablicy Otwartych Plików_.

- **Zasada działania:** Tworzony dynamicznie podczas wywołania `open()`. Jeśli dziesięć procesów otworzy ten sam plik w tym samym czasie, w pamięci RAM powstanie **dziesięć niezależnych obiektów plików**, z których każdy reprezentuje autonomiczną sesję roboczą.
    
- **Zawartość:** Przechowuje parametry specyficzne dla danego otwarcia – **wskaźnik bieżącej pozycji (file offset)**, flagi trybu dostępu (odczyt/zapis) oraz licznik referencji.
    
- **Powiązanie:** Zawiera wskaźnik do tablicy `file_operations` (implementującej operacje wyższego poziomu, takie jak `read()` i `write()`) oraz wskaźnik do stałego obiektu d-wpisu.
    

### 4. Obiekt d-wpisu (Dentry object / Directory entry)

Reprezentuje **składnik ścieżki katalogowej i spaja tekstową nazwę pliku z jego i-węzłem**.

- **Zasada działania:** Katalogi w systemie Linux są technicznie zwykłymi plikami zawierającymi listy nazw i numerów i-węzłów. Aby system nie musiał bez przerwy parsować i zczytywać z dysku surowych ciągów tekstowych przy każdym odwołaniu (np. rozwijaniu ścieżki `/usr/bin/bash`), jądro buduje w RAM dynamiczną strukturę drzewiastą złożoną właśnie z obiektów d-wpisów.
    
- **Zawartość:** Każdy obiekt `dentry` reprezentuje jeden pojedynczy krok w ścieżce (zarówno katalog `/`, podkatalog `bin`, jak i plik `bash`). Przechowuje tekstową nazwę elementu, wskaźnik do d-wpisu nadrzędnego (_parent_) oraz – co najważniejsze – **wskaźnik do odpowiadającego mu obiektu i-węzła**.
    
- **Pamięć Cache:** Obiekty te są agresywnie buforowane w pamięci RAM w tzw. _Dentry Cache (dcache)_, co pozwala na natychmiastowe i bezkosztowe odnajdywanie powiązań między ścieżkami tekstowymi a strukturami jądra.