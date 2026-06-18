W systemach operacyjnych katalogi służą do logicznego strukturyzowania zbiorów plików i tworzenia przyjaznego dla użytkownika interfejsu dostępu do danych.
### Struktura przestrzeni nazw
Pliki są zorganizowane w logiczną przestrzeń nazw, która w zależności od architektury systemu operacyjnego i systemu plików może przybierać różne formy:
- **Płaska (Flat filesystem):** Najprostsza, historyczna struktura, w której wszystkie pliki znajdują się w jednym, tym samym katalogu (brak podkatalogów). Wyklucza to możliwość istnienia dwóch plików o tej samej nazwie.
- **Drzewiasta (Tree-structured):** Klasyczna struktura hierarchiczna. Istnieje jeden katalog główny (korzeń), który może zawierać pliki oraz podkatalogi. Każdy obiekt (poza korzeniem) ma dokładnie jeden katalog nadrzędny (_parent_).
- **Graf acykliczny (Acyclic-graph):** Zaawansowana struktura hierarchiczna pozwalająca na współdzielenie plików lub podkatalogów między różnymi gałęziami (np. poprzez twarde dowiązania – _hard links_). Struktura ta dopuszcza sytuację, w której jeden obiekt ma wielu rodziców, pod warunkiem, że w grafie nie powstają pętle (cykle).
### Identyfikacja plików (Ścieżki)
Jednoznaczna identyfikacja konkretnego pliku w hierarchicznej przestrzeni nazw odbywa się za pomocą **nazwy ścieżkowej (pathname)**:
- **Ścieżka bezwzględna (Absolute path):** Określa pozycję pliku względem samego początku struktury, czyli od systemowego katalogu głównego (korzenia `/`). Jest niezmienna i niezależna od tego, gdzie aktualnie znajduje się proces (np. `/home/kacper/notatki/systemy_operacyjne.md`).
- **Ścieżka względna (Relative path):** Określa pozycję pliku w odniesieniu do **bieżącego katalogu roboczego (working directory)** procesu. Wykorzystuje specjalne oznaczenia, takie jak `.` (katalog bieżący) oraz `..` (katalog nadrzędny) – np. `../studia/akso/`.
### Reprezentacja katalogu w systemie
Z punktu widzenia jądra oraz warstwy VFS, katalog jest specyficznym rodzajem pliku, jednak jego implementacja niskopoziomowa różni się w zależności od warstwy abstrakcji.
### Wewnętrzny format reprezentacji
Format, w jakim dane o zawartości katalogu są fizycznie zapisywane, jest **całkowicie zależny od konkretnego systemu plików** (np. ext4, FAT32, NTFS).
- Katalog na dysku to w uproszczeniu lista par: `(nazwa_pliku, numer_i-węzła)`.
- W starszych systemach (np. ext2) była to prosta lista liniowa. W nowoczesnych systemach plików (np. ext4) do reprezentacji katalogów stosuje się zaawansowane, indeksowane struktury danych (np. drzewa $B^+$ lub tablice haszujące), aby operacja wyszukiwania pliku w katalogu zawierającym tysiące wpisów trwała jak najkrócej.

### Interfejs programistyczny (Standard POSIX)
Ponieważ formaty wewnętrzne drastycznie się różnią, standard **POSIX** definiuje ujednolicony interfejs biblioteczny (API) w języku C. Dzięki temu programista nie musi znać wewnętrznej struktury dyskowej systemu, by operować na katalogach. Do standardowych funkcji manipulacyjnych należą:
- `opendir()` – otwieranie strumienia katalogu.
- `readdir()` – sekwencyjne odczytywanie kolejnych wpisów (struktur `dirent`) z katalogu.
- `rewinddir()` – resetowanie wskaźnika pozycji na początek katalogu.
- `closedir()` – zamykanie strumienia.
