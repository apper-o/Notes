#### Jak działa 
Planista wybiera z kolejki proces, który charakteryzuje się najkrótszą kolejną fazą procesora (CPU burst). Występuje w odmianie niewywłaszczającej oraz wywłaszczającej (znanej jako SRTF – _Shortest Remaining Time First_).
#### Przykład
W kolejce znajdują się cztery procesy o długościach faz: $P_1=20$, $P_2=2$, $P_3=2$, $P_4=4$. Harmonogram wykonania przyjmuje sekwencję: $P_2, P_3, P_4, P_1$.
![[Pasted image 20260521161502.png]]
#### Wnioski 
Algorytm jest **optymalny** – generuje najniższy możliwy średni czas oczekiwania dla zadanego zestawu procesów. 
Główną wadą jest niemożliwość dokładnego określenia długości przyszłej fazy procesora przez jądro. Wymaga to stosowania predykcji na podstawie średniej wykładniczej z poprzednich faz:
$$\tau_{n+1} = \alpha t_n + (1-\alpha)\tau_n$$
gdzie $t_n$ to długość ostatniej fazy, $\tau_n$ to wartość poprzedniej prognozy, a $\alpha \in [0, 1]$ określa wagę najświeższych danych. Istnieje ryzyko permanentnego głodzenia długich zadań CPU-bound.
#### Zastosowania
Szeregowanie długoterminowe w systemach wsadowych, gdzie czas wykonania zadań deklarowany jest z góry przez użytkownika.