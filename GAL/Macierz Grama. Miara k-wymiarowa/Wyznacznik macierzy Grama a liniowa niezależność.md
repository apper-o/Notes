Dla dowolnego układu $\alpha_1, \ldots, \alpha_k$ w pewnej przestrzeni euklidesowej mamy
$$W(\alpha_1, \ldots, \alpha_k) \ge 0$$
co więcej następujące warunki są równoważne
* $\alpha_1, \ldots, \alpha_k$ jest liniowo niezależny
* $W(\alpha_1, \ldots, \alpha_k) > 0$

*Dowód.* Niech $\mathcal B  = \{\beta_1, \ldots, \beta_n\}$ będzie bazą ortonormalną  przestrzeni euklidesowej $W = \lin(\alpha_1, \ldots, \alpha_k)$ z pewnym iloczynem skalarnym. Niech $A$ będzie macierzą rozmiaru $n \times k$ mającą w $j$-tej kolumnie współrzędne wektora $\alpha_j$ w bazie $\beta_1, \ldots, \beta_n$. Zauważmy, że jeśli układ $\mathcal A = \{\alpha_1, \ldots, \alpha_k\}$ jest liniowo niezależny, to jest on bazą $W$, czyli $k=n$ i macierz $A$ jest odwracalną macierzą kwadratową postaci $M(\id)_\mathcal A^\mathcal B$. Skoro $G(\alpha_1,\ldots,\alpha_k) = A^TA$ to w tym przypadku 
$$W(\alpha_1,\ldots,\alpha_k) = \det(A)^2 > 0$$

Jeśli $\alpha_1, \ldots, \alpha_k$ jest układem liniowo zależnym, to macierz $A$ ma rząd mniejszy, niż $k$. Niech 
$$\alpha_i = \sum_{j\ne i} a_j \alpha_j $$
Wówczas $i$-ta kolumna macierzy $A$ zawierająca współrzędne $\alpha_i$ w bazie ortonormalnej $\mathcal B$ ma postać
$$\begin{bmatrix}
\cdots & \left\langle \sum_{j \neq i} a_j \alpha_j, \beta_1 \right\rangle & \cdots \\
\ddots & \vdots & \ddots \\
\cdots & \left\langle \sum_{j \neq i} a_j \alpha_j, \beta_n \right\rangle & \cdots
\end{bmatrix}
= \sum_{j \neq i} a_j 
\begin{bmatrix}
\cdots & \langle \alpha_j, \beta_1 \rangle & \cdots \\
\ddots & \vdots & \ddots \\
\cdots & \langle \alpha_j, \beta_n \rangle & \cdots
\end{bmatrix}$$
zatem wykonując ciąg operacji polegających na odejmowaniu od $i$-tej kolumny $j$-tej przemnożonej przez $a_j$ uzyskujemy wyzerowanie $i$-tej kolumny. Otrzymujemy w ten sposób $\dim A < k$. Mamy
$$\r(XY) \le \min\{r(x), r(Y)\}$$
a zatem $\r(G(\alpha_1, \ldots, \alpha_k)) = \r(A^TA) \le \min\{r(A^T), r(A)\} = r(A) < k$. Ostatecznie $W(\alpha_1,\ldots,\alpha_k) > 0$.
