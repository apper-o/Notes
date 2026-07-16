Jeśli $y = g(x)$ gdzie $g : I \to \R$ jest różniczkowalna na przedziale $I$, to oznaczamy
$$dy = g'(x) \; dx$$
Jeśli funkcja $g$ jest różnowartościowa, a jej pochodna $g'$ nie znika, to wtedy $x = g^{-1}(y)$, a zatem stosując tą samą zasadę:
$$dx = \left (g^{-1}(y)\right)'\; dy = \frac{1}{g'(x)}dy$$
(ostatnia równość wynika ze wzoru na [[Arytmetyczne własności pochodnej|pochodną funkcji odwrotnej]])

[[Wzór na całkowanie przez podstawienie]] zapisuje się czasem
$$\int \underset{=y}{\underbrace{f(g(x))}} \; \underset{=dy}{\underbrace{g'(x) dx}} = \int f(y) dy = F(y) +C = F(g(x)) + C$$
>[!example] Przykład 2
Dla $y=x^2$ oraz $dy = (x^2)' \; dx = 2x \; dx$ mamy:
$$\int x \exp (-x^2) dx = \frac 12 \int \exp(-y) dy = -\frac 12 \exp(-y) + C = -\frac 12 \exp(-x^2) + C$$
