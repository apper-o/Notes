Automaty ze stosem (*PDA - push-down automata*) to rodzaj automatu, który różni się od zwykłego automatu tym, że decyzję o wybranej tranzycji może podjąć nie tylko na podstawie stanu i litery, ale również informacji z szczytu stosu.

Formalnie automat ze stosem składa się z
1. skończonego alfabetu $\Sigma$
2. skończonego zbioru stanów $Q$
3. zbioru stanów początkowych $I \subseteq Q$
4. zbioru stanów akceptujących $F \subseteq Q$
5. skończonego alfabetu stosowego $\Gamma$ takiego, że $\# \in \Gamma$
6. skończonej relacji [[Tranzycje|tranzycji]] $\delta \subseteq Q \times \Gamma \times (\Sigma \cup \{\eps\}) \times \Sigma^* \times Q$ 

>[!example] PDA rozpoznający poprawne wyrażenia nawiasowe
>Definiujemy PDA rozpoznający poprawne wyrażenia nawiasowe jako 
>$$\mathcal A = \langle \Sigma, Q, I, F, \Gamma,\delta \rangle$$
>$\Sigma = \{\{,\}\}$
>$Q = \{q_{init}, q_1\}$
>$I = \{q_{init}\}$
>$F = \{q_1\}$
>$\Gamma = \{\#, 1\}$
>$\delta = \{(q_{init}, \#, \eps, \eps, q_1), (q_{init}, \#, \{, \#1, q_{init}), (q_{init}, 1, \{, 11, q_{init}), (q_{init}, 1, \}, \eps, q_{init})\}$ 
>
>Powyższy automat rozpoznaje wyrażenie nawiasowe trzymając na stosie tyle znaków $1$ ile nawiasów musi jeszcze zamknąć.

