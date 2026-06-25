W formalnej teorii systemów czasu rzeczywistego (RTOS) algorytmy szeregowania ocenia się pod kątem ich zdolności do dotrzymywania rygorów czasowych. Służą do tego dwa fundamentalne pojęcia matematyczne:
### Sensowność przydziału (Feasibility)
Przydział czasu procesora (harmonogram) dla danego zbioru zadań jest **sensowny** wtedy i tylko wtedy, gdy system jest w stanie w pełni zagwarantować, że **wszystkie** zadania bezwzględnie zakończą swoje wykonywanie przed upływem przypisanych im terminów ostatecznych (_deadlines_).
### Optymalność algorytmu (Optimality)
Definicja ta opiera się na relacji między klasami algorytmów. Algorytm szeregowania $A$ uznaje się za **optymalny** w obrębie określonej klasy algorytmów $\mathcal{C}$ wtedy i tylko wtedy, gdy spełniony jest warunek:
$$\forall B \in \mathcal{C}: (\text{if } B \text{ schedules a task set feasibly} \implies A \text{ also schedules it feasibly})$$
Mówiąc prościej: jeśli dany zbiór zadań da się w ogóle poprawnie (sensownie) uszeregować za pomocą jakiegokolwiek algorytmu $B$ z klasy $\mathcal{C}$, to nasz algorytm optymalny $A$ również bezwzględnie podoła temu zadaniu i wygeneruje poprawny harmonogram.
### Formalne oznaczenia parametrów zadań
W analizie matematycznej zachowania systemów RTOS przyjmuje się następujące zmienne dla każdego zadania $i$:
- $e_i$ – maksymalny czas działania (wykonania) zadania $i$ (często utożsamiany z WCET).
- $p_i$ – okres (interwał cyklicznego powtarzania) zadania $i$.

Analiza zbieżności i sensowności przydziału zadań okresowych opiera się na badaniu współczynnika wykorzystania procesora (alokacji zasobów CPU), zdefiniowanego jako $\sum_{i} \frac{e_i}{p_i}$.
##### 1. Szeregowanie według malejących przerw (Rate Monotonic - RM)
- **Polityka priorytetów:** Algorytm o **stałych (statycznych) priorytetach** przydzielanych _a priori_. Reguła przypisania jest odwrotnie proporcjonalna do długości okresu zadania: **im krótszy okres $p_i$, tym wyższy priorytet** otrzymuje proces.
- **Kryterium sensowności (Warunek wystarczający Liu-Laylanda):** Przydział procesora dla $n$ zadań jest deterministycznie sensowny, jeśli całkowite obciążenie systemu nie przekracza górnej granicy analitycznej:
$$\sum_{i=1}^{n} \frac{e_i}{p_i} \leqslant n(\sqrt[n]{2} - 1)$$
> Granica ta dąży asymptotycznie do $\ln(2) \approx 0.693$ dla $n \to \infty$. Oznacza to, że jeśli całkowite wykorzystanie procesora wynosi poniżej ok. **69.3%**, algorytm RM gwarantuje dotrzymanie wszystkich twardych terminów ostatecznych.
- **Optymalność:** Algorytm RM jest **optymalny w klasie algorytmów ze stałymi priorytetami**. Jeśli zbiór zadań nie da się uszeregować za pomocą RM, oznacza to, że nie da się go uszeregować za pomocą _żadnego_ innego algorytmu o stałych priorytetach.
* **Intuicja:** Zadania o krótkich okresach mają ekstremalnie mało czasu na wykonanie, zanim minie ich termin ostateczny. Zadania o długich okresach mogą spokojnie poczekać – ich termin ostateczny jest daleko w przyszłości, więc krótkie przerwy (wywłaszczenia) im nie zaszkodzą.
##### 2. Najbliższy termin ostateczny najpierw (Earliest Deadline First - EDF)
- **Polityka priorytetów:** Algorytm o **dynamicznych priorytetach**, przeliczanych na bieżąco w czasie działania systemu. Priorytet procesu rośnie dynamicznie wraz ze zbliżaniem się do momentu krytycznego: **im bliższy jest aktualny termin ostateczny (deadline) zadania, tym wyższy priorytet** przypisuje mu planista.
- **Kryterium sensowności (Warunek konieczny i wystarczający):** Harmonogram generowany przez EDF jest w pełni sensowny wtedy i tylko wtedy, gdy system nie jest czysto przeciążony matematycznie:
$$\sum_{i} \frac{e_i}{p_i} \leqslant 1$$
- **Optymalność:** Algorytm EDF jest **w pełni optymalny w klasie wszystkich algorytmów szeregujących** dla jednopeprocesorowych systemów czasu rzeczywistego. Pozwala na stuprocentowe teoretyczne wykorzystanie mocy obliczeniowej procesora bez ryzyka złamania reżimu czasowego, co czyni go efektywniejszym od algorytmu RM kosztem większego narzutu obliczeniowego na dynamiczne zarządzanie kolejką priorytetową.

Algorytm **EDF (Earliest Deadline First)**, mimo swojej matematycznej optymalności w systemach jednoprocesorowych, **nie jest optymalny** w środowiskach wieloprocesorowych (multiprocessor). Wprowadzenie wielu rdzeni zmienia naturę problemu z prostego szeregowania liniowego w złożone zadanie geometrycznego **upakowania zadań w pojemnikach (bin packing)** na osi czasu.
**Klasyczny kontrprzykład Dhalla:**
Rozważmy system posiadający $M$ procesorów, do którego jednocześnie trafiają dwa typy zadań okresowych (gdzie $\epsilon$ to wartość skrajnie mała, dążąca do zera):
1. **$M$ zadań krótkich:** o czasie wykonania $e = 2\epsilon$ oraz bliskim terminie ostatecznym $d = 1$.
2. **1 zadanie ciężkie:** o czasie wykonania $e = 1$ oraz minimalnie dalszym terminie $d = 1 + \epsilon$.

Zachowanie planisty EDF:
1. Ponieważ termin $d=1$ jest bliższy niż $1+\epsilon$, planista EDF nadaje najwyższy priorytet $M$ krótkim zadaniom i alokuje je zachłannie na wszystkich $M$ dostępnych procesorach.
2. Ciężkie zadanie zostaje zablokowane i zmuszone do oczekiwania w kolejce.
3. W momencie $t = 2\epsilon$ wszystkie krótkie zadania kończą pracę, uwalniając rdzenie.
4. Dopiero teraz ciężkie zadanie otrzymuje procesor. Do zakończenia obliczeń potrzebuje czasu $e=1$, a więc sfinalizuje bieg w momencie:
$$t_{koniec} = 2\epsilon + 1$$
5. Ponieważ termin ostateczny tego zadania wynosił $d = 1 + \epsilon$, zachodzi relacja:
$$2\epsilon + 1 > 1 + \epsilon$$
**Wynik:** Ciężkie zadanie nieodwołalnie zawala swój termin ostateczny, mimo że całkowite matematyczne obciążenie systemu było bliskie jedności, a procesory przez większość czasu stały puste.
