Wirtualny System Plików (VFS) to obiektowa warstwa abstrakcji zaimplementowana w jądrze systemu operacyjnego. Stanowi ona jednolity punkt styku dla wywołań systemowych przestrzeni użytkownika, całkowicie uniezależniając aplikacje od niskopoziomowej specyfiki i formatu konkretnych systemów plików (takich jak ext4, FAT32 czy sieciowy NFS).

## 1. Architektura i zasada działania VFS

Głównym celem VFS jest zdefiniowanie uniwersalnego, wspólnego interfejsu programistycznego (API), który musi implementować każdy sterownik systemu plików wpuszczany do jądra.

- **Unifikacja wywołań:** Gdy program użytkownika wywołuje standardową funkcję `read()`, żądanie trafia najpierw do warstwy VFS.
    
- **Dynamiczny polimorfizm:** VFS przyjmuje wywołanie i automatycznie przekierowuje je (za pomocą wektora wskaźników do funkcji) do właściwej procedury zaimplementowanej w sterowniku, który obsługuje partycję, na której znajduje się dany plik.
    
- **Przezroczystość:** Dzięki temu mechanizmowi ta sama aplikacja może bez żadnych modyfikacji w kodzie źródłowym czytać i zapisywać dane na dyskach lokalnych, chmurowych czy pamięciach flash.
    

## 2. Funkcje interfejsu VFS (Operacje na systemie plików)

Interfejs VFS definiuje zestaw uniwersalnych operacji systemowych, które sterownik konkretnego systemu plików musi przetłumaczyć na fizyczne manipulacje na nośniku. Zgodnie z architekturą warstwy VFS, do przykładowych funkcji tego interfejsu należą:

- `vfs_mount` / `vfs_unmount`: Funkcje odpowiedzialne za sprzęgnięcie (oraz odpięcie) struktury logicznej konkretnego systemu plików z globalnym, uniksowym drzewem katalogów pod wybranym punktem montowania.
    
- `vfs_open` / `vfs_close`: Operacje inicjalizujące i zamykające sesję dostępu do pliku, zarządzające alokacją v-węzłów oraz licznikami odwołań w jądrowych tablicach.
    
- `vfs_read` / `vfs_write`: Centralne funkcje transferu strumienia bajtów między buforami w przestrzeni adresowej procesu użytkownika a blokami pamięci masowej.
    
- `vfs_stat`: Wywołanie służące do pobierania struktury metadanych pliku (atrybutów takich jak rozmiar, uprawnienia czy znaczniki czasu) bezpośrednio z jego i-węzła.
    
- `vfs_sync`: Funkcja synchronizująca, która zmusza podsystem I/O do natychmiastowego zrzucenia zmodyfikowanych w pamięci RAM bloków danych (tzw. _dirty pages_) z powrotem na fizyczny nośnik w celu zapewnienia spójności danych.