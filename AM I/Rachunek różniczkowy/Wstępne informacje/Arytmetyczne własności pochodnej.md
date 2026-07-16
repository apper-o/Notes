1. **Pochodna sumy** 
$$(f+g)'(x) = f'(a) + g'(a)$$
2. **Pochodna iloczynu**
$$(fg)'(x) = f'(x)g(x) + f(x)g'(x)$$
3. **Pochodna odwrotności**
$$\left(\frac 1g\right)'(x) = - \frac{g'(x)}{g^2(x)}$$
4. **Pochodna ilorazu**
$$\left (\frac{f}{g} \right )'(x) = \frac{f'(x)g(x)-f(x)g'(x)}{g^2(x)}$$
5. **Pochodna złożenia**
$$(f \circ g)'(x) = f'(g(x))\cdot g'(x)$$

#### Pochodna funkcji odwrotnej
Jeśli $f'(a) \ne 0$ i $g = f^{-1}$ jest ciągła w $b = f(a)$ to
$$g'(b) = \frac{1}{f'(a)}$$
*Dowód.* Niech $(y_n) \subset B \setminus \{b\}$ oraz $y_n \to b = f(a)$. Ponieważ $f$ jest bijekcją z $A$ na $B$ to znajdziemy punkty $x_n \in A, x_n \ne a$ takie, że $y_n = f(x_n)$, a zatem $x_n = g(y_n)$. Z ciągłości $g$ w $b$ wynika, że $x_n \to g(b) = f^{-1}(b) = a$. Zatem
$$\frac{g(y_n) - g(b)}{y_n - b} = \frac{1}{\frac{y_n -b}{g(y_n) - g(b)}} = \frac{1}{\frac{f(x_n) - f(a)}{x_n - a}}$$
Przechodząc do granicy dla $n \to \infty$ i stosując definicję pochodnej otrzymujemy
$$g'(b) = \lim_{y\to b} \frac{g(y)-g(b)}{y-b} = \frac{1}{f'(a)}$$