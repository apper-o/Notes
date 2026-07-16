Niech $R$ będzie funkcja 2 zmiennych. Obliczenie każdej z całek
$$
\begin{align*}
\int R(x, \sqrt{\frac{Ax+B}{Cx+D}}) \; dx \tag{1} \\ 
\int R(x, \sqrt{ax^2+bx+c}) \; dx \tag{2}\\ 
\int R(\cos x, \sin x) \;dx \tag{3}
\end{align*} 
$$
można za pomocą odpowiednich podstawień sprowadzić do całkowania funkcji wymiernych jednej zmiennej.

### Całka (1)
Wykonujemy podstawienie
$$\sqrt{\frac{Ax+B}{Cx+D}} = t$$
Przekształcając
$$x = \frac{Dt^2-B}{A-Ct^2}$$
Ze wzoru $dy = g'(x) dx$ (zob. [[Wzór na całkowanie przez podstawienie]]) otrzymujemy
$$dx = \frac{2Dt(A-Ct^2) + 2Ct(Dt^2-B)}{(A-Ct^2)^2} \; dt = \frac{2t(AD-BC)}{(A-Ct^2)^2} \; dt$$
Podstawiając $t$ za $x$ do całki otrzymujemy całkę z funkcji wymiernej.

### Całka (2) 
##### Pierwsze podstawienie Eulera
Jeśli $a>0$ to podstawiamy
$$t \pm x\sqrt a = \sqrt {ax^2 + bx + c}$$
(można użyć zarówno $+$ jak i $-$). Po podniesieniu obu stron do kwadratu zredukuje się składnik $a_x^2$ o otrzymamy
$$x = \frac{t^2-c}{b + \mp 2t\sqrt a}$$
a zatem
$$\sqrt{ax^2 + bx +c} = t \pm \sqrt a \cdot \frac{t^2 -c}{b \mp 2t\sqrt a}$$
Ponownie, stosując wzór $dy = g'(x)dx$ obliczamy
$$dx = W(t)dt \text{ gdzie } W(t) \text{ to funkcja wymierna}$$
Wstawiając otrzymane wartości otrzymamy całkę funkcji wymiernej jednej zmiennej.
##### Drugie podstawienie Eulera
Jeśli $c > 0$ to podstawiamy
$$tx - \sqrt c = \sqrt{ax^2 + bx + c}$$
Podnosimy do kwadratu i postępujemy tak samo jak w pierwszym podstawieniu.
#### Trzecie podstawienie Eulera
Oznaczmy pierwiastki rzeczywiste trójmianu przez $r$ i $s$. Wówczas
$\sqrt{ax^2 + bx + c} = \pm (x-r)\sqrt{a \cdot \frac{x-s}{x-r}}$
Możemy zatem skorzystać z pierwszego podstawienia dla
$$t= \sqrt{a \cdot \frac{x-s}{x-r}}$$
>[!warning] 
>Nie warto pamiętać dokładnych przekształceń. Ważne jest jednak, aby zapamiętać co podstawiamy, czyli wzory na $t$.

#### Całka (3)
###### I Uniwersalne podstawienie podstawienie trygonometryczne 
Sprowadzamy całkę z funkcji dwóch zmiennych do całki z funkcji jednej zmiennej za pomocą podstawienia
$$t = \tg \frac x2$$
Wówczas
$$\cos x = \frac{\cos^2 \frac x2 - \sin^2 \frac x2}{\cos^2 \frac x2 + \sin^2 \frac x2} = \frac {1-t^2}{1+t^2} \quad \quad \sin x = \frac{2\sin \frac x2 \cos \frac x2}{\cos^2 \frac x2 + \sin^2 \frac x2} = \frac{2t}{1+t^2}$$
oraz
$$dt = \frac 12 (1 + \tg^2 \frac x2) \; dx = \frac{1+t^2}{2}dx$$
