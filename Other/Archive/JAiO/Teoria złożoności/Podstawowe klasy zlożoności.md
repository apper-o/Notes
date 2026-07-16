- Podstawowe klasy złożoności definiuje się w następujący sposób:
    - $\mathrm{DTIME}(f(n))$ – języki rozpoznawane przez maszynę deterministyczną w czasie $f(n)$.
    - $\mathrm{NTIME}(f(n))$ – języki rozpoznawane przez maszynę niedeterministyczną w czasie $f(n)$.
    - $\mathrm{DSPACE}(f(n))$ – języki rozpoznawane przez maszynę deterministyczną w pamięci $f(n)$.
    - $\mathrm{NSPACE}(f(n))$ – języki rozpoznawane przez maszynę niedeterministyczną w pamięci $f(n)$.
Każda z powyższych klas stanowi właściwą podklasę klasy języków rozstrzygalnych.
### Inkluzje klas złożoności
Dla dowolnej funkcji ograniczenia zasobów $f(n) \ge n$ zachodzą następujące formalne relacje inkluzji:
$$\mathrm{DTIME}(f(n)) \subseteq \mathrm{NTIME}(f(n)) \subseteq \mathrm{DSPACE}(f(n)) \subseteq \mathrm{NSPACE}(f(n)) \subseteq \bigcup_{c}\mathrm{DTIME}(2^{c\cdot f(n)})$$
**Wyjaśnienie stałej $c$**
Każda maszyna ma swoją stałą strukturę wewnętrzną: określoną liczbę stanów sterowania ($|Q|$) oraz ustalony alfabet taśmowy ($|\Gamma|$). Te wartości są niezmienne dla danej maszyny – nie zależą od długości słowa wejściowego $n$.
**Ile jest wszystkich konfiguracji w pamięci $f(n)$?** Jeśli maszyna ma do dyspozycji $f(n)$ komórek pamięci, to liczba wszystkich unikalnych sytuacji, w jakich może się znaleźć, wynosi dokładnie:
$$\text{Liczba konfiguracji} = |Q| \cdot f(n) \cdot |\Gamma|^{f(n)}$$
Gdzie $|Q|$ to stan sterowania, $f(n)$ to pozycja głowicy, a $|\Gamma|^{f(n)}$ to wszystkie możliwe napisy, jakie możemy zapisać w pamięci.
Chcemy zatem znaleźć taką jedną stałą liczbę $c$, która pozwoli nam „schować” całe to mnożenie pod jeden wykładnik:
$$|Q| \cdot f(n) \cdot |\Gamma|^{f(n)} \le 2^{c \cdot f(n)}$$
**Dlaczego to definiuje czas deterministyczny?** Ponieważ maszyna rozstrzyga problem, nie może zapętlać się w nieskończoność. Jeśli wykonałaby więcej kroków niż wynosi łączna liczba unikalnych układów ($2^{c \cdot f(n)}$), oznaczałoby to, że weszła dwa razy w identyczny stan, czyli pętli się. Zatem każda poprawna ścieżka obliczeń musi zamknąć się w czasie krótszym niż $2^{c \cdot f(n)}$. Symulacja deterministyczna polega na przeszukaniu tego grafu konfiguracji, co zajmuje czas proporcjonalny do jego rozmiaru – stąd zapis z sumą po wszystkich możliwych stałych $\bigcup_{c} \mathrm{DTIME}(2^{c \cdot f(n)})$.
##### Uzasadnienie inkluzji
$\mathrm{DTIME}(f(n)) \subseteq \mathrm{NTIME}(f(n))$ oraz $\mathrm{DSPACE}(f(n)) \subseteq \mathrm{NSPACE}(f(n))$
**Dowód:** Wynika bezpośrednio z definicji – deterministyczna maszyna Turinga jest szczególnym przypadkiem maszyny niedeterministycznej (o jednoznacznym przejściu).

$\mathrm{NTIME}(f(n)) \subseteq \mathrm{DSPACE}(f(n))$
**Dowód:** Maszyna działająca w czasie $f(n)$ może odwiedzić co najwyżej $f(n) + 1$ komórek taśmy. Przeszukiwanie drzewa obliczeń niedeterministycznych w głąb (DFS) pozwala na deterministyczną symulację w pamięci rzędu $O(f(n))$.

$\mathrm{NSPACE}(f(n)) \subseteq \bigcup_{c}\mathrm{DTIME}(2^{c\cdot f(n)})$
**Dowód:** Liczba unikalnych konfiguracji niedeterministycznej maszyny Turinga w pamięci $f(n)$ jest ograniczona przez $2^{c \cdot f(n)}$. Ścieżka akceptująca w grafie konfiguracji może zostać znaleziona deterministycznie w czasie wielomianowym względem rozmiaru tego grafu.
