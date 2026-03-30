Drzewo parsowania gramatyki bezkontekstowej to drzewo etykietowane, w którym:
- etykieta korzenia to symbol startowy $S$
- liście etykietowane są terminalami ze zbioru $A \cup {\varepsilon}$.
- wierzchołki wewnętrzne etykietowane są nieterminalami ze zbioru $N$.
- jeżeli [[Wierzchołek wewnętrzny|wierzchołek wewnętrzny]] ma etykietę $q$ to albo ma dokładnie jedno dziecko o etykiecie $\varepsilon$ albo ma $k$ dzieci o etykietach $s_q,\ldots , s_k \in (N \cup A)$ oraz $q \to s_1\ldots s_k$ jest produkcją gramatyki.
Drzewo parsowania słowa $w$ to drzewo parsowania, którego plonem jest słowo $w$.