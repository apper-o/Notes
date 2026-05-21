[[Klasy i cele algorytmów szeregujących]]
[[Algorytm FCFS]]



## 2. SJF (Shortest Job First)

- **Jak działa:** Planista wybiera z kolejki proces, który charakteryzuje się najkrótszą kolejną fazą procesora (CPU burst). Występuje w odmianie niewywłaszczającej oraz wywłaszczającej (znanej jako SRTF – _Shortest Remaining Time First_).
    
- **Przykład:** W kolejce znajdują się cztery procesy o długościach faz: $P_1=6$, $P_2=8$, $P_3=7$, $P_4=3$. Harmonogram wykonania przyjmuje sekwencję: $P_4, P_1, P_3, P_2$.
    
- **Wnioski:** Algorytm jest **optymalny** – generuje najniższy możliwy średni czas oczekiwania dla zadanego zestawu procesów. Główną wadą jest niemożliwość dokładnego określenia długości przyszłej fazy procesora przez jądro. Wymaga to stosowania predykcji na podstawie średniej wykładniczej z poprzednich faz:
    
    $$\tau_{n+1} = \alpha t_n + (1-\alpha)\tau_n$$
    
    gdzie $t_n$ to długość ostatniej fazy, $\tau_n$ to wartość poprzedniej prognozy, a $\alpha \in [0, 1]$ określa wagę najświeższych danych. Istnieje ryzyko permanentnego głodzenia (starvation) długich zadań CPU-bound.
    
- **Zastosowania:** Szeregowanie długoterminowe w systemach wsadowych, gdzie czas wykonania zadań deklarowany jest z góry przez użytkownika.
    

## 3. Szeregowanie priorytetowe (Priority Scheduling)

- **Jak działa:** Każdemu procesowi (strukturze PCB) przypisana jest formalna wartość całkowita określająca priorytet. Procesor jest alokowany dla zadania o najwyższym priorytecie (w zależności od implementacji jest to wartość najmniejsza lub największa). Może działać w trybie wywłaszczającym i niewywłaszczającym.
    
- **Przykład:** Procesy systemowe lub czasu rzeczywistego (np. sterownik przerwań) mają przypisany wyższy priorytet niż aplikacje użytkownika i natychmiast wywłaszczają je z procesora.
    
- **Wnioski:** Podatny na zjawisko głodzenia (starvation) – procesy o niskim priorytecie mogą nigdy nie otrzymać procesora przy ciągłym napływie zadań uprzywilejowanych. Rozwiązaniem jest mechanizm **postarzania (Aging)**, polegający na stopniowym, automatycznym zwiększaniu priorytetu zadań spędzających zbyt długi czas w kolejce procesów gotowych.
    
- **Zastosowania:** Systemy operacyjne czasu rzeczywistego (RTOS), mechanizmy kontroli procesów krytycznych w systemach ogólnego przeznaczenia.
    

## 4. RR (Round Robin)

- **Jak działa:** Algorytm wywłaszczający, zaprojektowany z myślą o systemach z podziałem czasu (time-sharing). Każdy proces otrzymuje do dyspozycji sztywny kwant czasu (time quantum, oznaczany jako $q$). Po upływie tego interwału zegar sprzętowy generuje asynchroniczne przerwanie, a ekspedytor przenosi PCB wywłaszczonego procesu na koniec kolejki FIFO i ładuje kolejne zadanie.
    
- **Przykład:** Ustawiono $q = 10\text{ ms}$. Proces $P_1$ o długości fazy $35\text{ ms}$ zostanie wykonany w 4 turach ($10\text{ms} + 10\text{ms} + 10\text{ms} + 5\text{ms}$), oddając procesor trzykrotnie na rzecz innych procesów.
    
- **Wnioski:** Gwarantuje niski i przewidywalny czas odpowiedzi (Response Time). Skuteczność zależy bezpośrednio od doboru $$:
    
    - Jeśli $q \to \infty$, algorytm degeneruje się do FCFS.
        
    - Jeśli $q$ jest zbyt małe w stosunku do czasu potrzebnego na techniczną obsługę przerwania, narzut przełączania kontekstu (context switch overhead) zdominuje system, drastycznie obniżając użyteczną moc obliczeniową CPU.
        
- **Zastosowania:** Środowiska interaktywne, systemy operacyjne typu desktop i wielodostępne serwery.
    

## 5. Kolejki wielopoziomowe (Multilevel Queues)

- **Jak działa:** Kolejka procesów gotowych zostaje trwale podzielona na kilka niezależnych, odizolowanych kolejek (np. procesy systemowe, procesy interaktywne, procesy wsadowe). Każdy proces na podstawie swoich cech (np. typ konta, priorytet) jest na stałe przypisany do jednej konkretnej kolejki. Każda z kolejek może stosować całkowicie odmienny, niezależny algorytm szeregowania wewnętrznego (np. RR dla procesów interaktywnych, FCFS dla wsadowych).
    
- **Przykład:** Podział na kolejkę pierwszoplanową (foreground - zarządzaną przez RR) oraz tło systemowe (background - zarządzane przez FCFS).
    
- **Wnioski:** Wymaga zdefiniowania zasad szeregowania pomiędzy samymi kolejkami. Najczęściej stosuje się sztywny priorytet wywłaszczający (kolejka niższa jest obsługiwana tylko wtedy, gdy wyższe są puste), co generuje ryzyko głodzenia kolejek o niskim priorytecie. Alternatywą jest podział pasma procesora (np. przydzielenie $80\%$ cykli dla kolejki pierwszoplanowej i $20\%$ dla tła).
    
- **Zastosowania:** Architektury systemowe wymagające twardego, strukturalnego odizolowania procesów użytkownika od zadań jądra.
    

## 6. Kolejki wielopoziomowe ze sprzężeniem zwrotnym (Multilevel Feedback Queues - MLFQ)

- **Jak działa:** Rozwinięcie idei kolejek wielopoziomowych. W tym modelu procesy **nie są przypisane do kolejek na stałe i mogą między nimi migrować** w zależności od swojej charakterystyki i historii wykorzystania CPU.
    
    - Jeśli proces intensywnie utylizuje procesor i wyczerpuje pełne kwanty czasu (jest CPU-bound), planista degraduje go do kolejki o niższym priorytecie.
        
    - Jeśli proces dobrowolnie zwalnia procesor przed upływem kwantu czasu z powodu operacji wejścia-wyjścia (I/O-bound), jest promowany do kolejki o wyższym priorytecie lub w niej pozostaje.
        
- **Przykład:** System z trzema kolejkami: $Q_0$ ($q=8\text{ ms}$, RR), $Q_1$ ($q=16\text{ ms}$, RR), $Q_2$ (FCFS). Nowy proces trafia do $Q_0$. Jeśli nie ukończy fazy w $8\text{ ms}$, zostaje wywłaszczony i przeniesiony do $Q_1$. Jeśli w $Q_1$ zużyje kolejne $16\text{ ms}$, trafia do $Q_2$.
    
- **Wnioski:** Stanowi najbardziej uniwersalny algorytm szeregowania. Automatycznie dopasowuje się do dynamiki procesów, faworyzując zadania interaktywne (zapewniając krótki czas odpowiedzi) i optymalizując czas obrotu dla zadań obliczeniowych. Jest skomplikowany w implementacji (wymaga konfiguracji parametrów: liczby kolejek, algorytmów wewnętrznych, kryteriów degradacji i awansu).
    
- **Zastosowania:** Współczesne systemy operacyjne ogólnego przeznaczenia (Windows, macOS).
    

## 7. Szeregowanie loteryjne (Lottery Scheduling)

- **Jak działa:** Probabilistyczny algorytm proporcjonalnego udziału (proportional-share). Każdemu procesowi przydzielana jest określona liczba jednostek zasobu, zwanych "losami" (tickets). W momencie podejmowania decyzji o alokacji CPU, planista generuje liczbę losową z zakresu globalnej puli biletów. Proces, który posiada wylosowany bilet, otrzymuje kwant czasu procesora.
    
- **Przykład:** Proces $A$ posiada 75 losów, a proces $B$ posiada 25 losów. Całkowita pula wynosi 100. Prawdopodobieństwo wyboru procesu $A$ wynosi $75\%$. W długim okresie stosunek przydzielonego czasu CPU wyniesie $3:1$ na korzyść procesu $A$.
    
- **Wnioski:** Wyjątkowo elastyczny mechanizm przydziału zasobów. Nowo utworzony lub priorytetowy proces może natychmiast otrzymać większą pulę losów, co zwiększa jego szanse na alokację. Całkowicie eliminuje problem permanentnego głodzenia (nawet zadanie z jednym losem ma statystyczną, niezerową szansę na wygraną). Cechuje się mniejszą dokładnością deterministyczną w bardzo krótkich interwałach czasowych.
    
- **Zastosowania:** Systemy wirtualizacji (przydział pasma dla maszyn wirtualnych), serwery aplikacyjne zarządzające podziałem pasma sieciowego lub dostępu do pamięci masowych.
    

## 8. Szeregowanie w Linuksie (Jądro 2.6)

- **Jak działa:** Klasyczny scheduler o stałej złożoności obliczeniowej **$O(1)$**, niezależnej od liczby aktywnych zadań w systemie. Wykorzystuje dwie struktury danych (tablice kolejek runqueues): `active` (procesy z niewykorzystanym kwantem) oraz `expired` (procesy, które wyczerpały swój kwant). Obsługuje 140 poziomów priorytetów:
    
    - Poziomy 0–99: Zarezerwowane dla zadań czasu rzeczywistego (Real-Time).
        
    - Poziomy 100–139: Zarezerwowane dla zadań normalnych (kontrolowane za pomocą wartości _nice_: od -20 do +19).
        
        Planista wyszukuje najwyższy niepusty priorytet w tablicy `active` za pomocą zoptymalizowanej sprzętowo mapy bitowej. Gdy wszystkie procesy wyczerpią kwanty i trafią do `expired`, jądro dokonuje natychmiastowej zamiany wskaźników tablic (`active` $\leftrightarrow$ `expired`).
        
- **Wnioski:** Gwarantuje przewidywalny, stały czas wyboru zadania, eliminując narzuty skalowania przy tysiącach procesów. Heurystyki oceniające stopień interaktywności procesu (na podstawie czasu uśpienia na operacjach I/O) bywały jednak zawodne, co mogło negatywnie wpływać na płynność interfejsu.
    
- **Zastosowania:** Historyczny scheduler systemów Linux (zastąpiony w późniejszych wersjach przez algorytm CFS – _Completely Fair Scheduler_ o złożoności $O(\log n)$).
    

## 9. Szeregowanie w MINIX-ie

- **Jak działa:** Wielopoziomowy algorytm priorytetowy z wywłaszczaniem (Multilevel Priority Queue), zaprojektowany pod rygorystyczne wymagania architektury mikrojądra. System definiuje sztywną strukturę kolejek priorytetowych. Najwyższe poziomy zajmują zadania samego mikrojądra (system), sterowniki urządzeń (drivers) oraz serwery systemowe (np. serwer plików). Dopiero najniższe poziomy są alokowane dla standardowych procesów użytkownika (user). Wewnątrz każdej z kolejek zadania są szeregowane z użyciem algorytmu Round Robin (RR).
    
- **Wnioski:** Ścisła hierarchizacja odzwierciedla architekturę izolacji uprawnień w mikrojądrze. Procesy systemowe realizujące kluczowe usługi (np. serwer sieciowy) muszą bezwzględnie i natychmiast wywłaszczyć aplikację użytkownika, aby system zachował stabilność i spójność komunikacji IPC (_Inter-Process Communication_). Aby zapobiec głodzeniu zadań użytkownika, system okresowo weryfikuje czas oczekiwania i może czasowo modyfikować priorytety.
    
- **Zastosowania:** Mikrojądrowy system operacyjny MINIX 3, systemy wbudowane o strukturze modularnej.