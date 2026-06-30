Niech $h : V \times V \to K$ będzie formą dwuliniową na przestrzeni $V$ i niech $\mathcal A = (\alpha_1, \ldots , \alpha_n)$ będzie bazą przestrzeni $V$. 

**Macierz formy** $h$ **w bazie** $\mathcal A$ to macierz
$$G(h; \mathcal A) = [h(\alpha_i, \alpha_j)] = M_n(K)$$

>[!example] Przykład
Niech $h : \R^2 \times \R^2 \to \R$ będzie dana wzorem $h((x_1, x_2), (y_1, y_2)) = x_1y_1 - 2x_1y_2 + 3x_2y_1 + 5x_2y_2$. Niech $\mathcal A = ((1, 1), (0, 4))$. Wówczas:
$$G(h; st) = \begin{bmatrix} 1 & -2 \\ 3 & 5 \end{bmatrix} \quad \quad G(h;\mathcal A) = \begin{bmatrix} 7 & 12 \\ 32 & 80 \end{bmatrix}$$

>[!hint] Obliczanie wartości formy dwuliniowej na wektorach za pomocą macierzy formy
Dla dowolnych wektorów $\alpha = x_1\alpha_1 + \ldots + x_n \alpha_n$ oraz $\beta = y_1\alpha_1 + \ldots + y_n\alpha_n$ przestrzeni $V$ mamy
>$$h(\alpha, \beta) = [x_1 \;  \ldots \; x_n] \; G(h; \mathcal A) \begin{bmatrix} y_1 \\ \vdots \\ y_n \end{bmatrix} $$
>
*Dowód.* Dla $G(h; \mathcal A) = [a_{ij}]$ mamy
>$$\begin{align*}[x_1 \;  \ldots \; x_n] \; G(h; \mathcal A) \begin{bmatrix} y_1 \\ \vdots \\ y_n \end{bmatrix} &= \sum_{i = 1}^n x_i\sum_{j=1}^n a_{ij}y_j \\ &= \sum_{1 \le i, j\le n} a_{ij}x_iy_j \\ &= \sum_{1 \le i, j\le n}h(\alpha_i, \alpha_j) x_iy_j \\ &= \sum_{j=1}^n h(\sum_{i=1}^n x_i\alpha_i,\alpha_j)y_j \\ &= h(\sum_{i=1}^n x_i\alpha_i, \sum_{j=1}^n y_i\alpha_j) \\ 
&= h(\alpha, \beta) \end{align*}$$
$$\qed$$
