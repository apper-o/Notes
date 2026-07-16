### Przykłady: Pochodna cząstkowa nie implikuje ciągłości
~
Samo istnienie pochodnych cząstkowych funkcji $f$ **nie gwarantuje** ciągłości funkcji.
##### Przykład 1
Niech $f : \R^2 \to \R$ będzie funkcją charakterystyczną zbioru $A = \{(x, y) \in \R^2 : y = x^2, y \ne 0\}$ tzn.
* $f \equiv 1$ na $A$
* $f \equiv 0$ na $\R^2 \setminus A$
Na obu osiach układu współrzędnych mamy $f \equiv 0$ i dlatego, wprost z definicji
$$\frac{\partial f}{\partial x}(\mathbf 0 ) = 0 = \frac{\partial f}{\partial y} (\mathbf 0 )$$
Jednak $f$ nie jest ciągła w zerze, gdyż $f(\mathbf 0) = 0 \ne \lim_{j \to \infty} f(1/j, 1/j^2)$.
##### Przykład 2
Rozpatrzmy funkcję
$$f(x,y) = \begin{cases} \frac{yx^2}{y^2 + x^4} & (x,y) \ne (0,0) \\ 0 & (x,y ) = (0,0)
\end{cases}$$
![[Pasted image 20260710201124.png]]
Jeśli $(x, y) \neq (0, 0) \in \mathbb{R}^2$, to
$$\frac{\partial f}{\partial x}(x, y) = \frac{2xy(y^2 + x^4) - 4x^3 \cdot yx^2}{(y^2 + x^4)^2} = \frac{2xy(y^2 - x^4)}{(y^2 + x^4)^2} $$
$$\frac{\partial f}{\partial y}(x, y) = \frac{x^2(y^2 + x^4) - 2y \cdot yx^2}{(y^2 + x^4)^2} = \frac{-x^2(y^2 - x^4)}{(y^2 + x^4)^2}$$
Podobnie jak w poprzednim przykładzie, $f \equiv 0$ na obu osiach układu współrzędnych mamy i dlatego
$$\frac{\partial f}{\partial x}(\mathbf{0}) = 0 = \frac{\partial f}{\partial y}(\mathbf{0}).$$
Jednak wiemy już, że $f$ nie jest ciągła w punkcie $\mathbf{0} \in \mathbb{R}^2$ [[Przykład Peano]].
<!--SR:!2026-07-22,8,250-->
