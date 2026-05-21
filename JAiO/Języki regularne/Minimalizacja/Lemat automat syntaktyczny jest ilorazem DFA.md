### Iloraz automatu (Sklejenie)
Niech $reach(Q_{\mathcal{A}})$ oznacza zbiór stanów osiągalnych z dowolnego stanu początkowego automatu $\mathcal{A}$.

**Definicja:** Zupełny deterministyczny automat skończony (DFA) $\mathcal{B}$ jest ilorazem zupełnego DFA $\mathcal{A}$, jeśli istnieje suriekcja $f: reach(Q_{\mathcal{A}}) \xrightarrow{na} Q_{\mathcal{B}}$ spełniająca warunki:
1. $p \in I_{\mathcal{A}} \iff f(p) \in I_{\mathcal{B}}$
2. $q \in F_{\mathcal{A}} \iff f(q) \in F_{\mathcal{B}}$
3. $\forall q \in reach(Q_{\mathcal{A}}). \forall a \in \Sigma. f(\delta_{\mathcal{A}}(q, a)) = \delta_{\mathcal{B}}(f(q), a)$

**Uwaga:** Po sklejeniu (przejściu do ilorazu) automat rozpoznaje ten sam język. Wynika to z faktu, że jedynemu biegowi po danym słowie w automacie $\mathcal{A}$ odpowiada wprost bieg w automacie $\mathcal{B}$ powstały przez aplikację funkcji $f$.

![[Pasted image 20260521220537.png]]
### Automat syntaktyczny jako iloraz DFA
**Lemat:** Niech $\mathcal{A} = (\Sigma, Q_{\mathcal{A}}, \{q_{init}\}, F_{\mathcal{A}}, \delta_{\mathcal{A}})$ będzie zupełnym DFA rozpoznającym język $L$. Wówczas:
1. Relacja $\sim_L$ ma skończenie wiele klas abstrakcji.
2. Automat syntaktyczny $\mathcal{A}_L$ jest ilorazem automatu $\mathcal{A}$.

**Dowód:**
1. Dla każdego $q \in reach(Q_{\mathcal{A}})$ wybieramy dowolne słowo $w_q$ takie, że $\delta_{\mathcal{A}}(q_{init}, w_q) = q$.
2. Definiujemy funkcję $f: reach(Q_{\mathcal{A}}) \to \Sigma^*/\sim_L$ wzorem:
$$f(q) = [w_q]_{\sim_L}$$
3. Funkcja $f$ jest dobrze określona (niezależna od wyboru ścieżki $w_q$), ponieważ zbiór słów akceptowanych ze stanu $q$ zależy wyłącznie od $q$, a nie od drogi, którą do niego dotarliśmy. Ponadto $f$ jest suriekcją, gdyż $\mathcal{A}$ jest zupełny (po każdym słowie docieramy do jakiegoś stanu).
4. Warunki definicji ilorazu dla $I = \{[\varepsilon]_{\sim_L}\}$ i $F = \{[w]_{\sim_L} \mid w \in L\}$ zachodzą w oczywisty sposób.
5. Trzeci warunek definicji ilorazu (zachowanie tranzycji) jest spełniony. Niech $p = \delta_{\mathcal{A}}(q, a)$, wówczas:
$$f(\delta_{\mathcal{A}}(q, a)) = f(p) = [w_p]_{\sim_L} = [w_q \cdot a]_{\sim_L} = \delta_{\mathcal{A}_L}([w_q]_{\sim_L}, a) = \delta_{\mathcal{A}_L}(f(q), a)$$
6. Ponieważ $f$ jest suriekcją ze skończonego zbioru $reach(Q_{\mathcal{A}})$ na zbiór klas abstrakcji $\sim_L$, zbiór klas abstrakcji musi być skończony. $\blacksquare$