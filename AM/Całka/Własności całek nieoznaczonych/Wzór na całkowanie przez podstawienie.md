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

