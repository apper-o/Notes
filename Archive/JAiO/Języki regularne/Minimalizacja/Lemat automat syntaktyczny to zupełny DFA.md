Ustalmy język $L \subseteq \Sigma^*$. Jeśli relacja $\sim_L$ ma skończenie wiele klas abstrakcji, to automat syntaktyczny jest zupełnym deterministycznym automatem skończonym rozpoznającym język $L$.

**Dowód.** Jeśli relacja $\sim_L$ ma skończenie wiele klas abstrakcji, to automat syntaktyczny ma skończony zbiór stanów i dokładnie jeden stan początkowy $q_0 = [\varepsilon]_{\sim_L}$. Zauważmy, że jeśli $v \sim_L w$, to $(v \cdot a) \sim_L (w \cdot a)$, a więc dla każdego stanu $[w]_{\sim_L}$ i każdej litery $a \in \Sigma$ mamy dokładnie jedną tranzycję:
$$[w]_{\sim_L} \overset{a}{\to} [w \cdot a]_{\sim_L}$$
Relacja tranzycji jest więc funkcją, czyli automat jest deterministyczny oraz zupełny.

Automat $\mathcal{A}_L$ rozpoznaje $L$, ponieważ mamy dokładnie jeden bieg po każdym słowie. Stany akceptujące $F$ to te, których reprezentanci należą do $L$. Funkcja przejścia wprost mówi, że po przeczytaniu słowa $v$ automat znajdzie się w stanie $[v]_{\sim_L}$, więc $\mathcal{A}_L$ rozpoznaje $L$, ponieważ:
$$v \in L \iff [v]_{\sim_L} \in F$$
Powyższa równoważność jest dobrze określona, ponieważ wynika z faktu, że jeśli $v \sim_L w$, to $v \in L \iff w \in L$.