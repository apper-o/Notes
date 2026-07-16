### Definicja: Druga różniczka
~
Przypuśćmy, że różniczka $Df : \Omega \to L(\R^n, \R^m)$ funkcja $f : \R^n \supset \Omega \to \R^m$ jest określona w każdym punkcie zbioru otwartego $\Omega \subset \R^n$. Jeśli funkcja
$$g = Df : \Omega \to L(\R^n, \R^m) \simeq M_{m \times n}$$
jest różniczkowalna w punkcie $\mathbf a \in \Omega$ to przekształcenie dwuliniowe
$$D^2f(\mathbf a) = D(Df)(\mathbf a) = Dg(\mathbf a) \in L(\R^n, L(\R^n, \R^m)) = L(\R^n, \R^n ; \R^m)$$
jest **drugą różniczką funkcji $f$ w punkcie $\mathbf a$**.

**Uwaga!** Dla $m=1$ różniczka $D f(\mathbf x) \in L(\R^n , \R) = (\R^n)^* \simeq \R^n$ ma jako współrzędne pochodne cząstkowe $f_{x_i}(\mathbf x)$ (czyli możemy ją zapisać jako gradient).
Dlatego przekształcenie dwuliniowe $D^2f(\mathbf x)$ ma, w standardowej bazie $\R^n$, macierz, której wyrazami są pochodne cząstkowe drugiego rzędu funkcji $f$. Ponadto
$$D^2f(\mathbf x)(\mathbf v, w) = \mathbf v^TD^2 f(\mathbf x) \mathbf w$$
gdzie lewą stronę interpretujemy jako wartość przekształcenia dwuliniowego dla pary wektorów $\mathbf v, \mathbf w$, prawą zaś jako wynik mnożenia trzech macierzy o rozmiarach odpowiednio: $1 \times n, n \times n, n \times 1$.
<!--SR:!2026-07-22,8,250-->

