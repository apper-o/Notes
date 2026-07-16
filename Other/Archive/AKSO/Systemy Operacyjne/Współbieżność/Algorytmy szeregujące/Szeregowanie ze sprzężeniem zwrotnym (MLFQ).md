Szeregowanie wielopoziomowe ze sprzężeniem zwrotnym (Multilevel Feedback Queue) to wysoce adaptacyjny model planisty. Rozwiązuje on problem sztywnego przypisania zadań poprzez analizę ich zachowania w czasie rzeczywistym.
- **Dynamiczna migracja:** Główną cechą odróżniającą ten model od klasycznych kolejek wielopoziomowych jest to, że struktury PCB procesów nie są przypisane na stałe do konkretnej kolejki. System pozwala procesom płynnie przemieszczać się między poziomami priorytetów.
- **Mechanizm degradacji (Filtrowanie zadań CPU-bound):** Algorytm faworyzuje zadania interaktywne (krótkie fazy procesora) poprzez mechanizm karania procesów obliczeniowych. Jeśli wykonywany proces w pełni zużywa przydzielony mu kwant czasu procesora (kwant wykorzystany), jądro systemu uznaje go za proces obciążający i natychmiast przenosi go do kolejki o niższym priorytecie.
### Analiza architektury
Załóżmy, że system składa się z kaskady 3 kolejek, przez które przepływają procesy. Nowe zadanie zawsze wchodzi na najwyższy poziom i w zależności od swojego zachowania "opada" w dół hierarchii.
1. **Kolejka najwyższego priorytetu ($pr = 0$):**
    - Obsługiwana algorytmem Round-Robin z bardzo krótkim kwantem czasu wynoszącym $10$.
    - Jeśli proces dobrowolnie zwolni procesor przed upływem kwantu (kwant niewykorzystany, np. zgłaszając operację I/O), opuszcza kolejkę bez degradacji.
    - Jeśli proces zostanie wywłaszczony przez przerwanie zegarowe po wyczerpaniu całego kwantu $10$, jest bezwzględnie przesuwany poziom niżej.
2. **Kolejka średniego priorytetu ($pr = 1$):**
    - Obsługiwana algorytmem Round-Robin z wydłużonym kwantem czasu wynoszącym $20$.
    - Otrzymuje procesor tylko wtedy, gdy kolejka $pr = 0$ jest całkowicie pusta.
    - Zasada degradacji pozostaje identyczna: wyczerpanie pełnych $20$ jednostek skutkuje zesłaniem procesu na sam dół hierarchii.
3. **Kolejka najniższego priorytetu ($pr = 2$):**
    - Ostatnia linia wykonawcza dla "ciężkich" procesów ograniczanych przez procesor (CPU-bound).
    - Obsługiwana algorytmem niewywłaszczającym **FCFS (First-Come, First-Served)**. Zadania na tym poziomie działają nieprzerwanie aż do zakończenia (lub wywołania I/O), ale otrzymują dostęp do procesora wyłącznie w momentach, gdy obie wyższe kolejki interaktywne ($pr=0$ i $pr=1$) nie zgłaszają żadnego zapotrzebowania na cykle CPU.

![[Pasted image 20260522141627.png]]

### Wnioski architektoniczne i wydajnościowe
- **Automatyczna kategoryzacja (Filtrowanie zadań):** Algorytm pełni funkcję dynamicznego sita. Bez jakiejkolwiek uprzedniej wiedzy o naturze procesu, system samodzielnie uczy się jego zachowania i skutecznie oddziela zadania interaktywne (I/O-bound) od obliczeniowych (CPU-bound).
- **Maksymalizacja responsywności:** Mechanizm gwarantuje minimalny czas odpowiedzi (Response Time) dla krótkich zadań i procesów I/O-bound. Ponieważ procesy te szybko i dobrowolnie zwalniają procesor, utrzymują się w najwyższych kolejkach i zawsze mają pierwszeństwo w dostępie do sprzętu.
- **Redukcja narzutu dla zadań obliczeniowych:** Zepchnięcie procesów CPU-bound do najniższej kolejki FCFS paradoksalnie optymalizuje ich wykonanie w ujęciu globalnym. Zamiast ciągłego, bezużytecznego wywłaszczania (które marnuje cykle na przełączanie kontekstu), ciężkie zadania otrzymują procesor na długie, nieprzerwane fazy w momentach, gdy system nie jest obciążony interakcją z użytkownikiem.
- **Ryzyko zagłodzenia (Starvation):** Fundamentalną słabością zaprezentowanego wariantu jest asymetria przydziału. Przy ciągłym, intensywnym napływie nowych lub powracających zadań interaktywnych do kolejek `pr = 0` i `pr = 1`, długotrwałe procesy w kolejce `pr = 2` mogą zostać całkowicie i trwale odcięte od dostępu do procesora. (W nowoczesnych implementacjach rozwiązuje się to poprzez mechanizm okresowego "podnoszenia" priorytetu wszystkich procesów na szczyt hierarchii).