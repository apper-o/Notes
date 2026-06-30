Algorytm rotacyjny (RR) to wywłaszczająca modyfikacja algorytmu FCFS, zaprojektowana w celu optymalizacji czasu odpowiedzi w systemach z podziałem czasu (time-sharing).
### Zasada działania
Fundamentem algorytmu jest cykliczne przydzielanie procesora. 
1. Każdy proces otrzymuje z góry zdefiniowany, sztywny limit czasu na wykonanie swoich instrukcji (kwant czasu).
2. Bloki kontrolne (PCB) procesów gotowych zorganizowane są w klasyczną kolejkę jednokierunkową. Planista zawsze przydziela procesor zadaniu znajdującemu się na samym początku tej kolejki.
Algorytm bezwzględnie wymaga wsparcia sprzętowego w postaci czasomierza (timera) zdolnego do generowania asynchronicznych przerwań.
- **Scenariusze wykonania:**
    1. **Faza procesora jest krótsza niż kwant:** Proces kończy swoje obliczenia przed upływem limitu czasu i dobrowolnie zwalnia procesor (np. żądając operacji I/O). Planista natychmiast przełącza kontekst na kolejne zadanie z kolejki.
    2. **Faza procesora jest dłuższa niż kwant:** Po upływie zadanego kwantu czasu timer generuje przerwanie sprzętowe. System operacyjny siłowo wywłaszcza aktywny proces, przepina jego strukturę PCB na sam koniec kolejki gotowych i przekazuje procesor następnemu zadaniu z początku listy.

### Analiza wydajności i dobór kwantu czasu
Krytycznym parametrem decydującym o przepustowości i responsywności systemu jest długość kwantu czasu.
- **Narzut przełączania kontekstu:** Każde przełączenie kontekstu wymaga czasu na operacje administracyjne jądra, podczas których układ CPU nie wykonuje pracy użytecznej dla aplikacji użytkownika. Kwant czasu musi być dobrany tak, aby był znacząco dłuższy niż sam czas przełączania kontekstu.
- **Skutki zbyt długiego kwantu:** Gdy kwant czasu dąży do nieskończoności, algorytm Round-Robin degeneruje się do postaci niewywłaszczającego FCFS. Skutkuje to drastycznym wydłużeniem średniego czasu reakcji, co jest zjawiskiem nieakceptowalnym w środowiskach interaktywnych.
- **Skutki zbyt krótkiego kwantu (Time Sharing):** Jeżeli kwant jest ekstremalnie krótki, system tworzy doskonałą iluzję równoległego wykonywania wielu zadań naraz. Powoduje to jednak drastyczny spadek ogólnej wydajności (przepustowości) z powodu dominacji narzutu na nieustanne przełączanie kontekstu.
- **Zależność czasu obrotu (Turnaround Time):** W przeciwieństwie do czasu reakcji, średni czas obrotu zadania nie wykazuje stałej, liniowej zależności od długości kwantu czasu. Wykres tej relacji posiada skoki (lokalne ekstrema), ponieważ czas obrotu zależy silnie od tego, jak dokładnie długość kwantu "wpasowuje się" w specyficzny rozkład faz procesora w danym momencie.
- **Złota zasada (Reguła 80%):** Doświadczenia empiryczne w projektowaniu systemów operacyjnych wskazują, że optymalny kwant czasu to taki, przy którym około $80\%$ faz procesora (CPU bursts) w systemie kończy się przed jego upływem. Zapewnia to kompromis między szybkim czasem odpowiedzi a zminimalizowanym narzutem na wywłaszczanie.
#### Przykład
![[Pasted image 20260521163655.png]]


### Szeregowanie rotacyjne w reżimie podziału czasu (Time Sharing)
- **Istota podziału czasu (Time Sharing - TS):** Stanowi skrajny przypadek algorytmu Round-Robin (RR), występujący przy zastosowaniu bardzo krótkiego kwantu czasu.
- **Zasada działania:** Ekspedytor przełącza kontekst między strukturami PCB procesów w kolejce gotowych z tak wysoką częstotliwością, że tworzy iluzję ich całkowicie współbieżnego wykonywania. W tym modelu matematycznym, przy $N$ procesach o równym priorytecie, każdy z nich otrzymuje dedykowany, wirtualny procesor o ułamkowej mocy obliczeniowej wynoszącej $\frac{1}{N}$ bazowego układu CPU.
- **Analiza blokowa (Przykład z kwantem $q=1$):** Zakładając obecność procesów $P_1$, $P_2$, $P_3$, $P_4$ w systemie operującym na skrajnie krótkim kwancie, planista formuje zintegrowany blok wykonawczy $P_{1234}$. Procesy postępują jednocześnie o minimalne kroki, aż do momentu, gdy krótsze zadania (np. $P_2$ i $P_3$) wyczerpią swoje fazy. Wówczas blok płynnie redukuje się do $P_{14}$, a na końcu do pojedynczego $P_1$.
- **Narzut sprzętowy (Context Switch Overhead):** Przełączanie kontekstu (zapis/odczyt rejestrów i limitów ochrony) wymaga fizycznego czasu, w którym procesor bezwzględnie wstrzymuje wykonywanie użytecznej pracy. Jest to kluczowy parametr ograniczający implementację czystego podziału czasu.
- **Wnioski optymalizacyjne:** Chociaż bardzo krótkie kwanty czasu zapewniają fenomenalny czas reakcji systemu (kluczowy w środowiskach interaktywnych), fizyczne limity architektury maszyny zabraniają zbliżania kwantu do zera. Jeśli kwant czasu stanie się porównywalny z czasem samej obsługi przerwania systemowego, narzut narzucony przez przełączanie kontekstu całkowicie zdławi przepustowość procesora.
![[Pasted image 20260521170137.png]]