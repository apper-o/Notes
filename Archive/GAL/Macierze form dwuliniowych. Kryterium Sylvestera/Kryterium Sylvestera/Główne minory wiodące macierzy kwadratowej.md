Dla dowolnej macierzy $A \in M_N(K)$ oraz $i \in \{1, \ldots, n\}$ niech $A^{(i)} \in M_i(K)$ oznacza macierz powstałą z $A$ przez usunięcie ostatnich $n-i$ wierszy i ostatnich $n-i$ kolumn. Wyznacznik macierzy $A^{(i)}$ to **wiodący minor główny stopnia** $i$ macierzy $A$.

>[!example] Przykład
dla macierzy symetrycznej $A \in M_3(\mathbb{R})$ w postaci 
$$ A = \begin{bmatrix} 4 & 1 & 1 \\ 1 & 2 & 1 \\ 1 & 1 & 1 \end{bmatrix} $$ mamy 3 główne minory wiodące, równe $\det A^{(1)} = 4$, $\det A^{(2)} = 7$, $\det A^{(3)} = 3$, będące wyznacznikami macierzy: 
$$ A^{(1)} =[4], \quad A^{(2)} = \begin{bmatrix} 4 & 1 \\ 1 & 2 \end{bmatrix}, \quad A^{(3)} = \begin{bmatrix} 4 & 1 & 1 \\ 1 & 2 & 1 \\ 1 & 1 & 1 \end{bmatrix} $$
