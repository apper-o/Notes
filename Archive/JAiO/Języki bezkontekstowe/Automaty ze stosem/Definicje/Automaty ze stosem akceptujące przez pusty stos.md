Zazwyczaj PDA akceptują poprzez stany akceptujące, można jednak zmodyfikować definicję akceptacji w taki sposób, że pozbywamy się stanów akceptujących na rzecz akceptowania gdy stos jest pusty (w szczególności `#` też został usunięty).

Formalnie **automat ze stosem akceptujący przez stos** jest to piątka
$$\mathcal{A} = \langle \Sigma, Q, I, \Gamma, \delta \rangle,$$

Od zwykłego automatu ze stosem akceptującego za pomocą stanów akceptujących różni się tylko brakiem zbioru stanów akceptujących. Zmieniamy jednak definicję języka automatu w taki sposób, że
$$
\begin{align}
L(\mathcal{A}) = \{w : \text{istnieje bieg po słowie } w \text{ w automacie } \mathcal{A} \text{ rozpoczynający się w konfiguracji początkowej,} \\ \text{a kończący się w konfiguracji z pustym stosem}\}.
\end{align}
$$

Jest to równoważna definicja, ponieważ aby przejść z automatu akceptującego przez stan do automatu akceptującego przez pusty stos wystarczy na początku dodać na dół stosu (pod `#`) nowy specjalny symbol, np. `$`, następnie dodać ze stanów akceptujących tranzycję po $\varepsilon$ do nowego stanu z pętlą pop'ującą dowolny znak

W drugą stronę mając akceptację przez pusty stos dodajemy nowy stan $q_f$, który będzie jedynym stanem akceptującym, a wszystkie tranzycje wykonujące pop(`#`) usuwamy na rzecz identycznych prowadzących do $q_f$.