Niech $f, g'$ będą ciągłe i niech $F$ będzie funkcją pierwotną $f$. 

Wówczas
$$\int f(g(x))g'(x) \; dx = F(g(x)) + C$$
*Dowód.* Stosujemy wzór na pochodną złożenia i całkujemy $(F \circ g)' = (F' \circ g) \cdot g' = (f \circ g) \cdot g'$.

>[!example] Przykład 1
Niech $f(y) = \frac 1x, g(x) = \cos x$ oraz $F(y) = \log |y|$. Wówczas
$$\int \tg x \; dx = \int \frac {\sin x}{\cos x} dx = - \int f(g(x))g'(x) = -F(g(x)) + C = -\log|\cos x| + C $$

Otrzymujemy tutaj też wzór
$$\int \frac{f'(x)}{f(x)} = \log |f(x) | + C$$
*Dowód.* Można zróżniczkować obie strony. Alternatywnie, wynika z wzoru na całkowanie przez podstawienie.

#### Interpretacja symboli dx, dy
Jeśli $y = g(x)$ gdzie $g : I \to \R$ jest różniczkowalna na przedziale $I$, to oznaczamy
$$dy = g'(x) \; dx$$
Jeśli funkcja $g$ jest różnowartościowa, a jej pochodna $g'$ nie znika, to wtedy $x = g^{-1}(y)$, a zatem stosując tą samą zasadę:
$$dx = \left (g^{-1}(y)\right)'\; dy = \frac{1}{g'(x)}dy$$
(ostatnia równość wynika ze wzoru na [[Arytmetyczne własności pochodnej|pochodną funkcji odwrotnej]])

Wzór na całkowanie przez podstawienie zapisuje się czasem
$$\int \underset{=y}{\underbrace{f(g(x))}} \; \underset{=dy}{\underbrace{g'(x) dx}} = \int f(y) dy = F(y) +C = F(g(x)) + C$$
>[!example] Przykład 2
Dla $y=x^2$ oraz $dy = (x^2)' \; dx = 2x \; dx$ mamy:
$$\int x \exp (-x^2) dx = \frac 12 \int \exp(-y) dy = -\frac 12 \exp(-y) + C = -\frac 12 \exp(-x^2) + C$$
