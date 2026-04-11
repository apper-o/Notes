>[!example] Przykład 1
Rozważmy gramatykę $\mathcal G$ o terminalach $a, b$ i nieterminalu $S$ oraz produkcjach
 $$S \to aSb | \varepsilon $$
Dla każdego $n\ge 1$ jest dokładnie jedno drzewo parsowania o wysokości $n$ i jego plonem jest słowo $a^{n-1}b^{n-1}$. Tak więc $L(\mathcal G) = \{a^nb^8 : n \ge 0\}$.

>[!example] Przykład 2 - palindromy
>Gramatyka $\mathcal G$ o terminalach $a, b$ i nieterminalu $S$ oraz produkcjach 
$$ S \to aSa | bSb | a | b | \varepsilon $$

>[!example] Przykład 3 - wyrażenia nawiasowe
Produkcje
$$ S \to (S) | SS | \varepsilon$$

>[!example] Przykład 4 - tyle samo $a$ co $b$.
Gramatyka opisująca język $L = \{w \in \{a, b\}^* : \#_a(w) = \#_b(w)\}$. Ma ona następujące produkcje
$$ S \to aSb | bSa | SS | \varepsilon$$
