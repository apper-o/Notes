Załóżmy, że
1. $K \subset \R^n$ jest zbiorem zwartym
2. funkcja $f : K \to \R$ jest ciągła
Wówczas $f$ jest jednostajnie ciągła na $K$.


*Dowód (tak samo jak dla funkcji 1 zmiennej).* Przez sprowadzenie do sprzeczności. Załóżmy, że funkcja $f$ jest ciągła na $K$, ale nie jest na nim jednostajnie ciągła. Oznacza to, że istnieje takie $\varepsilon > 0$, że dla każdego $\delta > 0$ można wskazać punkty $x, y \in K$ spełniające warunek $\|x - y\| < \delta$, dla których zachodzi $\big|f(x) - f(y)\big| \ge \varepsilon$.

Biorąc $\delta_j = \frac{1}{j}$ dla $j \in \mathbb{N}$, możemy skonstruować dwa ciągi $(x_j) \subset K$ oraz $(y_j) \subset K$ takie, że dla każdego $j$ zachodzi:
$$\|x_j - y_j\| < \frac{1}{j} \quad \text{oraz} \quad \big|f(x_j) - f(y_j)\big| \ge \varepsilon$$
Ponieważ zbiór $K$ jest zwarty, z ciągu $(x_j)$ można wybrać podciąg $(x_{j_k})$ zbieżny do pewnego punktu $a \in K$. Zauważmy, że odpowiadający mu podciąg $(y_{j_k})$ również zbiega do punktu $a$, co wynika z nierówności trójkąta:
$$\|y_{j_k} - a\| \le \|y_{j_k} - x_{j_k}\| + \|x_{j_k} - a\| < \frac{1}{j_k} + \|x_{j_k} - a\|$$
Oba składniki prawej strony dążą do zera, gdy $k \to \infty$, więc $\lim_{k \to \infty} y_{j_k} = a$

Skoro funkcja $f$ jest ciągła w punkcie $a \in K$, to
$$\lim_{k \to \infty} f(x_{j_k}) = f(a) \quad \text{oraz} \quad \lim_{k \to \infty} f(y_{j_k}) = f(a)$$
czyli
$$\lim_{k \to \infty} \big| f(x_{j_k}) - f(y_{j_k}) \big| = |f(a) - f(a)| = 0$$
Otrzymujemy sprzeczność, bo miało zachodzić $\big| f(x_{j_k}) - f(y_{j_k}) \big| \ge \varepsilon > 0$.