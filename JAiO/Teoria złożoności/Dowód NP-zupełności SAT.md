Aby wykazać $\mathrm{NP}$-zupełność problemu $\text{SAT}$, dowodzi się, że dla każdej niedeterministycznej maszyny Turinga $\mathcal{M}$ działającej w czasie wielomianowym $n^c$ zachodzi redukcja $L(\mathcal{M}) \le_p \text{SAT}$. Redukcja polega na wielomianowej transformacji słowa wejściowego $w = a_1 \dots a_n$ w formułę zdaniową $\phi_{\mathcal{M},w}$, która jest spełnialna wtedy i tylko wtedy, gdy $w \in L(\mathcal{M})$.
### Konstrukcja formuły $\phi_{\mathcal{M},w}$
W konstrukcji wykorzystuje się następujące zmienne zdaniowe kodujące stan obliczenia w kroku $i$ (gdzie $i, j \le n^c$):
- $t^{i,j,a}$ – po $i$ krokach na pozycji $j$ taśmy znajduje się symbol $a$.
- $s^{i,q}$ – po $i$ krokach maszyna znajduje się w stanie $q$.
- $g^{i,j}$ – po $i$ krokach głowica maszyny jest ustawiona na pozycji $j$ taśmy.
Formuła $\phi_{\mathcal{M},w}$ stanowi koniunkcję warunków logicznych gwarantujących poprawność i jednoznaczność konfiguracji:
- **Niesprzeczność konfiguracji:** Na każdej pozycji taśmy znajduje się dokładnie jeden symbol:
$$\bigwedge_{i,j} \left( \bigvee_{a} t^{i,j,a} \wedge \bigwedge_{a \neq b} \neg (t^{i,j,a} \wedge t^{i,j,b}) \right)$$
- **Poprawność początkowa:** Koduje konfigurację startową maszyny dla słowa $w$.
- **Wymuszenie przejść (zgodność z funkcją przejścia $\delta$):** Jeśli głowica jest na pozycji $j$, stan to $q$, a symbol to $a$, to konfiguracja w kroku $i+1$ musi wynikać z relacji przejścia:
$$\bigwedge_{i,j} \bigwedge_{a,q} \left( t^{i,j,a} \wedge s^{i,q} \wedge g^{i,j} \implies \bigvee_{(q,a,q',a',d) \in \delta} \dots \right)$$
- **Inwarianty bezczynności:** Komórki taśmy, nad którymi nie ma głowicy, nie zmieniają swojej zawartości w kolejnym kroku:
$$\bigwedge_{i,j} \bigwedge_{a} \left( t^{i,j,a} \wedge \neg g^{i,j} \implies t^{i+1,j,a} \right)$$
- **Warunek akceptacji:** Co najmniej jedna konfiguracja osiąga stan akceptujący.

### Rozmiar formuły i wielomianowy czas redukcji ($\text{NP}$-trudność)
Samo skonstruowanie formuły $\phi_{\mathcal{M},w}$ to dopiero połowa dowodu. Aby redukcja $L(\mathcal{M}) \le_p \text{SAT}$ była ważna, musimy pokazać, że rozmiar tej formuły jest wielomianowy względem długości słowa wejściowego $n$, a czas jej wygenerowania przez deterministyczną maszynę Turinga również jest wielomianowy.
- **Liczba zmiennych:** Maszyna działa w czasie $n^c$, więc wykorzystuje co najwyżej $n^c$ komórek taśmy.
    - Zmiennych $t^{i,j,a}$ jest $n^c \times n^c \times |\Gamma|$ (czas $\times$ taśma $\times$ alfabet).
    - Zmiennych $s^{i,q}$ jest $n^c \times |Q|$ (czas $\times$ stany).
    - Zmiennych $g^{i,j}$ jest $n^c \times n^c$ (czas $\times$ taśma).
    Całkowita liczba zmiennych jest rzędu $\mathcal{O}(n^{2c})$, co jest wielomianem.
- **Rozmiar klauzul:** Każda z podgrup warunków (niesprzeczność, przejścia, inwarianty bezczynności) generuje liczbę klauzul proporcjonalną najwyżej do wielkości siatki obliczeń (rzędu $\mathcal{O}(n^{2c})$).
- **Czas konstrukcji:** Zbudowanie tych klauzul polega na prostym, deterministycznym wypisaniu z góry zdefiniowanych reguł dla każdego kroku $i$ i pozycji $j$. Zajmuje to czas proporcjonalny do rozmiaru samej formuły.
**Wniosek z konstrukcji:** Skoro dla _dowolnego_ języka $L \in \text{NP}$ potrafimy w czasie wielomianowym zbudować formułę, która jest spełnialna wtedy i tylko wtedy, gdy NDTM akceptuje wejście, to wykazaliśmy, że **$\text{SAT}$ jest $\text{NP}$-trudny**. Jeśli potrafilibyśmy szybko (w czasie wielomianowym) rozwiązać problem $\text{SAT}$, moglibyśmy użyć tego algorytmu do szybkiego rozwiązania _każdego_ problemu w $\text{NP}$.
### Przynależność problemu $\text{SAT}$ do klasy $\text{NP}$
Aby problem mógł być uznany za $\text{NP}$-zupełny, musi być nie tylko $\text{NP}$-trudny, ale również sam należeć do klasy $\text{NP}$. Klasa $\text{NP}$ to zbiór problemów decyzyjnych, dla których odpowiedź "TAK" posiada tzw. **wielomianowe świadectwo** (certyfikat), które można zweryfikować za pomocą deterministycznego algorytmu w czasie wielomianowym.

Dla problemu $\text{SAT}$ dowód ten jest niezwykle prosty:
1. **Świadectwo:** Jeśli formuła $\phi$ jest spełnialna, jej świadectwem jest po prostu odpowiednie wartościowanie zmiennych (przypisanie każdej zmiennej wartości $0$ lub $1$). Rozmiar tego przypisania jest dokładnie równy liczbie zmiennych w formule, a więc jest liniowy (ściśle mniejszy niż długość samej formuły $\phi$).
2. **Weryfikator:** Deterministyczny algorytm weryfikujący bierze formułę $\phi$ oraz podane wartościowanie i po prostu oblicza wartość logiczną wyrażenia (podstawia jedynki i zera, a następnie wykonuje operacje AND, OR, NOT). Ewaluacja takiego drzewa logicznego zajmuje czas liniowy $\mathcal{O}(|\phi|)$ względem długości formuły.

Ponieważ odgadnięte rozwiązanie można deterministycznie sprawdzić w czasie wielomianowym, **$\text{SAT} \in \text{NP}$**.

### Konkluzja: Twierdzenie Cooka-Levina
Z powyższych rozważań wynika absolutny fundament współczesnej teorii złożoności obliczeniowej:
1. $\text{SAT} \in \text{NP}$ (rozwiązanie łatwo zweryfikować).
2. $\forall L \in \text{NP}, L \le_p \text{SAT}$ (każdy problem w $\text{NP}$ można zakodować jako $\text{SAT}$ poprzez symulację tabeli przejść NDTM).

Na mocy definicji 1 i 2, problem $\text{SAT}$ jest **$\text{NP}$-zupełny**. Stanowi on "korzeń" drzewa redukcji – udowodnienie $\text{NP}$-zupełności jakiegokolwiek innego problemu nie wymaga już modelowania maszyny Turinga z poziomu zerowego. Wystarczy jedynie wykazać, że $\text{SAT} \le_p \text{Inny Problem}$ (np. $\text{SAT} \le_p \text{3-SAT} \le_p \text{KLIKA}$).