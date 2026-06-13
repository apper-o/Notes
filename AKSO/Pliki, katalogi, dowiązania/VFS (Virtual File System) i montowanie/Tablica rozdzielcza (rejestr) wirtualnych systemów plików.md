Oto notatka sformalizowana w Twoim stylu, opisująca strukturę odpowiedzialną za rejestrację i obsługę różnych typów systemów plików w jądrze.

# 

Aby VFS mógł w sposób przezroczysty obsługiwać wiele różnorodnych systemów plików (np. ext4, NFS, FAT32), jądro utrzymuje globalną strukturę danych pełniącą rolę **centralnego rejestru (tablicy rozdzielczej)**. Każdy rodzaj systemu plików, który ma zostać udostępniony w systemie, musi zostać wcześniej zarejestrowany w tej tablicy.

## Struktura wpisu w tablicy rozdzielczej

Tablica ta jest strukturą o zasięgu globalnym dla całego jądra systemu. Zawiera ona po jednej pozycji dla każdego typu systemu plików, który został załadowany do pamięci (np. jako moduł jądra). Każdy wpis składa się z następujących pól:

- **Nazwa typu systemu plików:** Czytelny dla użytkownika i systemu identyfikator (np. `"ext4"`, `"nfs"`, `"proc"`), służący do rozpoznawania żądań montowania (`mount -t ...`).
    
- **Adres podprogramu inicjującego (`read_super`):** Funkcja (wskaźnik), którą VFS wywołuje w momencie montowania partycji danego typu. Zadaniem tej funkcji jest odczytanie fizycznego superbloku z dysku, zinterpretowanie go zgodnie ze specyfikacją danego systemu i wypełnienie struktury superbloku VFS w pamięci RAM.
    
- **Wektor operacji dla tego systemu plików:** Zestaw wskaźników do funkcji (metod) specyficznych dla danego typu systemu. Jest to warstwa "tłumacząca" generyczne żądania VFS na konkretne operacje dyskowe. Wektor ten zawiera m.in. procedury tworzenia nowych i-węzłów, usuwania plików czy zapisu metadanych dla tego konkretnego formatu.
    

## Znaczenie dla mechanizmu VFS

Tablica ta stanowi swoistą "bramę" dla VFS. Kiedy użytkownik lub system podejmuje próbę zamontowania partycji, procedura VFS:

1. Przeszukuje rejestr w celu odnalezienia systemu o podanej nazwie.
    
2. Jeśli zostanie odnaleziony, wywołuje przypisany mu **podprogram inicjujący**.
    
3. Po pomyślnej inicjalizacji, VFS uzyskuje dostęp do **wektora operacji**, co pozwala mu na dalszą komunikację z systemem plików (np. odczyt plików) bez konieczności ponownego zaglądania do tablicy rozdzielczej – od tego momentu wszystkie operacje odbywają się bezpośrednio przez obiekt superbloku i przypisane mu metody.