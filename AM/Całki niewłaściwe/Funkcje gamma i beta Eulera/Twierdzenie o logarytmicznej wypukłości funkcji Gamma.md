Funkcja Gamma jest logarytmicznie wypukła.

*Dowód.* Ustalmy $x, y > 0$ i liczbę $\lambda \in (0,1)$. Niech $p = \frac 1 \lambda$ i $q = \frac 1 {1-\lambda}$. Wtedy $\frac 1p = \lambda, \frac 1q = 1-\lambda$, a zatem
$\frac 1p + \frac 1q = 1$. Możemy zatem zapisać
$$\begin{align*}
\Gamma(\lambda x + (1-\lambda)y) &= \int_0^\infty t^{\lambda x + (1-\lambda)y -  1} \ dt \\
&= \int _0^\infty t^{\lambda(x-1)}e^{-\lambda t} \cdot t^{(1-\lambda)(y-1)}e^{-(1-\lambda)t} \ dt \\ 
&\le \Big( \int_0^\infty t^{x-1}e^{-t} \ dt\Big)^\lambda \Big( \int_0^\infty t^{y-1}e^{-t}\ dt\Big)^{1-\lambda} = \Gamma(x)^\lambda \cdot \Gamma(y)^{1-\lambda}
\end{align*}$$
$$\qed$$
