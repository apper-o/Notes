### Twierdzenie Banacha o punkcie stałym
~
Jeśli
1. $(X, \varrho)$ jest przestrzenią metryczną zupełną
2. $T: X \to X$ jest odwzorowaniem zwężającym (kontrakcją)
To wówczas $T$ ma dokładnie jeden punkt stały $\mathbf x \in X$.

**Poglądowa interpretacja:** jeśli rozłożony plan miasta upuścimy na jednej z ulic w tym mieście, to jest dokładnie jeden taki punkt planu, który znalazł się idealnie w tym miejscu, które przedstawia.

*Dowód.* Odwzorowanie zwężające nie może mieć dwóch różnych punktów stałych. W przeciwnym wypadku jeśli $T(\mathbf x) = \mathbf x$ i $T(\mathbf  y) = \mathbf y$ to wtedy
$$\varrho(\mathbf  x, \mathbf  y) = \mathbf \varrho \Big (T(\mathbf  x), T(\mathbf  y) \Big) \le \lambda \varrho (\mathbf  x, \mathbf  y)$$
Ponieważ $\lambda \in (0,1)$, więc musi zachodzić równość $\varrho(\mathbf x, \mathbf y) = 0$, czyli $\mathbf x = \mathbf  y$.

Pozostaje wykazać istnienie punktu stałego. Niech $\mathbf x_0 \in X$ będzie dowolnym punktem. Rozpatrzmy zdefiniowany rekurencyjnie ciąg $\mathbf x_{n+1} = T(\mathbf x_n)$. Ponieważ $T$ jest kontrakcją, więc
$$\begin{align*}
\varrho(\mathbf  x_{n+1}, \mathbf x_n) &= \varrho\Big( T(\mathbf x_n), T(\mathbf  x_{n-1}) \Big) \\
&\le \lambda \varrho(\mathbf  x_n, \mathbf x_{n-1}) \\
&\le \lambda^2 \varrho(\mathbf x_{n-1}, \mathbf x_{n-2}) \le \ldots \le \lambda^2 \varrho(\mathbf x_1, \mathbf x_0)
\end{align*}$$
dla pewnej liczby $\lambda \in (0,1)$. Jeśli $m > n$, to na mocy nierówności trójkąta
$$\begin{align*}
\varrho(\mathbf  x_m, \mathbf  x_n) &\le \varrho(\mathbf  x_m, \mathbf x_{m-1}) + \ldots + \varrho(\mathbf x_{n+1}, \mathbf x_n) \\
&\le \sum_{j=n}^{m-1} \lambda^j\varrho(\mathbf x_1, \mathbf x_0) \le \sum_{j=n}^\infty \lambda^j \varrho(\mathbf x_1, \mathbf x_0) = \lambda^n \frac{\varrho(\mathbf x_1, \mathbf x_0)}{1 - \lambda} = C\lambda^n
\end{align*}$$
gdzie stała $C$ nie zależy od $n$. Zatem ciąg $(\mathbf x_n)$ spełnia warunek Cauchy'ego, a więc jest zbieżny, gdyż przestrzeń $(X, \varrho)$ jest zupełna. Niech $\mathbf x = \lim \mathbf x_n$. Wobec ciągłości $T$
$$T(\mathbf  x) = T(\lim \mathbf x_n) = \lim T(\mathbf  x_n) = \lim \mathbf x_{n+1} = \mathbf  x$$
<!--SR:!2026-07-16,1,210-->
