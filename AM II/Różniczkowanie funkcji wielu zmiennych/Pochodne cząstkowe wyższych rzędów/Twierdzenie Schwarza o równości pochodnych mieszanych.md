### Twierdzenie Schwarza o równości pochodnych mieszanych (bez dowodu)
Ustalmy $i, j \in 1, \ldots, n$ oraz niech $f : \R^n \supset \Omega \to \R^m$. Załóżmy, że
1. funkcja $f$ jest klasy $C^1$
2. $f$ ma na $\Omega$ ciągłą pochodną $f_{x_ix_j}$
Wówczas pochodna $f_{x_j x_i}$ istnieje we wszystkich punktach $\Omega$ i $f_{x_jx_i} = f_{x_ix_j}$.

Dowód poprzedzimy kilkoma lematami
### Lemat 1
Niech $Q = [a,b] \times [c,d] \subset \R^2$ (prostokąt). Jeśli funkcja $f : Q \to \R^m$ zmiennych $(x,y) \in Q$ 
1. jest ciągła 
2. ma pochodną cząstkową $f_y : Q \to \R^m$ 
to wówczas 
$$\Phi(y) = \int_a^b f(x,y) dx, \quad \quad y \in [c,d]$$
jest funkcją różniczkowalną i zachodzi wzór
$$\Phi'(y) = \int_a^b f_y(x,y)dx$$
*Dowód lematu 1.*
Z definicji całki oznaczonej
$$f(x, y+h) - f(x,y) = \int_0^1 \frac{d}{ds} f(x, y+sh) ds = h \int_0^1 f_y(x,y+sh)ds$$
Dlatego iloraz różnicowy funkcji $\Phi$ jest równy
$$\begin{align*}
\Delta_h \Phi(y) &= \frac{\Phi(y+h) - \Phi(y)}{h} \\ 
&= \frac 1h \int_a^b \Big( f(x, y+h) - f(x,y)\Big) dx \\
&= \int _a^b \Big( \int_0^1 f_y(x, y+sh) ds\Big) dx
\end{align*}$$

TO DO

### Lemat 2 
Niech $\Omega \subset \R^2$ będzie zbiorem otwartym i niech $Q = [a, b] \times [c,d] \subset \Omega$. Jeśli $f \in C^1(\Omega, \R^m)$ ma pochodną cząstkową $f_{yx}$ ciągłą na $Q$, to wówczas $f_{xy}$ istnieje w punktach prostokąta $Q$ i $f_{xy}(x,y) = f_{yx}(x,y)$ dla $(x,y) \in Q$.

*Dowód lematu 2.*
Załóżmy najpierw, że $m = 1$. Niech $(x,y), (x, y_0) \in Q$. Niech
$$f(x,y) = f(x, y_0) + \int_{y_0}^yf_y(x,z)dz = f(x, y_0) + \int_{y_0}^y g(x,z)dz$$
gdzie $g = f_y$ jest ciągła na $\Omega$ i ma pochodną $g_x = f_{yx}$ ciągłą na $Q$. Różniczkując powyższy wzór względem $x$ i stosując Lemat 1 do $g$ otrzymujemy
$$f_x(x,y) = f_x(x, y_0) + \int_{y_0}^y g_z(x,z)dz = f_x(x, y_0) + \int_{y_0}^y f_{yx} (x,z) dz$$
Zatem
$$\frac{f_x(x,y) - f_x(x,y_0)}{y-y_0} $$

TO DO

*Dowód twierdzenia.* Dla zbiorów $\Omega \subset \R^2$ twierdzenie wynika natychmiast z ostatniego lematu. Jeśli $n > 2$, to zauważmy, że aby określić pochodne $f_{x_ix_j}$ oraz $f_{x_j x_i}$ w punkcie $\mathbf a \in \Omega \subset \R^n$, wystarczy znać wartości $f$ jedynie na dwuwymiarowej płaszczyźnie afinicznej $\mathbf a + \lin(\mathbf e_i, \mathbf e_j)$. Stosując Lemat 2 na przecięciach zbioru $\Omega$ z takim płaszczyznami otrzymujemy tezę.