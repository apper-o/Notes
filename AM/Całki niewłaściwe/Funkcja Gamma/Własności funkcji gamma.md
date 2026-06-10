Funkcja $\Gamma$ ma następujące własności:
$$\begin{align*}
\Gamma(1) = 1, \quad \Gamma(a+1) = a\Gamma(a) \quad &\text{ dla wszystkich } a>0 \\ 
\Gamma(n) = (n-1)! \quad &\text{ dla każdego } n\in \N 
\end{align*}$$
*Dowód.* Wprost z definicji mamy:
$$\Gamma(1) = \int_0^\infty t^{1-1}e^t \ dt = \int_0^\infty e^{-t} \ dt = -e^{-t} \Big |_0^\infty = 1$$
Całkując przez części sprawdzamy, że
$$\Gamma(a) = \int_0^\infty t^{a-1}e^{-t} \ dt = \Big [ \frac{t^a}{a}e^{-t} \Big]_0^\infty + \int_0^\infty t^ae^{-t} \ dt = 0 + \frac{\Gamma(a+1)}{a} \implies \Gamma(a+1)=a\Gamma(a)$$


Własność ta wskazuje na to, że $\Gamma : (0, \infty) \to (0 , \infty)$ jest jednym z możliwych przedłużeń funkcji $n \mapsto n!$ ze zbioru licz naturalnych na liczby dodatnie. Takich funkcji jest nieskończenie wiele (zobacz przykład: $f(x) = \Gamma(x) + A \cdot \sin(\pi x)$), ale funkcja $\Gamma$ wyróżnia się tym, że  $$\log \Gamma : (0, \infty) \to \R$$
jest funkcją wypukłą.