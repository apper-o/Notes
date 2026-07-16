### Definicja: Pochodna kierunkowa
~
Funkcja $f : \Omega \to \R^m$, gdzie zbiór $\Omega \subset \R^n$ jest otwarty, ma w punkcie $\mathbf a = (a_1, \ldots, a_n) \in \Omega$ pochodną kierunkową względem wektora $\mathbf v \in \R^n \setminus \{\mathbf 0\}$ wtw, gdy funkcja jednej zmiennej rzeczywistej
$$F_{\mathbf v}(t) = f(\mathbf a + t\mathbf v), \quad \quad F_\mathbf v : (-\delta, \delta) \to \R^m$$
ma pochodną w zerze. Liczbę $\delta > 0$ wybieramy tak, by $(a - \delta v, a + \delta v) \subset \Omega$.
##### Wzór
$$\frac{\partial f}{\partial \mathbf v} (\mathbf a) = (F_\mathbf v)'(0) = \lim_{h\to 0} \frac{f(\mathbf a + h \mathbf v) - f(\mathbf a)}{h}$$
##### Oznaczenie
$$D_\mathbf v f(\mathbf a) = f'_\mathbf v (\mathbf a) = \frac{\partial f}{\partial \mathbf v}(\mathbf a)$$
>[!hint] Pochodna kierunkowa a pochodna cząstkowa
>Zauważmy, że pochodna kierunkowa względem $\mathbf e_i$ jest tym samym, co pochodna cząstkowa względem $x_i$, czyli:
>$$ D _{\mathbf e_i} f(\mathbf a) = \frac{\partial f}{\partial x_i} (\mathbf a) $$
<!--SR:!2026-07-31,16,290-->

---
##### Przykład (brak ciągłości)
Rozważmy funkcję
$$f(x,y) = \begin{cases} \frac{yx^2}{y^2 + x^4} & \text{dla }  (x,y) \ne (0,0)\\
0 & \text{dla } (x,y) =(0,0)\end{cases}$$
Dla $\mathbf a = 0$ i dowolnego wektora $\mathbf v = (\xi, \eta) \in \R^2$, gdzie $\xi, \eta \ne 0$ iloraz
$$\frac{f(\mathbf a + h \mathbf v) - f(\mathbf a)}{h} = \frac 1h \cdot \frac{h^3 \xi ^2 \eta}{h^2 \eta ^2 + h^4 \xi ^4} = \frac{\xi ^2 \eta}{\eta^2 + h^2 \xi ^4} \to \frac{\xi^2}{\eta}$$
Zatem $f$ ma w zerze wszystkie pochodne kierunkowe. Można stwierdzić, że w pozostałych punktach $\R^2$ funkcja $f$ też ma wszystkie pochodne kierunkowe. 
Wynika stąd, że nawet istnienie wszystkich pochodnych kierunkowych w każdym punkcie dziedziny nie gwarantuje ciągłości funkcji wielu zmiennych rzeczywistych.