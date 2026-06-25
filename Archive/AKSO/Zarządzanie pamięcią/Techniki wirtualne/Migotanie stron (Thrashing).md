Migotanie stron to katastrofalny stan systemu komputerowego, w którym procesy nie dysponują wystarczającą liczbą ramek w pamięci fizycznej, by pomieścić swój aktywny zbiór roboczy. W efekcie system spędza więcej czasu na obsługiwaniu błędów braku strony (ciągłym przerzucaniu danych między dyskiem a pamięcią RAM) niż na faktycznym wykonywaniu użytecznego kodu procesora.

Zjawisko to przebiega inaczej w zależności od przyjętej strategii zastępowania stron:
### Migotanie przy lokalnej strategii zastępowania
Jeśli system rygorystycznie przydziela ramki i proces może zastępować tylko własne strony, migotanie ma charakter izolowany, ale wciąż bardzo szkodliwy:
- Proces potrzebuje ramki, ale wszystkie jego strony w RAM są obecnie w użyciu.
- Mimo to, system wymusza usunięcie jednej ze stron tego procesu na dysk.
- Ponieważ strona była używana, proces za ułamek sekundy ponownie się do niej odwoła, generując kolejny błąd braku strony.
- **Efekt:** Pętla nieustannych wymian. Choć proces nie "kradnie" pamięci innym, to generuje gigantyczny ruch na szynie danych. Znacznie wydłuża się kolejka procesów czekających na dostęp do urządzenia stronicującego (dysku), co ostatecznie spowalnia operacje wejścia-wyjścia w całym systemie (spada efektywny czas dostępu do pamięci dla wszystkich).
### Równia pochyła przy globalnej strategii zastępowania
Znacznie groźniejsza sytuacja występuje przy zastępowaniu globalnym, gdzie migotanie jednego procesu wywołuje efekt domina, prowadząc do zapaści całego systemu operacyjnego:
1. **Początek:** Proces, któremu brakuje pamięci, zaczyna podbierać ramki fizyczne innym, zdrowym procesom.
2. **Infekcja:** Okradzione procesy nagle tracą potrzebne im strony. Przy próbie wykonania kodu same generują błędy braku strony.
3. **Zator I/O:** Coraz więcej procesów przestaje być gotowych do wykonania i trafia do kolejki oczekujących na dysk (urządzenie stronicujące).
4. **Błędna diagnoza SO:** Ponieważ procesy czekają na wolny dysk, procesor (CPU) nie ma nic do roboty. Jego wykorzystanie drastycznie spada. Planista systemu operacyjnego zauważa spadek aktywności CPU i dochodzi do błędnego wniosku: _"Procesor się nudzi, trzeba zwiększyć stopień wieloprogramowości"_.
5. **Katastrofa:** System operacyjny wpuszcza do pamięci nowe procesy. Te natychmiast zaczynają zabierać ramki już i tak głodującym procesom. Zator rośnie logarytmicznie, a system zamarza – nie można dokończyć żadnej czynności.
### Paradoks wykorzystania procesora
Klasyczny wykres zależności idealnie obrazuje ten problem:
- **Faza wzrostu:** Początkowo, dodawanie kolejnych procesów (zwiększanie stopnia wieloprogramowości) powoduje wzrost wykorzystania CPU. Procesor ma z czego wybierać zadania.
- **Punkt krytyczny:** W pewnym momencie pamięć RAM staje się zbyt zatłoczona.
- **Zapaść (Thrashing):** Gdy rozpoczyna się migotanie, krzywa gwałtownie załamuje się w dół i spada niemal do zera. Cała moc obliczeniowa jest marnowana na zarządzanie błędem braku strony i czekanie na dysk.
![[Pasted image 20260603075810.png]]*Wzrost po lewej stronie niekoniecznie musi być liniowy.*
![[Pasted image 20260603075901.png]]