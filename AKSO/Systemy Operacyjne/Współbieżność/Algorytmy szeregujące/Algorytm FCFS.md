### FCFS (First-Come, First-Served)

##### Jak działa
Algorytm niewywłaszczający. Procesy są obsługiwane dokładnie w takiej kolejności, inżynierii struktur danych odpowiadającej FIFO, w jakiej ich Bloki Kontrolne (PCB) zostały dopisane do kolejki procesów gotowych.
#### Przykład
Cztery zadania przybywają w sekwencji $P_1, P_2, P_3, P_4$ w czasie $t=0$. Fazy procesora (CPU bursts) wynoszą odpowiednio: $P_1 = 20\text{ ms}$, $P_2 = 2\text{ ms}$, $P_3 = 2\text{ ms}$, $P_4 = 4\text{ ms}$. 
![[Pasted image 20260521153835.png]]
Procesor wykonuje je po kolei. Czas oczekiwania dla $P_1 = 0\text{ ms}$, dla $P_2 = 20\text{ ms}$, dla $P_3 = 22\text{ ms}$, dla $P_4 = 24 \text{ ms}$. Średni czas oczekiwania wynosi $\frac{0 + 20 + 22 + 24}{4} = 16.5\text{ ms}$.
![[Pasted image 20260521153904.png]]

Jeśli ustawimy procesy w innej kolejności to średni czas oczekiwania może się zmienić.
![[Pasted image 20260521154003.png]]
##### Wnioski
Wykazuje podatność na tzw. **efekt konwoju** (Convoy Effect). Krótkie procesy zorientowane na wejście-wyjście (I/O-bound) są blokowane w kolejce przez jeden długi proces obliczeniowy (CPU-bound), co drastycznie obniża ogólną przepustowość podsystemów. 
*Przykład:*
* Stan początkowy i charakterystyka procesów
	- **Proces $P_1$ (CPU-bound):** Charakteryzuje się bardzo długimi, jednowymiarowymi fazami procesora trwającymi aż $1\text{ s}$ ($1000\text{ ms}$).
	- **Procesy $W_i$ (I/O-bound):** Wiele procesów, z których każdy wykonuje łącznie 1200 faz. Ich fazy CPU są niezwykle krótkie (np. ułamki milisekund), po czym natychmiast następuje żądanie wejścia-wyjścia.
 * Dynamika blokady (Mechanizm Efektu Konwoju)
	1. Proces $P_1$ wchodzi na procesor i wykonuje swoje obliczenia przez pełną $1$ sekundę.
	2. W trakcie tej sekundy wszystkie procesy I/O-bound ($W_i$) kończą swoje operacje na urządzeniach zewnętrznych, przechodzą w stan _Gotowy_ i ustawiają się w kolejce FIFO za procesem $P_1$. Urządzenia I/O stają się bezczynne.
	3. Po sekundzie $P_1$ wreszcie zamawia operację wejścia-wyjścia, zrzeka się CPU i trafia do kolejki urządzenia.
	4. Procesor przejmują procesy $W_i$. Ponieważ są zorientowane na I/O, każdy z nich wykonuje swoją fazę CPU w ułamku milisekundy i natychmiast zgłasza żądanie I/O, zwalniając CPU. W efekcie wszystkie procesy $W_i$ błyskawicznie "przelatują" przez procesor i lądują w kolejce urządzeń I/O, czekając na swoją kolej. Procesor staje się całkowicie bezczynny.
	5. Gdy tylko $P_1$ kończy swoją operację I/O, wraca do pustej kolejki gotowych, natychmiast przejmuje procesor na kolejną pełną $1$ sekundę i cykl się powtarza.
* Skutki wydajnościowe
	Przez to, że przy każdym cyklu procesy I/O-bound muszą odczekać pełną sekundę w kolejce gotowych na zakończenie obliczeń $P_1$, ich czas oczekiwania drastycznie rośnie. Każda z 1200 faz procesów $W_i$ zostaje "wydłużona" o czas oczekiwania na $P_1$ (oraz na pozostałe procesy w konwoju), co w skrajnym przypadku daje narzut $1\text{ s}$ na jedną operację. Zamiast wykonać się w kilka sekund, każdy proces ograniczany przez wejście-wyjście spędza w systemie aż $1200\text{ s}$ ($20\text{ minut}$), mimo że realny czas jego obliczeń CPU i transferów I/O wynosi ułamek tego czasu.
    

### Wnioski

Przykład ten idealnie dowodzi, dlaczego algorytm FCFS jest absolutnie niedopuszczalny w systemach interaktywnych i mieszanych. Powoduje on drastyczny spadek utylizacji procesora, paraliż urządzeń peryferyjnych oraz ekstremalne wydłużenie średniego czasu oczekiwania zadań.
* Duża wariancja czasów oczekiwania
##### Zastosowania 
Proste systemy wsadowe (batch), systemy wbudowane o minimalnej złożoności sprzętowej, w których nie zaimplementowano czasomierza do generowania przerwań.