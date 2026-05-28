Niech $f : [a, \infty) \to \R$ będzie funkcją ciągłą. Jeśli istnieje skończona granica
$$\lim_{y\to \infty} \int_a^y f(x)dx$$
to nazywamy ją całką niewłaściwą funkcji $f$ na przedziale $[a, \infty)$ i oznaczamy
$$\int _a^\infty f(x) dx$$
Mówimy wtedy, że całka niewłaściwa $f$ na $[a, \infty)$ jest zbieżna. Jeśli granica nie istnieje, to mówimy, że całka $\int_a^\infty f(x)dx$ jest rozbieżna. 
Analogicznie definiujemy całkę niewłaściwą funkcji $f : (-\infty, a] \to \R$, a także dla funkcji całkowalnych w sensie Riemanna.
### Przykłady
>[!example] Przykład 1
Niech $f(x) = e^{-x}$ dla $x \in [0, \infty)$. Dla dowolnej liczby $y > 0$ mamy
$$\int_0 ^y e^{-x} dx = -e^{-x} \Big | _0 ^y = 1 - e ^{-y}$$
Dla $y\to +\infty$ mamy $1 - e^{-y} \to 1$, dlatego
$$\int_0^\infty e^{-x}dx = 1$$

>[!example] Przykład 2
>Niech $f(x) = \frac{1}{x^s}, x\ge 1, s\in \R$. Wówczas
$$\int _1 ^y f(x) dx = \int _1 ^y \frac 1{x^s} dx = \begin{cases} \log x \Big | _1 ^ y = \log y & \text{dla } s = 1 \\ \frac{x^{1-s}}{1-s} \Big | _1 ^ y = \frac{y^{1-s}-1}{1-s} & \text{dla } s\ne 1\end{cases}$$
Dla $s = 1$ oraz $y \to \infty$ granica całek jest nieskończona, a zatem całka jest rozbieżna.
Dla $s \ne 1$ oraz $y \to \infty$ granica całek $\int_1^y f dx$ jest skończona wtw, gdy $1-s <0$. Dla takich $s$ mamy
$$\int _1 ^\infty \frac 1{x^s} dx = \lim_{y\to \infty} \frac{y^{1-s}-1}{1-s} = \frac{-1}{1-s}$$
Dla pozostałych $s$ całka $\int_1^\infty x^{-s}dx$ jest rozbieżna.
### Obserwacja
>[!hint] 
>Jeśli istnieje całka $\int_a ^\infty f(x)dx$ to dla każdego $b > a$ istnieje $\int_b^\infty f(x)dx$ i prawdziwa jest równość
$$\int _a^\infty f(x)dx = \int_a^b f(x)dx + \int_b^\infty f(x)dx$$


