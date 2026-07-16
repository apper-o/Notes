### Definicja: Pochodna cząstkowa
~
Funkcja $f : \Omega \to \R^m$, gdzie $\Omega \subset \R^n$ jest otwarty, ma w punkcie $\mathbf a = (a_1, \ldots, a_n) \in \Omega$ pochodną cząstkową względem zmiennej $x_i$ wtw, gdy funkcja jednej zmiennej rzeczywistej
$$F_i(t) = f(a_1, \ldots a_{i-1}, t, a_{i+1},\ldots a_n), \quad \quad F_i:(a_i - \delta, a_i + \delta) \to \R^m$$
ma pochodną w punkcie $a_i$, gdzie $\delta >0$ wybieramy tak, aby $(\mathbf a - \delta e_i, \mathbf a + \delta e_i) \subset \Omega$.

Inaczej mówiąc, pochodną cząstkową $\frac{\partial f}{\partial x_i}$ oblicza się traktując wszystkie zmienne oprócz $x_i$ jako ustalone parametry i wykonując różniczkowanie względem $x_i$.
##### Wzór
$$\frac{\partial f}{\partial x_i} (\mathbf a) = F_i'(a_i) = \lim_{h\to 0} \frac{f(\mathbf a + h\mathbf e_i) - f(\mathbf a)}{h}$$
##### Oznaczenia
$$D_i f(\mathbf a) = f_{x_i} (\mathbf a) = \frac{\partial f}{\partial x_i} (\mathbf a)$$
##### Interpretacja
 Ze wzoru wynika, że gdy wartości $f$ są liczbami rzeczywistymi (tzn. $m=1$) to także $\frac{\partial f}{\partial x_i}( \mathbf a)$ jest liczbą rzeczywistą.
Jeśli $m > 1$ to $\frac{\partial f}{\partial x_i} (\mathbf a)$ jest wektorem w przestrzeni $\R^m$.
<!--SR:!2026-07-30,15,290-->

---
##### Przykład 1
Dla funkcji
$$f(x,y,z) = x^2 + x \cos (yz) + z \exp(x^2)$$
mamy
$$\frac{\delta f}{\delta x} (x,y,z) = 2x+ \cos(yz) + 2zx \exp(x^2)$$
$$\frac{\partial f}{\partial y} (x,y,z) = -xz \sin(yz)$$
$$\frac{\partial f}{\partial z}(x,y,z) = -xy \sin(yz) + \exp(x^2)$$

##### Przykład 2
Niech $f : \R \to \R$ będzie funkcją różniczkowalną i niech $G(x) = (x, f(x))$, $G: \R \to \R^2$. Wówczas $\frac{\partial G}{\partial x} = G'(x) = (1, f'(x))$.
**Interpretacja geometryczna:** $G'(x)$ jest wektorem stycznym do wykresu $f$ w punkcie $(x, f(x)) \in \R^2$

---
