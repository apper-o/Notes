Dla wszystkich $x > 0$ zachodzi wzór
$$\Gamma (x) = \frac{e^{-\gamma x}}{x} \cdot \lim_{n\to \infty} \prod_{k=1}^n \frac{\exp(x / k)}{1 + \frac xk} = \frac{e^{-\gamma x}}{x}\prod_{k=1}^\infty \frac{\exp(x/k)}{1+\frac xk}$$
*Dowód.* Rozpisujemy funkcję gamma
$$\begin{align*}
\Gamma(x) &= \lim_{n\to \infty} \frac{n! \cdot n^x}{(x+n)\cdot \ldots \cdot (x+1)x} \\
&= \frac 1x \lim_{n\to \infty} \frac{e^{x\log n}}{(1+\frac xn)\cdot \ldots \cdot (1+\frac{x}{1})} \\ 
&= \frac 1x \lim_{n \to \infty} e^{x (\log n - 1 - \frac 12 - \ldots - \frac 1n)} \cdot \prod_{k=1}^n \frac{\exp(x / k)}{(1+\frac xk)}
\end{align*}$$
