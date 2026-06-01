W teorii złożoności obliczeniowej, w celu uniezależnienia definicji klas od szczegółów technicznych modelu (np. liczby taśm maszyny Turinga), zasoby wejściowe rozpatruje się z dokładnością do ograniczenia wielomianowego. Niech $\mathcal{P}$ oznacza zbiór wszystkich wielomianów o współczynnikach nieujemnych.
#### 1. Klasa $\mathrm{P}$ (Złożoność czasowa deterministyczna)
Klasa problemów decyzyjnych, które mogą być rozstrzygnięte przez deterministyczną maszynę Turinga w czasie wielomianowym. Uznawana za formalną definicję problemów efektywnie obliczalnych.
$$\mathrm{P} = \mathrm{PTIME} = \bigcup_{p \in \mathcal{P}}\mathrm{DTIME}(p(n))$$
#### 2. Klasa $\mathrm{NP}$ (Złożoność czasowa niedeterministyczna)
Klasa problemów decyzyjnych rozstrzyganych przez niedeterministyczną maszynę Turinga w czasie wielomianowym. Alternatywnie: klasa problemów, dla których rozwiązanie może być *zweryfikowane* deterministycznie w czasie wielomianowym.
$$\mathrm{NP} = \mathrm{NPTIME} = \bigcup_{p \in \mathcal{P}}\mathrm{NTIME}(p(n))$$
#### 3. Klasa $\mathrm{PSPACE}$ (Złożoność pamięciowa)
Klasa problemów, które wymagają wielomianowej pamięci. Na mocy **twierdzenia Savitcha** ($\mathrm{NSPACE}(f(n)) \subseteq \mathrm{DSPACE}(f^2(n))$), dla ograniczeń wielomianowych model deterministyczny i niedeterministyczny są równoważne, ponieważ $(p(n))^2$ nadal jest wielomianem.
$$\mathrm{PSPACE} = \bigcup_{p \in \mathcal{P}}\mathrm{DSPACE}(p(n)) = \bigcup_{p \in \mathcal{P}}\mathrm{NSPACE}(p(n))$$
#### 4. Klasa $\mathrm{EXPTIME}$ (Złożoność czasowa wykładnicza)
Klasa problemów rozstrzyganych deterministycznie w czasie wykładniczym z wielomianem w wykładniku. Zawiera problemy deterministycznie trudniejsze niż te w klasie $\mathrm{P}$.
$$\mathrm{EXPTIME} = \bigcup_{p \in \mathcal{P}}\mathrm{DTIME}\left(2^{p(n)}\right)$$
#### 5. Klasa $\mathrm{NEXPTIME}$ (Niedeterministyczna złożoność czasowa wykładnicza)
Klasa problemów rozstrzyganych niedeterministycznie w czasie wykładniczym. Podobnie jak w przypadku $\mathrm{P}$ vs $\mathrm{NP}$, zachodzi relacja $\mathrm{EXPTIME} \subseteq \mathrm{NEXPTIME}$.
$$\mathrm{NEXPTIME} = \bigcup_{p \in \mathcal{P}}\mathrm{NTIME}\left(2^{p(n)}\right)$$
#### 6. Klasa $\mathrm{EXPSPACE}$ (Wykładnicza złożoność pamięciowa)
Klasa problemów, które wymagają pamięci ograniczonej wykładniczo. Tutaj również, na mocy twierdzenia Savitcha, zachodzi tożsamość klas deterministycznych i niedeterministycznych, gdyż $\left(2^{p(n)}\right)^2 = 2^{2p(n)}$, co pozostaje w tej samej klasie asymptotycznej.
$$\mathrm{EXPSPACE} = \bigcup_{p \in \mathcal{P}}\mathrm{DSPACE}\left(2^{p(n)}\right) = \bigcup_{p \in \mathcal{P}}\mathrm{NSPACE}\left(2^{p(n)}\right)$$
### Pełny łańcuch inkluzji
Złożenie powyższych definicji oraz fundamentalnych twierdzeń o relacjach między czasem a pamięcią pozwala na sformułowanie następującego ciągu inkluzji:
$$\mathrm{P} \subseteq \mathrm{NP} \subseteq \mathrm{PSPACE} \subseteq \mathrm{EXPTIME} \subseteq \mathrm{NEXPTIME} \subseteq \mathrm{EXPSPACE}$$

**Własności strukturalne:**
- Z twierdzenia o hierarchii czasowej (ang. _Time Hierarchy Theorem_) oraz pamięciowej (_Space Hierarchy Theorem_) wiadomo, że:
$$\mathrm{P} \subsetneq \mathrm{EXPTIME} \quad \text{oraz} \quad \mathrm{NP} \subsetneq \mathrm{NEXPTIME} \quad \text{oraz} \quad \mathrm{PSPACE} \subsetneq \mathrm{EXPSPACE}$$
- Wynika stąd, że co najmniej jedna z inkluzji w podłańcuchu $\mathrm{P} \subseteq \mathrm{NP} \subseteq \mathrm{PSPACE} \subseteq \mathrm{EXPTIME}$ musi być właściwa ($\subsetneq$), jednak rozstrzygnięcie, która z nich, stanowi jeden z najważniejszych otwartych problemów informatyki teoretycznej.