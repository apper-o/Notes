### Algorytm minimalizacji DFA (Rafinacja podziałów)
Algorytm minimalizuje zupełny deterministyczny automat skończony $\mathcal{A}$, obliczając automat syntaktyczny $\mathcal{A}_L$.

**Złożoność czasowa:** $O(n^2 \cdot s)$, gdzie $n = |Q_{\mathcal{A}}|$ oraz $s = |\Sigma|$.

**Kroki algorytmu:**
1. **Usunięcie stanów nieosiągalnych (czas $O(n)$):**
    - BFS
    - Zaczynamy od stanów początkowych automatu $\mathcal{A}$ idąc wzdłuż tranzycji, oznaczając odwiedzane stany.
    - Stany nieodwiedzone są usuwane z dalszych rozważań.
2. **Konstrukcja automatu iloczynowego $\mathcal{B}$:**
    - Zbiór stanów: pary stanów $Q_{\mathcal{A}} \times Q_{\mathcal{A}}$.
    - Funkcja przejścia dla każdego $p, q \in Q_{\mathcal{A}}$ oraz $a \in \Sigma$:	$$(p, q) \xrightarrow{a} (\delta(p, a), \delta(q, a))$$
3. **Identyfikacja stanów nierównoważnych (czas $O(n^2 \cdot s)$):**
    - Zdefiniowanie relacji równoważności $\sim$, gdzie stany $p$ i $q$ są w różnych klasach abstrakcji (czyli $p \not\sim q$) wtedy i tylko wtedy, gdy z pary $(p, q)$ w automacie $\mathcal{B}$ można dojść do pary, w której dokładnie jeden stan jest akceptujący w $\mathcal{A}$.
    - Wykonanie **odwrotnego (BFS)** na automacie $\mathcal{B}$.
    - Zaczynamy od zbioru par złożonych ze stanu akceptującego i nieakceptującego, poruszając się po tranzycjach „w tył”. Wszystkie odwiedzone w ten sposób pary zostają oznaczone jako nierównoważne.
4. **Sklejenie stanów (iloraz automatu):**
    - Pary stanów, które nie zostały odwiedzone w kroku 3, są względem siebie równoważne (należą do tej samej klasy abstrakcji relacji $\sim$).
    - Zlepiamy stany w obrębie wyznaczonych klas abstrakcji, otrzymując minimalny automat $\mathcal{A}_L$.


### Algorytm Hopcrfota

### Algorytm Brzozowskiego

