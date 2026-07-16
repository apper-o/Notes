Architektura szeregowania w systemie MINIX jest ściśle zintegrowana z jego budową opartą na mikrojądrze. Zadania systemu operacyjnego są realizowane przez odrębne procesy komunikujące się ze sobą poprzez wymianę komunikatów, co wymusza rygorystyczną hierarchię dostępu do układu procesora.
### Wielopoziomowe kolejki priorytetowe
Planista operuje na 16 niezależnych kolejkach procesów gotowych, które bezpośrednio odzwierciedlają cztery warstwy uprawnień architektury systemu. Wybór kolejnego procesu do wykonania polega na bezwzględnym pobraniu pierwszego zadania z niepustej kolejki o najwyższym priorytecie. Hierarchia kolejek prezentuje się następująco:
- **Najwyższe priorytety (Warstwa 1):** Zadanie zegara (clock task) oraz główne zadanie systemowe mikrojądra.
- **Wysokie priorytety (Warstwa 2):** Zadania obsługi urządzeń sprzętowych (sterowniki sieci, dysków, konsoli).
- **Średnie priorytety (Warstwa 3):** Procesy systemowe (np. zarządca procesów, system plików, zarządca sieci).
- **Niskie priorytety (Warstwa 4):** Standardowe aplikacje i procesy użytkowników.
- **Dno hierarchii:** Kolejka zawierająca wyłącznie systemowy proces bezczynności (`idle`).
*Każda warstwa mo przypisaną pulę kolejek*.
### Zarządzanie kwantami czasu
Długość przydzielanego kwantu czasu nie jest stała dla całego systemu i zależy od konkretnej klasy procesu.
- **Procesy systemowe i sterowniki:** Z założenia powinny działać w sposób niewywłaszczalny, aby jak najszybciej zakończyć obsługę sprzętu lub komunikatu. Z punktu widzenia mikrojądra są one jednak formalnie wywłaszczalne, ale jako mechanizm ochronny otrzymują **bardzo długi kwant czasu**.
- **Procesy użytkownika:** Szeregowane są we własnym gronie za pomocą klasycznego algorytmu Round-Robin (RR).
### Dynamika priorytetów i mechanizmy optymalizacyjne
Algorytm wprowadza specyficzne mechanizmy zapobiegające degradacji wydajności:
- **Częściowe wykorzystanie kwantu:** Jeśli proces użytkownika nie wykorzysta pełnego kwantu czasu (np. zostanie wstrzymany żądaniem operacji I/O), to po powrocie do stanu gotowości trafia z powrotem na **początek** swojej kolejki priorytetowej, a do dyspozycji ma jedynie **pozostałą, niewykorzystaną część** swojego pierwotnego kwantu.
- **Wyczerpanie kwantu:** Proces (zarówno użytkownika, jak i systemowy), który w pełni zużyje przydzielony mu czas, jest standardowo wywłaszczany i odsyłany na koniec swojej kolejki.
- **Degradacja i awans procesów systemowych (Sprzężenie zwrotne):** Aby zapobiec absolutnej monopolizacji procesora przez błąd w zadaniu systemowym, jądro może obniżyć jego priorytet, jeśli jest on jedynym procesem gotowym do wykonania w systemie. Taki zdegradowany proces powraca do swojego pierwotnego, wysokiego priorytetu dopiero w momencie, gdy inne procesy w systemie dostaną szansę na wykonanie obliczeń.
- **Eliminacja zagłodzenia (Starvation):** Pomimo istnienia sztywnych kolejek z absolutnym priorytetem dla warstw wyższych, procesy użytkownika nie ulegają zagłodzeniu. Wynika to z faktu, że procesy systemowe operują w modelu reaktywnym – natychmiast po wysłaniu zlecenia do zadań obsługi urządzeń przechodzą one w stan wstrzymania (blokują się w oczekiwaniu na odpowiedź), naturalnie zwalniając układ CPU dla procesów użytkownika.