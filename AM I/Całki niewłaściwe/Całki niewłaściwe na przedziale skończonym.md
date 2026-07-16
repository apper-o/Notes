Niech $f:(a, b] \to \R$ będzie funkcją ciągłą (lub ograniczoną i całkowalną w sensie Riemanna). Mówimy, że całka niewłaściwa $\int _a^b f(x) dx$,  jest zbieżna, gdy istnieje skończona granica
$$\lim_{\eps \to 0^+} \int_{a + \eps}^b f(x)dx =: \int_a^b f(x)dx$$
Jeśli ta granica nie istnieje lub jest nieskończona, to mówimy, że całka jest rozbieżna.

### Przykład
##### Przykład 1
Całka
$$\int_0^1 x^{-s}dx$$
jest zbieżna dla $s < 1$ i rozbieżna dla $s \ge 1$:
$$\int _0^1 x^{-s}dx = \lim_{\eps \to 0^+}  \int_{\eps}^1 x^{-s} dx = \begin{cases} \log x \Big | _\eps ^1 = \log \frac 1 \eps & \text{dla } s = 1\\ \frac{x^{1-s}}{1-s} \Big |_\eps ^1 = \frac{1-\eps^{1-s}}{1-s} & \text{dla } s\ne 1 \end{cases}$$
Gdy $s= 1$ to $\log(\frac 1 \eps) \to +\infty$ dla $\eps \to 0^+$. Dla $s\ne 1$ zbieżność całki jest równoważna istnieniu skończonej granicy $\eps^{1-s}$ przy $\eps \to 0^+$ tzn. $1-s > 0$.
##### Przykład 2
Można korzystać z krytermium porównawczego. Całka
$$\int_0^1 \frac{1-\cos x}{x^3} dx$$
jest zbieżna bo...