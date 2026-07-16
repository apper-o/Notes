### Warunek dostateczny różniczkowalności
~
Niech $f : \R^n \supset \Omega \to \R^m$. Załóżmy, że wszystkie pochodne cząstkowe $\frac{\partial f}{\partial x_i}$
1. istnieją na całej kuli $B(\mathbf a, r) \subset \Omega$, gdzie $r > 0$
2. są ciągłe w punkcie $\mathbf a$

Wówczas $f$ jest **różniczkowalna** w punkcie $\mathbf a \in \Omega$ oraz zachodzi wzór
$$Df(\mathbf a) \mathbf h = \sum_{i=1}^n h_i \frac{\partial f}{\partial x_i} (\mathbf a), \quad \quad \mathbf h = (h_1, \ldots, h_n ) \in \R^n$$

*Dowód.* Skoro różniczkowalność funkcji jest równoważna różniczkowalności funkcji składowych (zob. Wniosek 2 z [[Różniczkowalność funkcji wielu zmiennych]]) wystarczy przeprowadzić dowód dla $m = 1$. Dla uproszczenia zapisu niech $n = 2$. Wtedy $\mathbf h = (h_1, h_2), \| \mathbf h \| < r$.
Celem dowodu jest wykazanie, że funkcja jest różniczkowalna za pomocą wzoru: (zob. definicja w [[Różniczkowalność funkcji wielu zmiennych]])
$$f(\mathbf a + \mathbf h) = f(\mathbf a) + Df(\mathbf a)(h) + r(\mathbf h) \cdot \| \mathbf h\|$$
Określmy funkcje jednej zmiennej $F_1, F_2$ tak, że dla $\mathbf a = (a_1, a_2)$ mamy:
$$F_1(t) = f(a_1 + t, a_2 + h_2), \quad t\in [0, h_1]$$
$$F_2(t) = f(a_1, a_2 + t), \quad t \in [0, h_2]$$
Z twierdzenia Lagrange o wartości średniej sprawdzamy, że dla pewnych punktów pośrednich $\theta _ i = \theta_i (\mathbf h) \in [0, h_i]$ dla $i = 1, 2$ jest
$$\begin{align*}
f(\mathbf a + \mathbf h) - f(\mathbf a) &= \Big( F_1(h_1) - F_1(0)\Big ) + \Big (F_2(h_2) - F_2(0) \Big) \\
&= (h_1-0)F_1'(\theta_1) + (h_2-0)F_2'(\theta_2) \\
&= h_1 \frac{\partial f}{\partial x_1} (a_1 + \theta_1, a_2 + h_2) + h_2\frac{\partial f}{\partial x_2}(a_1, a_2 + \theta_2) \\
&= h_1 \frac{\partial f}{\partial x_1}(\mathbf a) + h_2 \frac{\partial f}{\partial x_2}(\mathbf a) + R(\mathbf h)
\end{align*}$$
gdzie reszta spełnia
$$R( \mathbf h ) = h_1 \Big (\frac{\partial f}{\partial x_1} (\mathbf p_1) - \frac{\partial f}{\partial x_1} (\mathbf a) \Big) + h_2 \Big( \frac{\partial f}{\partial x_2} (\mathbf p_2) - \frac{\partial f}{\partial x_2}(\mathbf a) \Big)$$
Z nierówności Schwarza wynika, że dla $\| \mathbf h \| < \delta < r$ jest
$$0 \le |R(\mathbf h) | \le \sqrt{2}\|\mathbf h\| \cdot \max_{i=1,2} \Big (\sup_{o \in B(\mathbf a, \delta)} \Big | \frac{\partial f}{\partial x_i} (\mathbf p) - \frac{\partial f}{\partial x_i}(\mathbf a) \Big | \Big )$$
Jednak, dzięki ciągłości $\frac{\delta f}{\delta x_i}$ w punkcie $\mathbf a$ mamy:
$$\sup_{\mathbf a \in B(\mathbf a, \delta)} \Big | \frac{\delta f}{\delta x_i}(\mathbf p) - \frac{\delta f}{\delta x_i} (\mathbf a) \Big | \to 0 \quad \quad \text{dla } \delta \to 0$$
Zatem
$$R(\mathbf h) = \| \mathbf h\| \cdot r ( \mathbf h)$$
gdzie $r(\mathbf 0 ) = 0$ oraz $r(\mathbf h) \to 0$ dla $\mathbf h\to \mathbf 0$. Z definicji z funkcją błędu wynika teraz, że:
$$Df(\mathbf a) = \Big ( \frac{\partial f}{\partial x_1} (\mathbf a), \frac{\partial f}{\partial x_2} (\mathbf a) \Big )$$
a zatem funkcja jest różniczkowalna.
<!--SR:!2026-07-16,1,210-->
