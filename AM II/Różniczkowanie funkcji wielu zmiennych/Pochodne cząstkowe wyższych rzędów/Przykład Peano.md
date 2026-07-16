### Przykład Peano: Mieszane pochodne cząstkowe drugiego rzędu nie muszą być równe
~
Przykład służy jako kontrprzykład dowodzący, że mieszane pochodne cząstkowe drugiego rzędu mogą nie być równe ($\frac{\partial^2 f}{\partial x \partial y} \ne \frac{\partial^2 f}{\partial y \partial x}$),  jeśli nie spełniają założenia o ciągłości (twierdzenie Schwarza).

Niech funkcja $f: \mathbb{R}^2 \to \mathbb{R}$ będzie zdefiniowana wzorem:

$$f(x,y) = \begin{cases} xy \frac{x^2-y^2}{x^2+y^2} & \text{dla } (x,y) \neq (0,0) \\ 0 & \text{dla } (x,y) = (0,0) \end{cases}$$

##### Pochodne cząstkowe I rzędu w punkcie $(0,0)$
Z definicji pochodnej cząstkowej dla punktu stacjonarnego:

$$\frac{\partial f}{\partial x}(0,0) = \lim_{t \to 0} \frac{f(t,0) - f(0,0)}{t} = \lim_{t \to 0} \frac{t \cdot 0 \cdot \frac{t^2-0^2}{t^2+0^2} - 0}{t} = \lim_{t \to 0} \frac{0}{t} = 0$$

$$\frac{\partial f}{\partial y}(0,0) = \lim_{t \to 0} \frac{f(0,t) - f(0,0)}{t} = \lim_{t \to 0} \frac{0 \cdot t \cdot \frac{0^2-t^2}{0^2+t^2} - 0}{t} = \lim_{t \to 0} \frac{0}{t} = 0$$

Zatem $Df(0,0) = [0, 0]$.

##### Wyznaczenie ogólnych funkcji pochodnych dla $(x,y) \neq (0,0)$
Przekształcamy wzór funkcji do postaci: $f(x,y) = \frac{x^3y - xy^3}{x^2+y^2}$. Stosujemy regułę różniczkowania ilorazu względem zmiennej $x$:
$$\frac{\partial f}{\partial x}(x,y) = \frac{\frac{\partial}{\partial x}(x^3y - xy^3) \cdot (x^2+y^2) - (x^3y - xy^3) \cdot \frac{\partial}{\partial x}(x^2+y^2)}{(x^2+y^2)^2}$$
$$\frac{\partial f}{\partial x}(x,y) = \frac{(3x^2y - y^3)(x^2+y^2) - (x^3y - xy^3)(2x)}{(x^2+y^2)^2}$$
$$\frac{\partial f}{\partial x}(x,y) = \frac{(3x^4y + 3x^2y^3 - x^2y^3 - y^5) - (2x^4y - 2x^2y^3)}{(x^2+y^2)^2}$$
$$\frac{\partial f}{\partial x}(x,y) = \frac{x^4y + 4x^2y^3 - y^5}{(x^2+y^2)^2}$$
Z antysymetrii funkcji ($f(x,y) = -f(y,x)$) wynika przez symetryczną zamianę zmiennych postać $\frac{\partial f}{\partial y}(x,y)$:
$$\frac{\partial f}{\partial y}(x,y) = \frac{x^5 - 4x^3y^2 - xy^4}{(x^2+y^2)^2}$$
##### Ewaluacja pochodnych I rzędu na osiach współrzędnych
Podstawiamy odpowiednio wartości $x=0$ oraz $y=0$ do wyznaczonych wzorów ogólnych (dla punktów poza zerem):

- Dla $y \neq 0$:
$$\frac{\partial f}{\partial x}(0,y) = \frac{0^4 \cdot y + 4 \cdot 0^2 \cdot y^3 - y^5}{(0^2+y^2)^2} = \frac{-y^5}{y^4} = -y$$
- Dla $x \neq 0$:
$$\frac{\partial f}{\partial y}(x,0) = \frac{x^5 - 4 \cdot x^3 \cdot 0^2 - x \cdot 0^4}{(x^2+0^2)^2} = \frac{x^5}{x^4} = x$$
##### Obliczenie mieszanych pochodnych II rzędu w punkcie $(0,0)$
Wykorzystujemy definicję pochodnej jako granicy ilorazu różnicowego dla funkcji $\frac{\partial f}{\partial x}$ oraz $\frac{\partial f}{\partial y}$:
$$f_{xy}(0,0) = \frac{\partial^2 f}{\partial y \partial x}(0,0) = \lim_{y \to 0} \frac{\frac{\partial f}{\partial x}(0,y) - \frac{\partial f}{\partial x}(0,0)}{y} = \lim_{y \to 0} \frac{-y - 0}{y} = -1$$
$$f_{yx}(0,0) = \frac{\partial^2 f}{\partial x \partial y}(0,0) = \lim_{x \to 0} \frac{\frac{\partial f}{\partial y}(x,0) - \frac{\partial f}{\partial y}(0,0)}{x} = \lim_{x \to 0} \frac{x - 0}{x} = 1$$
### Wniosek
Pochodne mieszane istnieją w punkcie $(0,0)$, lecz nie są równe:
$$f_{xy}(0,0) = -1 \quad \neq \quad 1 = f_{yx}(0,0)$$
<!--SR:!2026-07-21,7,250-->
