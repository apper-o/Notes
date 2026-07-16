Niech
$$T(z) = \sum_{n=1}^\infty n^2 z^n \quad \text{dla } |z| < 1$$
Mamy $n^2 = n(n-1)$, a szereg $T$ jest zbieżny bezwzględnie na każdym kole $|z| < w$ dla $w < 1$, a zatem
$$
\begin{align*}
T(z) &= \sum_{n=2}^\infty n(n-1)z^n + \sum_{n=1}^\infty nz^n \\ 
&= z^2 \sum_{n=2}^\infty n(n-1)z^{n-2} + z\sum_{n=1}^\infty nz^{n-1} \\
&\overset{(1)} = z^2\left(\sum_{n=0}^\infty z^n\right )'' + z\left (\sum_{n=0}^\infty z^n \right)' \\ 
&= z^2\left(\frac{1}{1-z} \right)'' + z \left(\frac{1}{1-z} \right )'' \\
&= \frac{2z^2}{(1-z)^3} + \frac{z}{(1-z)^2} = \frac{z^2+z}{(1-z)^3}
\end{align*}
$$

Skorzystaliśmy z
(1) [[Twierdzenie o różniczkowalności w każdym punkcie]]