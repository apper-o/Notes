Dla każdego języka $L \subseteq \Sigma ^*$ następujące warunki są równoważne:
1. Istnieje NFA $\mathcal A$ taki, że $L(\mathcal A) = L$.
2. Istnieje zupełny DFA $\mathcal B$ takie, że $L(\mathcal B) = L$.
3. Istnieje wyrażenie regularne $\mathcal E$ takie, że $L(\mathcal E) = L$.

*Dowód.*
$(2) \implies (1)$ DFA to szczególny przypadek NFA.
$(1) \implies (2)$ Niech $\mathcal A = \langle \Sigma, Q, I, F, \delta \rangle$. Konstruujemy tak zwany automat potęgowy $\mathcal B$, w którym stanami będą podzbiory stanów automatu $\mathcal A$. Zdefiniujmy
$$\mathcal B = \langle \Sigma, Q_\mathcal B, I_\mathcal B, F_\mathcal B, \delta_\mathcal B \rangle$$
gdzie
* $Q_\mathcal B = P(Q)$
* $I_\mathcal B = \{I\}$