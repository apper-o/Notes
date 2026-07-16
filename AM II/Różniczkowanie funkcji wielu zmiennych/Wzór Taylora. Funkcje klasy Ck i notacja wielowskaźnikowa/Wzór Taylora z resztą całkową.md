### Definicja: Wzór Taylora z resztą całkową (bez dowodu)
~
Załóżmy, że $\Omega \subset \R^n$ jest zbiorem otwartym i $f \in \C^k (\Omega, \R^m)$. Jeśli kula $B(\mathbf a, \delta) \subset \Omega$ dla pewnego $\delta > 0$, to wówczas
$$f(\mathbf a + \mathbf h) = \sum_{|\alpha| \le k} \frac 1{\alpha!} D^\alpha f(\mathbf a) \mathbf h^\alpha + R_k(\mathbf a, \mathbf h)$$
dla $\| \mathbf h \| < \delta$, gdzie reszta
$$R_k(\mathbf x, \mathbf h) = k\int_0^1 (1-t)^{k-1} \sum_{|\alpha| = k} \frac{1}{\alpha!} \Big (D^\alpha f(\mathbf a + t \mathbf h) - D^\alpha f(\mathbf a) \Big) \mathbf h^\alpha dt$$
Sumowanie po prawej stronie odbywa się względem *wszystkich* wielowskaźników długości $| \alpha | \le k$.
Dla wielowskaźnika $\alpha = (\alpha_1, \ldots, \alpha_n)$ wyrażenie $\mathbf h^\alpha$ jest skalarem ($\mathbf h^\alpha = h_1^{\alpha_1} \cdot \ldots \cdot h_n^{\alpha_n}$) , a $D^\alpha$ to operator różniczkowania cząstkowego., czyli $D^\alpha f(\mathbf a)$ to wektor.

*Dowód.* Strona 50
<!--SR:!2026-07-16,1,210-->

---
### Wniosek: Wzór Taylora z resztą w postaci Lagrange'a w rozwinięciu stopnia 2 (bez dowodu)
~
Jeśli $\Omega \subset \R^n, f \in C^2(\Omega, \R)$ i odcinek $[\mathbf a, \mathbf a + \mathbf h] \subset \Omega$, gdzie $\mathbf h = (h_1, \ldots, h_n)$ to istnieje wówczas punkt $\theta \in (0,1)$ taki, że
$$f(\mathbf a + \mathbf h) = f(\mathbf a) + \sum_{i=1}^n f_{x_i}(\mathbf a) h_i + \frac 12 \sum_{i,j=1}^n f_{x_ix_j} (\mathbf a + \theta \mathbf h) h_ih_j$$
*Dowód.* Parametryzujemy odcinek $[\mathbf{a}, \mathbf{a}+\mathbf{h}]$ za pomocą funkcji jednej zmiennej $g: [0,1] \to \mathbb{R}$:
$$g(t) = f(\mathbf{a} + t\mathbf{h})$$
Mamy $g(0) = f(\mathbf{a})$ oraz $g(1) = f(\mathbf{a}+\mathbf{h})$. Pochodne to:
- $g'(t) = \sum_{i=1}^n f_{x_i}(\mathbf{a} + t\mathbf{h})h_i \implies g'(0) = \sum_{i=1}^n f_{x_i}(\mathbf{a})h_i$
- $g''(t) = \sum_{i,j=1}^n f_{x_i x_j}(\mathbf{a} + t\mathbf{h})h_i h_j$
Z rozwinięcia Taylora dla funkcji jednej zmiennej $g$ wokół $t_0=0$ w punkcie $t=1$ z resztą w postaci całkowej otrzymujemy: $$g(1) = g(0) + g'(0) + \int_0^1 (1-t)g''(t)\,dt$$Zastosowanie twierdzenia o wartości średniej dla całek:
Ponieważ funkcja wagowa $w(t) = 1-t$ jest nieujemna na $[0,1]$, a $g''$ jest ciągła, istnieje $\theta \in (0,1)$ takie, że:
$$\int_0^1 (1-t)g''(t)\,dt = g''(\theta) \int_0^1 (1-t)\,dt$$
Obliczamy prostą całkę: $\int_0^1 (1-t)\,dt = \left[ t - \frac{t^2}{2} \right]_0^1 = \frac{1}{2}$. Stąd reszta przyjmuje postać:
$$R_1 = \frac{1}{2}g''(\theta) = \frac{1}{2} \sum_{i,j=1}^n f_{x_i x_j}(\mathbf{a} + \theta\mathbf{h})h_i h_j$$
Podstawienie wyznaczonych wartości do równania $g(1) = g(0) + g'(0) + R_1$ kończy dowód. $\blacksquare$
<!--SR:!2026-07-16,3,250-->
