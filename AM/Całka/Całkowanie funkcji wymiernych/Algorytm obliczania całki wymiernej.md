Aby scałkować funkcję wymierną, wystarczy rozłożyć ją na ułamki proste i scałkować każdy z nich. Niech
$$I = \int \frac{x^6}{(x-1)(x+1)^2} dx$$
Dzieląc licznik $x^6$ przez $(x-1)(x+1)^2 = (x^2-1)(x+1) = x^3+x^2-x-1$ otrzymujemy wynik $x^3-x^2+2x-2$ i resztę $3x^2-2$.

Dlatego
$$
\begin{align*}
I &= \int (x^3 -x^2+2x -2) \; dx + \int \frac{3x^2-2}{(x-1)(x+1^2)} \; dx \\
&= \frac{x^4}4 - \frac{x^3}{3} + x^2 - 2x + \int \frac{3(x^2-1)+1}{(x-1)(x+1)^2} \; dx \\ 
&=\frac{x^4}4 - \frac{x^3}{3} + x^2 - 2x + 3\int\frac{1}{x+1} \; dx + \int \frac{1}{(x-1)(x+1)^2} \; dx\\ 
&= \frac{x^4}4 - \frac{x^3}{3} + x^2 - 2x + + 3\log|x+1| + \int \frac{1}{(x-1)(x+1)^2}dx
\end{align*}
$$
Obliczamy dalej
$$\int \frac{1}{(x-1)(x+1)^2} dx= \frac 14 \int \frac1{x-1}  dx - \frac 14 \int \frac 1{x+1} dx - \frac 12 \int \frac1{(x+1)^2} dx = \frac 14 \log|\frac {x-1}{x+1}| + \frac 12 \cdot \frac {1}{x+1} + C$$
