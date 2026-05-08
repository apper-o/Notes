Automat niedeterministyczny *(ang. NFA = nondeterministic finite automaton)* to piątka $$\langle \Sigma, Q, I, F, \delta \rangle$$
gdzie:
* $\Sigma$ to skończony alfabet
* $Q$ to skończony zbiór stanów
* $I \subseteq Q$ to zbiór stanów początkowych
* $F\subseteq Q$ to zbiór stanów końcowych
* $\delta \subset Q \times \Sigma \times Q$ relacja tranzycji
* 
Jeśli $(p, a, q) \in \delta$ oznacza, że istnieje tranzycja $p \overset a \to q$.

![[Pasted image 20260508203341.png]]

**Bieg po słowie** $w$ długości $n$ to ciąg $n+1$ stanów $q_0, \ldots, q_n$ taki, że $q_0 \in I$ oraz dla $1 \le i \le n$ mamy $(q_{i-1}, w[i], q_i) \in \delta$. Bieg jest **akceptujący**, jeśli $q_n \in F$.


**Język automatu** $\mathcal A$ oznaczamy przez $L(\mathcal A)$ to zbiór wszystkich słów skończonych $w \in \Sigma^*$, po których $\mathcal A$ ma co najmniej jeden bieg akceptujący. 

