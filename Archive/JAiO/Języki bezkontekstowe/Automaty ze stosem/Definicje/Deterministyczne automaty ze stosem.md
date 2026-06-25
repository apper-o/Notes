Deterministyczne automaty ze stosem (*DPDA - deterministic pushdown automaton*) spełniają następujące warunki:
1. Dla każdej konfiguracji oraz każdego elementu $a \in \Sigma \cup \{\eps\}$ mają co najwyżej jedną tranzycję. Inaczej mówiąc jego relacja tranzycji jest funkcją częściową
$$\delta: Q\times \Gamma \times (\Sigma \cup \{\eps\}) \to \Gamma^* \times Q$$
2. Jeśli z danej konfiguracji posiada tranzycję po $\eps$, to nie posiada żadnej innej tranzycji po tej konfiguracji.


DPDA jest **zupełny**, jeśli z każdej konfiguracji dokładnie jedną tranzycję po $\eps$ i żadnej innej, albo dokładnie jedną tranzycję z każdej litery $a \in \Sigma$.
