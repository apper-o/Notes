Niech $f:[a,b] \to \R$ ciągła.

Dla każdego $\eps > 0$ istnieje $\delta > 0$, że jeśli 
* $a = x_0 < x_1 < \ldots < x_{n-1} < x_n = b$
* $x_{i} < x_{i-1}$ dla $i \in \{1,2,\ldots, n\}$
* $t_i \in [x_{i-1}, x_i]$

Wówczas
$$\left | \int_a^b f(x)dx - \sum_{i=1}^n f(t_i)(x_i-x_{i-1})\right | < \eps$$


*Dowód.* Z addytywności całki przez indukcję otrzymujemy
$$\int_a^b f(x)dx = \sum_{i=1}^n \int_{x_{i-1}}^{x_i} f(x)dx$$
Z nierówności trójkąta
$$
\begin{align*}
\left|\int_a^b f(x)dx- \sum_{i=1}^nf(t_i)(x_{i}-x_{i-1})\right| &= \left | \sum_{i=1}^n \int_{x_{i-1}}^{x_i} f(x)dx - f(t_i)(x_{i}-x_{i-1}) \right| \\ 
&\le \sum_{i=1}^n \left | \int _{x_i-1}^{x_i} f(x)dx - f(t_i)(x_i - x_{i-1})\right | = \Delta
\end{align*}
$$

Korzystamy z jednostajnej nierówności $f$ na $[a,b]$. Wybierzmy $\delta > 0$ tak, że dla $|s-t| < \delta$ mamy $|f(s) - f(t)| < \eta$. Z Wniosku wynika, że istnieje $\xi \in (x_{i-1},x_i)$ taki, że
$$\int_{x_{i-1}}^{x_i}f(x)dx=f(\xi_i)(x_i-x_{i-1})$$
Skoro dobraliśmy długości przedziału tak, że $|x_i - x_{i-1}| < \delta$ to wówczas
$$
\begin{align*}
|f(t_i)(x_{i}-x_{i-1}) - \int_{x_{i-1}}^{x_i}f(x)dx| &= |f(t_i) - f(\xi_i)|(x_{i}-x_{i-1}) \\
&\le \eta(x_i- x_{i-1})
\end{align*}
$$
Zatem 
$\Delta = \sum_{i-1}^n \left | \right|$


*zdjecie ze skryptu*


#### Przykład - pole koła
Ćwiartka koła stanowi obszar pod wykresem funkcji $f(x) = \sqrt{1-x^2}$ na przedziale $[0, 1]$. Zatem
$$P = 4 \int_0^1\sqrt{1-x^2}dx = 4 \cdot \frac 12\cdot  \left(\arcsin x + x\sqrt{1-x^2}\right) \Big |_0^1 = 2(\arcsin1 - \arcsin0) = \pi$$





#### Twierdzenie o sumach całkowych
Niech $f:[a,b] \to \R$ będzie ciągła.

Wówczas
$$\lim_{n\to\infty} \frac{b-a}{n}\sum_{k=1}^nf(a+k\frac{b-a}{n}) =\int_a^bf(x)dx$$
*Dowód.* Punkty $x_k = a + k\frac{b-a}{n}$ dla $k=0,1, \ldots, n$ dzielą $[a,b]$ na $n$ równych części. Wystarczy skorzystać z granicy ciągu i zastosować *twierdzenie o przybliżaniu całek sumami częściowymi*.

#### Przykład 1
Niech 
$$c_n = \frac{1}{n+1} + \frac 1{n+2} + \ldots + \frac 1 {2n}$$
Przekształcamy
$$c_n = \frac{1}{n(1+\frac 1n)} + \frac1 {n(1+\frac 2n)} + \ldots + \frac{1}{n(1 + \frac nn)} = \frac 1n\sum_{k=1}^nf(\frac kn )$$
dla $f(x) = \frac{1}{1+x}$. Na mocy twierdzenie o sumach całkowych 
$$\lim_{n\to\infty} c_n = \int_0^1 \frac{1}{1+x}dx = \log(1+x) \Big|_0^1 = \log 2$$

#### Przykład 2
Niech 
$$d_n = \frac{n}{n^2+1^2} + \frac{n}{n^2+2^2} + \ldots + \frac{n}{n^2+n^2}$$
Skracając liczniki i mianowniki przez $n^2$ otrzymujemy
$$d_n=\frac 1n \left( \frac{1}{1+\frac{1^2}{n^2}} \right) + \left( \frac{1}{1+\frac{2^2}{n^2}} \right) + \ldots + \left( \frac{1}{1+\frac{n^2}{n^2}} \right) = \frac 1n\sum_{k=1}^n f\left(\frac kn \right) $$
dla $f(x) = \frac{1}{1+x^2}$. Na mocy twierdzenia o sumach całkowych
$$\lim_{n\to \infty} d_n = \int_0^1 \frac 1 {1+x^2} dx = \arctg x \Big |_0^1 = \frac \pi 4$$