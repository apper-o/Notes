# 

Po pomyślnej weryfikacji typu systemu plików i uruchomieniu procedury inicjującej (`read_super`), VFS przechodzi do finalnej integracji nowego zasobu z globalnym drzewem katalogów. Etap ten polega na utworzeniu i poprawnym powiązaniu w pamięci RAM nowej struktury `vfs` (reprezentującej instancję zamontowanego systemu plików).

## Sekwencja operacyjna tworzenia struktury VFS

Jądro systemu operacyjnego wykonuje następujące kroki w celu "podpięcia" nowego wolumenu:

1. **Rejestracja w liście montowań:** Nowa struktura `vfs` jest dodawana do globalnej, jednokierunkowej listy systemowej, której głową (punktem startowym) jest zmienna `rootvfs`. Dzięki temu jądro posiada stały dostęp do wszystkich obecnie zamontowanych zasobów, co jest niezbędne np. przy operacjach typu `umount` czy przy przeszukiwaniu systemu w poszukiwaniu ścieżek.
    
2. **Podpięcie wektora operacji:** Pole struktury `vfs` zostaje zainicjowane adresem wektora operacji, który został wcześniej pobrany z **tablicy rozdzielczej systemów plików**. To kluczowy moment polimorfizmu – dzięki temu przypisaniu VFS "wie", jakich funkcji używać do komunikacji z konkretnym formatem (np. jak fizycznie zapisać bajt na partycji ext4).
    
3. **Wskazanie na punkt montowania (`vnodecovered`):** Pole `vnodecovered` w strukturze `vfs` jest ustawiane tak, aby wskazywało bezpośrednio na **v-węzeł katalogu**, w którym ma nastąpić montowanie (np. `/mnt/usb`). Jest to punkt "zakotwiczenia" nowego zasobu w istniejącym drzewie.
    
4. **Ustanowienie relacji powrotnej (`mountedhere`):** Aby umożliwić nawigację w górę drzewa, jądro zapisuje w v-węźle katalogu punktu montowania (w polu `mountedhere`) wskaźnik do nowo utworzonej struktury `vfs`. Dzięki temu, gdy proces próbuje wejść w katalog `/mnt/usb`, system operacyjny natychmiast rozpoznaje, że jest to granica systemu plików i może "przeskoczyć" do nowej struktury.
    
5. **Finalizacja: Wywołanie operacji `VFS_MOUNT`:** Ostatnim krokiem jest wykonanie specyficznej dla danego systemu plików operacji montażu (wywołanie `VFS_MOUNT` z poziomu sterownika). Operacja ta finalizuje przygotowanie wewnętrznych struktur systemu plików, gotowych do obsługi wywołań odczytu i zapisu.
    

### Znaczenie struktur montowania dla nawigacji

Dzięki powyższemu mechanizmowi dwukierunkowych wskaźników (`vnodecovered` oraz `mountedhere`), VFS jest w stanie błyskawicznie przeprowadzać tzw. **przesłanianie (covering)**.

Gdy system plików jest zamontowany, operacje odczytu zawartości katalogu `/mnt/usb` w rzeczywistości nie zaglądają do i-węzła katalogu `/mnt/usb` (który staje się fizycznie "niewidoczny"), lecz są automatycznie przekierowywane do **v-węzła katalogu głównego (`/`)** nowego systemu plików. Proces ten jest całkowicie nieodczuwalny dla użytkownika i aplikacji, realizując koncepcję zunifikowanego drzewa danych.