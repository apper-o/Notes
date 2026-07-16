Załóżmy, że:
1. $f,g : [a, \infty) \to \R$ są ciągłe
2. Funkcja $g$ jest monotoniczna i ma granicę równą $0$ dla $x \to +\infty$
3. Istnieje taka liczba $M > 0$, że dla wszystkich $x_2 > x_1 \ge a$ jest
$$\Big | \int_{x_1}^{x_2}f(x)dx \Big| < M$$
Wówczas całka 
$$\int_a^\infty f(x)g(x)dx$$
jest zbieżna

*Dowód.* Sprawdzimy warunek Cuachy'ego dla całek niewłaściwych. Ustalmy $\eps > 0$. Dobierzmy $K > a$ tak, aby mieć $|g(x)| < \frac{\eps} {2M}$ dla wszystkich $x > K$. Z [[Drugie twierdzenie o wartości średniej dla całki]] wynika, że dla dowolynch $y_2 > y_1 > K$ znajdzie się punkt $\xi \in [y_1, y_2]$ taki, że
$$\begin{align*} \left | \int_{y_1}^{y_2} f(x)g(x) dx\right | &= \left | g(y_1)\int _{y_1}^\xi f(x)dx + g(y_2)\int_\xi^{y_2}f(x)dx\right | \\
&\le \left | g(y_1)\int _{y_1}^\xi f(x)dx \right | + \left | g(y_2)\int_\xi^{y_2}f(x)dx\right |\\
&< 2 \cdot \frac{\eps}{2M} \cdot M = \eps
\end{align*}$$


### Przykład 
>[!example] Całka Dirichleta
>Z podanego kryterium można wywnioskować zbieżność całki Dirichleta
$$\int _0^\infty \frac {\sin x} x \; dx$$
Dla $g(x) = x^{-1}$ mamy $g(x) \to 0$ dla $x \to +\infty$ oraz $g$ jest monotoniczna. Niech $f(x) = \sin x$ wtedy dla dowolnych $x_2>x_1 \ge 0$ mamy $\Big | \int_{x_1}^{x_2} f(x) dx \Big| = |-\cos x_2 + \cos x_1| \le 2$, a zatem całka jest zbieżna na mocy kryterium.

