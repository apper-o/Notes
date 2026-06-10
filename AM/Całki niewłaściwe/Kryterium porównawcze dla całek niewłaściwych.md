### I Kryterium porównawcze
Jeśli $f, g$ są nieujemny i ciągłe na przedziale $[a, \infty)$ i istnieją $a_1 \ge a$ i $C > 0$ takie, że $C \cdot f(x) \ge g(x)$ dla wszystkich $x > a_1$ to:
* ze zbieżności całki $\int_a^\infty f(x)dx$ wynika zbieżność całki $\int_a^{\infty} g(x)dx$
* z rozbieżności całki $\int_a^\infty g(x)dx$ wynika rozbieżność całki $\int_a^\infty f(x)dx$.

### II Kryterium porównawcze
Niech $f, g : [a, \infty) \to \R$ ciągłe, różniczkowalne i dodatnie, oraz dla $x_0 \ge a$ prawdziwa jest równość
$$\frac{f'(x)}{f(x)} \le \frac{g'(x)}{g(x)} \quad \text{dla } x\ge x_0$$
Wówczas
* $\int_{x_0}^\infty g(x) \ dx < \infty \implies \int_{x_0}^\infty f(x) \ dx < \infty$
* $\int_{x_0}^\infty f(x) \ dx= \infty \implies \int_{x_0}^\infty g(x) \ dx = \infty$
### Kryterium asymptotyczne
Jeśli $f, g : [a, \infty) \to \R$ są ciągłe i dodatnie (od pewnego miejsca $a > a_0$) oraz
$$\lim _{x\to \infty} \frac{g(x)}{f(x)} = k$$
Wówczas
* Jeśli $0 < k < \infty$ to $\int_a^\infty f(x) \ dx$ zbieżne $\iff \int_a^\infty g(x) \ dx$ zbieżne
* Jeśli $k = 0$ to $\int_a^\infty f(x) \ dx$ zbieżna $\implies \int_a^\infty g(x) \ dx$ zbieżne
* Jeśli $k = \infty$ to $\int_a^\infty f(x) \ dx$ rozbieżna $\implies \int_a^\infty g(x) \ dx$ rozbieżna

