Niech $V$ będzie przestrzenią nad ciałem $K$ charakterystyki różnej od $2$ o bazie $\mathcal B = (\beta_1, \ldots, \beta_n)$ oraz niech forma kwadratowa $q$ zapisuje się w bazie $\mathcal B$ macierzą $G(q, \mathcal B) = [b_{ij}]$, czyli
$$q(x_1\beta_1 + \ldots + x_n\beta_n) = \sum_{i,j=1}^n b_{ij}x_ix_j$$
Wówczas istnieje macierz odwracalna $P \in M_n(K)$ taka, że
$$\begin{bmatrix} x_1 \\ \vdots \\ x_n \end{bmatrix} = P \cdot \begin{bmatrix} y_1 \\ \vdots \\ y_n \end{bmatrix}$$
oraz taka, że dla bazy $\mathcal A = (\alpha_1, \ldots, \alpha_n)$ przestrzeni $V$ spełniającej $P = M(\id)_\mathcal A^\mathcal B$ mamy
$$q(y_1\alpha_1 + \ldots + y_n\alpha_n) = a_1y_1^2 + \ldots + a_ny_n^2$$
*Intuicja.* Da się tak zamienić współrzędne z bazy $\mathcal B$ na bazę $\mathcal A$, że wszystkie wyrazy postaci $x_ix_j$ dla $i \ne j$ znikają. 

### Dowód
Indukcja po wymiarze $V$. Dla $n=1$ teza jest jasna. Niech $\dim V = n > 1$.
**Przypadek 1.** Istnieje $i$ takie, że $b_{ii} \ne 0$. Wówczas bez straty ogólności można założyć, że $b_{11} \ne 0$. Wiemy, że $b_{ij} = b_{ji}$, a zatem
$$q(\sum_{i=1}^n x_i\beta_i ) = \sum_{i,j=1}^n b_{ij}x_ix_j = \frac{1}{b_{11}}(b_{11}x_1 + b_{12}x_2 + \ldots + b_{1n}x_n)^2 + \sum_{i,j=2}^n b'_{ij}x_ix_j = \frac 1 {b_{11}} y_1^2 + \sum_{i,j=2}^n b_{ij}'x_ix_j$$
czyli w tym przypadku mamy liniową zamianę zmiennych o macierzy $P^{-1}$ postaci:
$$P^{-1} = \begin{bmatrix} b_{11} & b_{12} & \dots & b_{1n} \\ 0 & 1 & \dots & 0 \\ \vdots & \vdots & \ddots & \vdots \\ 0 & 0 & \dots & 1 \end{bmatrix},$$
co daje $\sum_{i=1}^{n} x_i\beta_i = \sum_{i=1}^{n} y_i\beta_i$. Dalszy ciąg wynika z założenia indukcyjnego.

**Przypadek 2.** Dla każdego $i$ mamy $b_{ii} = 0$. Jeśli $b_{ij} = 0$ to $q$ jest zerowa i teza jest oczywista. Załóżmy, że $b_{12} \ne 0$. Wtedy podstawiając $x_1 = y_1 + y_2, x_2 = y_1-y_2, x_3 = y_3, \ldots, x_n = y_n$, czyli stosując liniową zamianę zmiennych o macierzy
$$P = \begin{bmatrix} 1 & 1 & 0 & \dots & 0 \\ 1 & -1 & 0 & \dots & 0 \\ 0 & 0 & 1 & \dots & 0 \\ \vdots & \vdots & \vdots & \ddots & \vdots \\ 0 & 0 & 0 & \dots & 1 \end{bmatrix},$$
dostajemy $c_{ij} \in K$ takie, że
$$q(\sum_{i=1}^n y_i\gamma_i) = \sum_{i,j=1}^n c_{ij}y_iy_j$$
przy czym $c_{11} = b_{12} \ne 0$, co sprowadza tezę do Przypadku 1.