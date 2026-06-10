Niech
$$\Gamma_n(x) = \frac{n! \cdot n^x}{(x+n) \cdot \ldots \cdot (x+1)x}$$
Dla wszystkich $x > 0$ prawdziwy jest wzór
$$\Gamma(x) = \lim_{n \to \infty} \Gamma_n(x)$$
*Dowód.* 
Wiemy już z [[Twierdzenie Bohra]], że dla $g(x) = \lim_{n\to\infty} \Gamma_n(x)$ mamy $g(x) = \Gamma(x)$ dla $x \in (0, 1]$. Z równości $g(x+1) = xg(x)$ oraz $\Gamma(x+1) = x\Gamma(x)$.  






### Wniosek
$\Gamma(\frac 12) = \sqrt \pi$
*Dowód*
$$\begin{align*}
\Gamma \Big(\frac 12 \Big) &= \lim_{n\to\infty} \frac{n! \cdot n^{\frac 12}}{(\frac 12 + n)(\frac 12 + n-1) \cdot \ldots \cdot (\frac 12 + 1)\cdot \frac 12} \\
&= \lim_{n\to\infty} \frac{2^{n+1}n!\cdot n^\frac12}{1 \cdot 3 \cdot \ldots \cdot (2n+1)} \\
&= \lim_{n\to\infty} \frac{2\cdot 4\cdot \ldots \cdot 2n}{1 \cdot 3 \cdot \ldots \cdot (2n+1)} \cdot \frac 1 {\sqrt n} \cdot \sqrt n \cdot \frac{2\sqrt n}{2n+1} \\
&\to \sqrt {\pi}
\end{align*}$$
przejście graniczne wynika ze wzoru Wallisa.