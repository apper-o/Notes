SRTF to w pełni wywłaszczająca wersja algorytmu SJF (Shortest Job First). Stanowi jeden z najbardziej agresywnych mechanizmów optymalizacji czasu oczekiwania w systemach operacyjnych.
### Charakterystyka i mechanika
Planista krótkoterminowy w każdym momencie ocenia pulę procesów gotowych pod kątem czasu niezbędnego do ukończenia ich bieżącej fazy procesora. Jeśli w systemie pojawi się nowy proces (np. wybudzony z operacji I/O), którego deklarowany czas fazy jest **krótszy niż czas pozostały do ukończenia aktualnie wykonywanego procesu**, następuje natychmiastowe, siłowe wywłaszczenie pracującego zadania.

### Analiza przebiegu ekspedycji

**Stan początkowy (kolejka zadań):**

| **Proces** | **Czas przybycia** | **Czas następnej fazy** |
| ---------- | ------------------ | ----------------------- |
| $P_1$      | 0                  | 8                       |
| $P_2$      | 2                  | 4                       |
| $P_3$      | 3                  | 9                       |
| $P_4$      | 4                  | 5                       |
**Chronologia przełączeń kontekstu:**
- **Czas 0:** Do pustego systemu trafia proces $P_1$ (wymaga 8 jednostek). Otrzymuje on przydział układu CPU.
- **Czas 2:** W systemie pojawia się proces $P_2$ (wymaga 4 jednostek). W tym momencie zadaniu $P_1$ pozostało do wykonania 6 jednostek. Ponieważ wymaganie nowego procesu jest mniejsze niż czas pozostały procesowi bieżącemu ($4 < 6$), **następuje wywłaszczenie**. Planista zatrzymuje $P_1$ i przekazuje sterowanie do $P_2$.
- **Czas 3:** Przybywa $P_3$ (wymaga 9 jednostek). Zadaniu $P_2$ pozostały w tym momencie 3 jednostki. Brak wywłaszczenia ($3 < 9$).
- **Czas 4:** Przybywa $P_4$ (wymaga 5 jednostek). Zadaniu $P_2$ pozostały 2 jednostki. Brak wywłaszczenia ($2 < 5$).
- **Czas 6:** Proces $P_2$ naturalnie kończy swoją fazę. W kolejce procesów gotowych znajdują się: $P_1$ (pozostało 6), $P_3$ (wymaga 9) oraz $P_4$ (wymaga 5). Planista wybiera zadanie najkrótsze, czyli $P_4$.
- **Czas 11:** Proces $P_4$ kończy fazę. W kolejce pozostają: $P_1$ (pozostało 6) oraz $P_3$ (wymaga 9). Planista wznawia przerwany proces $P_1$.
- **Czas 17:** Proces $P_1$ ostatecznie kończy działanie. Układ CPU zostaje przydzielony jedynemu oczekującemu procesowi $P_3$.
- **Czas 26:** Zakończenie fazy procesu $P_3$. Pula zadań pusta.

![[Pasted image 20260521162842.png]]
### Wnioski
- SRTF zapewnia teoretycznie najkrótszy możliwy średni czas oczekiwania dla danego zbioru zadań, wyprzedzając pod tym względem nawet klasyczne, niewywłaszczające SJF.
- **Zjawisko głodzenia (Starvation):** Ciągły napływ nowych, krótkich procesów zorientowanych na I/O (których fazy liczone są w pojedynczych milisekundach) może całkowicie zamrozić wykonywanie ciężkich, obliczeniowych procesów CPU-bound, spychając je w nieskończoność na dno kolejki gotowych.
- **Narzut wywłaszczeń:** Algorytm generuje znacznie większą liczbę przełączeń kontekstu niż SJF, co obciąża ekspedytora i może prowadzić do spadku utylizacji procesora.