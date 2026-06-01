Niech $g \in C^{n+1}([a,b])$, gdzie $a < x < b$. Wówczas
$$g(x) = g(a) + \sum_{k=1}^n \frac{g^{(k)}(a)}{j!}(x-a)^j + \int_a^x \frac{(x-t)^k}{k!} g^{(k+1)}(t) dt$$
**Dowód.** Ustalmy $x \in (a, b)$. Obliczymy całkę we wzorze, posługując się wzorem na [[Wielokrotne całkowanie przez części]] na przedziale $[a, x]$. 

Niech $N = k + 1$ oraz $f(t) = \frac{(x - t)^k}{k!}$. Przy takich oznaczeniach:

$$
\begin{aligned}
\int_{a}^{x} \frac{(x - t)^k}{k!} g^{(k+1)}(t) \, dt &= \int_{a}^{x} f(t) g^{(N)}(t) \, dt \\
&= \left. \left( fg^{(N-1)} - f'g^{(N-2)} + \dots + (-1)^{N-1} f^{(N-1)}g \right) \right|_{a}^{x} \\
&\quad + (-1)^N \int_{a}^{x} f^{(N)}(t) g(t) \, dx \quad \text{(9.55)} \\
&= \left. \left( fg^{(N-1)} - f'g^{(N-2)} + \dots + (-1)^{N-1} f^{(N-1)}g \right) \right|_{a}^{x}
\end{aligned}
$$

gdyż $f^{(N)} \equiv 0$, bowiem $f$ jest wielomianem stopnia $k < N = k + 1$. 

Różniczkując $f$, otrzymujemy:
$$f^{(j)}(t) = (-1)^j \frac{(x - t)^{k-j}}{(k - j)!}, \quad j = 0, 1, \dots, k.$$

Dlatego dla $0 \le j < k = N - 1$ jest:
$$\left. (-1)^j f^{(j)} g^{(N-1-j)} \right|_{a}^{x} = -\frac{(x - a)^{k-j}}{(k - j)!} g^{(N-1-j)}(a) = -\frac{(x - a)^{k-j}}{(k - j)!} g^{(k-j)}(a),$$

natomiast dla $j = k = N - 1$ otrzymujemy $f^{(k)} \equiv (-1)^k$ i:
$$\left. (-1)^j f^{(j)} g^{(N-1-j)} \right|_{a}^{x} = g(x) - g(a)$$

Podstawiając te wyrażenia do wzoru, znajdujemy wartość ostatniej sumy i sprawdzamy, że:
$$\int_{a}^{x} \frac{(x - t)^k}{k!} g^{(k+1)}(t) \, dt = g(x) - g(a) - \sum_{i=1}^{k} \frac{(x - a)^i}{i!} g^{(i)}(a)$$

(wygodnie jest zmienić indeks $k - j$ na $i$ i dopasować granice sumowania). Dowód jest zakończony. $\square$