 1. Rozważmy gramatykę $\mathcal G$ o terminalach $a, b$ i nieterminalu $S$ oraz produkcjach
 $$\{S \to aSb, S \to \varepsilon\} = S \to aSb | \varepsilon \quad \quad \text{ po prawej skrót notatcyjny}$$
 
![[Pasted image 20260327101814.png|center|252]]

Dla każdego $n\ge 1$ jest dokładnie jedno drzewo parsowania o wysokości $n$ i jego plonem jest słowo $a^{n-1}b^{n-1}$. Tak więc $L(\mathcal G) = \{a^nb^8 : n \ge 0\}$.
2. Palindromy. Gramatyka $\mathcal G$ o terminalach $a, b$ i nieterminalu $S$ oraz produkcjach 
$$ S \to aSa | bSb | a | b | \varepsilon $$
3. Wyrażenia nawiasowe. Produkcje
$$ S \to (S) | SS | \varepsilon$$
4. Tyle samo $a$ co $b$. Gramatyka opisująca język $L = \{w \in \{a, b\}^* : \#_a(w) = \#_b(w)\}$. Ma ona następujące produkcje
$$ S \to aSb | bSa | SS | \varepsilon$$