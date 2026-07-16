### Wzór Taylora z resztą w postaci Peano (bez dowodu)
~
Załóżmy, że
1. funkcja $f : \R^n \supset \Omega \to \R^m$ jest $(k-1)$-krotnie różniczkowalna na $\Omega$
2. kula $B(\mathbf a, r)\subset \Omega$ dla pewnego $r>0$ i $D^kf(\mathbf a)$ istnieje.
Wówczas, dla $\| \mathbf h \| < r$ mamy
$$f(\mathbf a + \mathbf h) = f(\mathbf a) + Df(\mathbf a) \mathbf h + \frac 1{2!} D^2f(\mathbf a) \mathbf h^2 + \ldots + \frac{1}{k!} D^kf(\mathbf a)\mathbf h^k + R(\mathbf h)$$
gdzie $R(\mathbf h) / \| \mathbf h \|^k \to 0$ dla $\mathbf h \to 0$.

Tutaj $\mathbf h^k$ oznacza aplikowanie: $D^kf(a)(\underset{k\text{ razy}}{\mathbf h, \ldots, \mathbf h)}$.
<!--SR:!2026-07-20,5,230-->
