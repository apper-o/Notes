### Szeregowanie długoterminowe (Planista zadań / Job Scheduler)
To algorytm, którego głównym zadaniem jest wybór procesów z puli oczekujących na dysku i załadowanie ich do pamięci operacyjnej (przejście do stanu "Gotowy").
- Ściśle nadzoruje i limituje całkowitą liczbę procesów rezydujących jednocześnie w pamięci RAM.
- Balansuje procesy ograniczane przez IO (I/O-bound) z procesami ograniczanymi przez procesor (CPU-bound), aby zminimalizować ryzyko wystąpienia sprzętowych wąskich gardeł.
- Wykonywane stosunkowo rzadko (np. w momencie tworzenia nowego zadania lub całkowitego zwolnienia pamięci przez inny kończący się proces).
- Kluczowe w historycznych systemach wsadowych. W nowoczesnych systemach z podziałem czasu (time-sharing) ten poziom szeregowania jest mocno zredukowany lub całkowicie nieobecny - nowoczesne systemy dążą do umieszczenia w RAM lub na partycji wymiany SWAP wszystkich uruchamianych procesów od razu.
### Szeregowanie krótkoterminowe (Planista przydziału procesora / CPU Scheduler)
Algorytm operujący wyłącznie na procesach znajdujących się w pamięci operacyjnej. Jego jedynym zadaniem jest decydowanie o fizycznym przydziale układu CPU konkretnemu procesowi z kolejki procesów gotowych. Implementacja tego mechanizmu opiera się na dwóch zasadniczych modelach:
##### 1. Szeregowanie niewywłaszczające (Non-preemptive / Cooperative)
W tym modelu system operacyjny nie posiada mechanizmu siłowego odebrania procesora. Planista krótkoterminowy przełącza kontekst **wyłącznie** w sytuacjach, w których aktualnie wykonywany proces dobrowolnie oddaje sterowanie:
- **Aktywny → Wstrzymany:** Proces zgłasza żądanie powolnej operacji wejścia-wyjścia (I/O) i przechodzi w stan blokady.
- **Aktywny → Zakończony:** Proces naturalnie kończy ciąg swoich instrukcji (np. poprzez wywołanie systemowe `exit()`).

**Charakterystyka techniczna:**
- **Uwarunkowania sprzętowe:** Stanowi jedyną dostępną metodę szeregowania dla prostych architektur sprzętowych pozbawionych czasomierza (timera) generującego asynchroniczne przerwania.
- **Synchronizacja:** Zdecydowanie mniejsze zapotrzebowanie na stosowanie złożonych mechanizmów synchronizacji. Całkowity brak ryzyka przerwania procesu w połowie modyfikacji krytycznych, współdzielonych struktur danych.
- **Zagrożenia:** Skutkuje dłuższym średnim czasem oczekiwania zadań. Pojedynczy proces intensywnie korzystający z procesora (CPU-bound) lub błąd w kodzie (nieskończona pętla) prowadzi do całkowitego zablokowania funkcjonowania systemu operacyjnego.

##### 2. Szeregowanie wywłaszczające (Preemptive)
Współczesny model, w którym system operacyjny zachowuje absolutną kontrolę nad czasem procesora. Poza obsługą zdarzeń dobrowolnych (opisanych powyżej), planista interweniuje w sytuacjach wymuszonych przez przerwania sprzętowe:
- **Aktywny → Gotowy:** Zdarzenie wyzwalane najczęściej przez przerwanie zegarowe, informujące o upłynięciu przydzielonego, sztywnego kwantu czasu. Proces jest natychmiast wstrzymywany i przenoszony na koniec kolejki procesów gotowych.
- **Wstrzymany (lub Nowy) → Gotowy:** Zdarzenie wyzwalane przerwaniem sprzętowym od urządzenia (np. kontroler DMA sygnalizuje zakończenie odczytu z dysku). Jeżeli wybudzony proces posiada wyższy priorytet niż proces aktualnie wykonywany, planista dysponuje mechanizmem natychmiastowego wywłaszczenia bieżącego zadania.

**Charakterystyka techniczna:**
- **Wymogi synchronizacyjne:** Wymusza rygorystyczne stosowanie zaawansowanych mechanizmów synchronizacji (m.in. semafory, monitory) przy dostępie do współdzielonych zasobów. Występuje ciągłe ryzyko wywłaszczenia procesu dokładnie w sekcji krytycznej.
- **Dylemat wywłaszczania jądra (Kernel Preemption):** Złożony problem architektoniczny pojawiający się w sytuacji, gdy przerwanie zegarowe narzuca zmianę procesu, podczas gdy proces ten wykonuje krytyczny kod jądra (znajduje się w trakcie wywołania systemowego). Wyróżnia się dwa podejścia:
    - **Jądro niewywłaszczalne (Non-preemptive kernel):** System operacyjny ignoruje przerwanie i opóźnia przełączenie kontekstu do momentu zakończenia wywołania systemowego i powrotu do trybu użytkownika (lub przejścia w stan I/O). Rozwiązanie bezpieczniejsze dla integralności struktur wewnętrznych jądra, jednak wprowadzające opóźnienia w reakcji systemu.
    - **Jądro wywłaszczalne (Preemptive kernel):** Natychmiastowe przełączenie kontekstu z zachowaniem stanu procesu wewnątrz procedury jądra. Architektura ta jest trudna w implementacji ze względu na konieczność stosowania sprzętowych blokad (spinlocków) bezpośrednio na strukturach jądra. Stanowi jednak wymóg w systemach czasu rzeczywistego (RTOS) i środowiskach desktopowych w celu ścisłej minimalizacji opóźnień odpowiedzi.