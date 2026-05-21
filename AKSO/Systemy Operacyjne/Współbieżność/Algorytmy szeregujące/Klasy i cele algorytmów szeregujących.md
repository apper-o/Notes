Dobór odpowiedniego algorytmu planisty (schedulera) nie jest uniwersalny. Zależy on ściśle od specyfiki i docelowego przeznaczenia danego systemu operacyjnego. Główne kryterium podziału opiera się na tym, czy system wymaga interakcji z człowiekiem, czy skupia się na maksymalizacji czystej mocy obliczeniowej.
### 1. Systemy wsadowe (Batch systems)
- **Charakterystyka środowiska:** Brak interaktywnych użytkowników oczekujących przed terminalami na natychmiastową reakcję maszyny. Przeznaczone do realizacji długotrwałych obliczeń (np. analizy dużych zbiorów danych, symulacje naukowe).
- **Strategia przydziału:** Procesy mogą otrzymywać dostęp do procesora na znacznie dłuższe okresy bez wywłaszczania.
- **Cel optymalizacyjny:** Drastyczna redukcja liczby przełączeń kontekstu. Pozwala to zminimalizować narzut pracy samego jądra systemu, co maksymalizuje ogólną przepustowość (Throughput) układu CPU.
### 2. Systemy interakcyjne (Interactive / Time-sharing systems)
- **Charakterystyka środowiska:** Klasyczne systemy operacyjne (desktopowe i serwerowe), w których użytkownicy oczekują płynnego działania interfejsu i natychmiastowej reakcji na zdarzenia wejścia (np. ruch myszą, wpisanie komendy).
- **Strategia przydziału:** Bezwzględny wymóg stosowania **szeregowania wywłaszczającego**. Konstrukcja algorytmu gwarantuje, że żaden pojedynczy proces (nawet najbardziej obciążający obliczeniowo) nie zmonopolizuje czasu procesora.
- **Cel optymalizacyjny:** Minimalizacja czasu odpowiedzi (Response time) kosztem częstszych przełączeń kontekstu.
### 3. Systemy czasu rzeczywistego (Real-Time Operating Systems - RTOS)
- **Charakterystyka środowiska:** Systemy sterujące sprzętem krytycznym (np. awionika, systemy medyczne, układy ABS w pojazdach), gdzie poprawność obliczeń zależy nie tylko od wyniku, ale też od czasu jego dostarczenia.
- **Strategia przydziału:** Algorytmy muszą oferować matematyczną gwarancję wykonania danego zadania przed upływem ściśle określonego, nieprzekraczalnego terminu (tzw. _hard deadline_). Wymaga to specyficznych architektur jądra.

### Cele szeregowania procesów (Kryteria optymalizacyjne)
W zależności od architektury i głównego przeznaczenia systemu operacyjnego, algorytmy planisty (schedulera) są optymalizowane pod kątem rygorystycznego spełniania odmiennych zestawów kryteriów.
##### 1. Cele uniwersalne (Wspólne dla wszystkich architektur)
- **Uczciwość (Fairness):** Zagwarantowanie sprawiedliwego przydziału czasu procesora dla wszystkich aktywnych procesów w systemie, co zapobiega zjawisku permanentnego "głodzenia" (starvation) zadań o niższym priorytecie.
- **Zbilansowanie obciążenia:** Utrzymywanie równowagi w utylizacji różnych podsystemów maszyny. Planista dąży do równomiernego obciążenia układu CPU oraz urządzeń wejścia-wyjścia (I/O) poprzez odpowiednie przeplatanie w kolejce procesów typu I/O-bound i CPU-bound.
- **Egzekwowanie polityki:** Bezwzględna i deterministyczna realizacja założeń operacyjnych i priorytetowych zdefiniowanych przez administratora systemu.
##### 2. Optymalizacja w systemach wsadowych (Batch Systems)
Architektury te (pozbawione interakcji z użytkownikiem w czasie rzeczywistym) nastawione są na maksymalizację czystej wydajności obliczeniowej:
- **Maksymalizacja wykorzystania procesora:** Dążenie do utrzymania układu CPU w stanie permanentnej pracy nad użytecznymi instrukcjami programu (minimalizacja czasu bezczynności).
- **Maksymalizacja przepustowości (Throughput):** Zwiększenie całkowitej liczby procesów poprawnie zrealizowanych i zakończonych w zdefiniowanej jednostce czasu.
- **Minimalizacja czasu obrotu (Turnaround Time):** Skrócenie fizycznego interwału czasowego mierzonego od momentu przedłożenia zadania systemowi operacyjnemu do chwili jego finalnego zakończenia (włączając w to czas spędzony w kolejkach).
##### 3. Optymalizacja w systemach interaktywnych (Time-sharing)
W architekturach desktopowych i serwerowych (gdzie użytkownik komunikuje się z systemem z użyciem terminala lub GUI) planista priorytetyzuje responsywność kosztem czystej mocy obliczeniowej:
- **Minimalizacja czasu odpowiedzi (Response Time):** Zagwarantowanie jak najszybszej reakcji jądra na zdarzenie wejścia (np. kliknięcie myszą, przerwanie od klawiatury).
- **Minimalizacja wariancji czasu odpowiedzi:** Parametr krytyczny dla ergonomii systemu. Utrzymanie dużej powtarzalności (przewidywalności) opóźnień jest pożądane. Z punktu widzenia percepcji ludzkiej, stabilny czas reakcji (np. system zawsze odpowiadający w 50 ms) jest lepszy niż czas wysoce nieregularny (skaczący losowo między 10 ms a 100 ms).