Z perspektywy użytkownika struktura plików w systemach uniksowych to jedno, spójne drzewo katalogów zaczynające się od korzenia (`/`), w którym każdy folder posiada swoje podfoldery. W rzeczywistości jest to jednak złożona struktura, w której poszczególne "poddrzewa" mogą być niezależnymi, odrębnymi systemami plików.
### Architektura systemu plików
- **Podstawowy system plików:** Jest to system, w którym znajduje się systemowy katalog główny (korzeń `/`). Każdy system operacyjny posiada dokładnie jeden taki system "bazowy".
- **Niezależne poddrzewa:** Pozostałe systemy plików (np. na innych partycjach dyskowych, pamięciach przenośnych lub serwerach sieciowych) są przyłączane do już istniejącej struktury.
### Operacja montowania (Mounting)
Przyłączenie zewnętrznego systemu plików do drzewa katalogów nazywamy **montowaniem**.
- **Przejrzystość dla użytkownika:** Z punktu widzenia użytkownika zmiana katalogu (polecenie `cd`) do folderu, w którym zamontowano inny system plików (np. `/home` lub `/mnt/dane`), nie różni się niczym od przejścia do zwykłego podkatalogu.
- **Zmiana obsługi żądań:** W momencie przekroczenia granicy montowania, sposób obsługi operacji `read()` i `write()` zmienia się całkowicie. Jeśli katalog `/home` jest zamontowany przez NFS (sieciowy system plików), każda operacja na pliku w tym katalogu powoduje wysyłanie pakietów sieciowych do zdalnego serwera plików, zamiast bezpośredniego odwołania do dysku lokalnego.
### Przesłanianie (Covering)
Montowanie systemu plików posiada unikalną cechę: może przesłonić istniejący fragment oryginalnego systemu plików.
- **Mechanizm:** Jeśli w katalogu `/mnt` znajdowały się wcześniej jakieś pliki lub podkatalogi, po zamontowaniu w tym miejscu nowego systemu plików stają się one fizycznie niewidoczne dla użytkownika.
- **Efekt:** Wejście do katalogu `/mnt` powoduje automatyczne przekierowanie do **katalogu głównego zamontowanego systemu plików**. Oryginalna zawartość `/mnt` nie znika – jest jedynie "ukryta" pod nową warstwą montowania i stanie się ponownie dostępna po wykonaniu operacji `umount`.

_Przykład praktyczny:_ W laboratoriach katalogi `/home` użytkowników są często montowane zdalnie. Użytkownik widzi swoje pliki jako lokalne, podczas gdy w rzeczywistości fizycznie znajdują się one na serwerze plików, a każde polecenie `cd /home/user` inicjuje komunikację sieciową obsługiwaną przez stosowny system plików (NFS/SMB).

![[Pasted image 20260612144721.png]]

### Mnotowanie na przykładzie pendrive'a
1. **Stan początkowy:** Masz szafkę (Twój system plików), w której jest pusta szuflada o nazwie `/mnt/usb`.
2. **Operacja montowania:** Wkładasz do tej szuflady małe pudełko (Twój pendrive).
3. **Efekt:** Teraz, gdy otwierasz szufladę `/mnt/usb`, nie widzisz dna szafki, lecz zawartość pudełka (pliki z pendrive'a).
Technicznie wygląda to tak:
- **Punkt montowania (Mount point):** To jest pusta szuflada – katalog `/mnt/usb`. Musi on istnieć, żeby mieć gdzie "podpiąć" nowy system plików.
- **System plików:** To zawartość pendrive'a (np. sformatowany w FAT32).
- **Komenda:** Wpisujesz w terminalu:
    `mount /dev/sdb1 /mnt/usb`
    _(gdzie `/dev/sdb1` to fizyczny adres pendrive'a, a `/mnt/usb` to miejsce w drzewie katalogów, w którym ma się pojawić)._
##### Co się stało z "przesłanianiem"?
Jeśli przed włożeniem pendrive'a w szufladzie `/mnt/usb` leżał jakiś stary list (plik), to po włożeniu pendrive'a nie widzisz tego listu – jest on **przesłonięty**. Gdy wyjmiesz pendrive'a (wykonasz `umount /mnt/usb`), list ponownie pojawi się w szufladzie.
**Kluczowa zasada:** System operacyjny po zamontowaniu przestaje traktować `/mnt/usb` jako zwykły katalog na dysku twardym, a zaczyna traktować go jako "bramę" do zupełnie innego urządzenia, korzystając z procedur zapisu/odczytu zdefiniowanych w sterowniku pendrive'a.
#### Przykład pliku
- **Podczas tworzenia pliku:** Gdy wykonujesz `touch /mnt/dane/nowy_plik.txt`, jądro sprawdza w strukturach VFS, co jest podpięte pod `/mnt/dane`.
- **Dynamiczna obsługa:** Jądro widzi, że jest tam zamontowany system plików (np. ext4 z pendrive'a). Zamiast użyć procedur do zapisu na Twój dysk SSD, VFS pobiera **wektor operacji** tego pendrive'a (z jego `vfs_ops` i `inode_ops`) i wysyła polecenie zapisu tam, gdzie fizycznie znajduje się pendrive.