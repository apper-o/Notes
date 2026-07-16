Niech $f : \R \supset [a,b] \to (0, \infty)$ będzie klasy $C^1$. Obracając wykres $f$ wokół osi $x$-ów otrzymujemy powierzchnię obrotową.
![[Pasted image 20260604094512.png]]

### Objętość bryły obrotowej
Objętość $V$ bryły obrotowej wyraża się całką
$$V = \pi \int_a^b f^2(x)  dx$$
*Intuicja.* Dzieląca ocinek $[a,b]$ na $n$ równych części punktami $x_k = a + k \cdot \frac{b-a}{n}$ i prowadząc płaszczyzny $x = x_k$ prostopadłe do osi $x$-ów potniemy bryłę na plastry. Składnik
$$\pi \cdot f(x_i)^2 \cdot \Delta x_i$$
wyraża objętość walca o promieniu podstawy $f(x_i)^2$ i wysokości $\Delta x_i$. Suma objętości takich walców, czyli suma Riemanna całki $\pi \int_a^b f(x)^2 dx$ tym lepiej przybliża całkę - a więc objętość bryły - im gęściej prowadzimy płaszczyzny cięć.


### Pole powierzchni bocznej
Pole powierzchni bocznej $A$ takiej bryły wyraża się całką
$$A = 2\pi \int _a ^b f(x) \sqrt{1 + f'(x)^2} dx$$
Dwie bardzo bliskie płaszczyzny $x = x_i$ oraz $x = x_{i-1}$ wycinają z takiej powierzchni obrotowej fragment, który w bardzo dobrym przybliżeniu jest powierzchnią boczną stożka ściętego o promieniach podstaw $r_1 = f(x_{i-1}), r_2 = f(x_i)$ i wysokości $h = \delta x_i = x_i - x_{i-1}$.

TO DO storna 239