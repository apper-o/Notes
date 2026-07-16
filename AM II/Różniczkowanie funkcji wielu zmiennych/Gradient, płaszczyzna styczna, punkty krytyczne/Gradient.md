### Definicja: Gradient funkcji wielu zmiennych i jego interpretacja
~
Gradientem funkcji różniczkowalnej $f : \R^n \supset \Omega \to \R$ w punkcie $\mathbf x \in \Omega$ nazywamy wektor
$$\nabla f(\mathbf x) = \Big (\frac{\partial f}{\partial x_1}(\mathbf x), \ldots, \frac{\partial f}{\partial x_n}(\mathbf x) \Big )$$
Z definicji macierzy Jacobiego wynika, że dla $f : \Omega \to \R$ mamy
$$\langle \nabla f(\mathbf x), \mathbf h \rangle = Df(\mathbf x) \mathbf h = \sum_{i=1}^n h_i \frac{\partial f}{\partial x_i}(\mathbf x)$$
>[!hint] Gradient a macierz Jacobiego
>Gradient jest wektorem w $\R^n$, a zatem $\nabla f(\mathbf x) \in \R^n$, natomiast macierz Jacobiego przekształceniem, czyli $D f(\mathbf x) \in L(\R^n, \R) = (\R^n)^*$. Utożsamienie przestrzeni $(\R^n)^*$ i $(\R^n)$ wymaga odwołania się do konkretnego układu współrzędnych. Na gładkich powierzchniach (np. na torusie) nie można jednak wskazać wyróżnionego układu współrzędnych, dlatego odróżnianie gradientu i różniczki ma sens.

Gradient oznaczamy też jako
$$\nabla f(\mathbf x) = \grad f(\mathbf x)$$
##### Interpretacja gradientu (wektor największego wzrostu)
Dla każdej funkcji różniczkowalnej $f : \R^n \supset \Omega \to \R$ i każdego wektora $\mathbf w \in \R^n$ takiego, że
$$\| w \| = \| v \|, \quad \quad \text{gdzie } v = \nabla f(\mathbf x) \ne 0, \quad \mathbf x \in \Omega$$
zachodzi nierówność
$$\frac{\partial f}{\partial \mathbf w} (\mathbf x) \le \frac{\partial f} {\partial \mathbf v} (\mathbf x)$$
Równość w nierówności zachodzi jedynie dla $\mathbf w = \mathbf v$.

*Dowód.* Z nierówności Schwarza mamy:
$$\frac{\partial f}{\partial \mathbf w}(\mathbf x) = Df(\mathbf x) \mathbf w = \langle \nabla f(\mathbf x), \mathbf w\rangle = \langle \mathbf v, \mathbf w \rangle \le \| v \| \|w \| = \| v \|^2$$
natomiast
$$\frac{\partial f}{\partial \mathbf v} (\mathbf x) = Df(\mathbf x) \mathbf v = \langle \nabla f(\mathbf x), \mathbf v \rangle = \| \mathbf v \|^2$$
W nierówności Schwarza $| \langle \mathbf v, \mathbf w \rangle | \le \| \mathbf v \| \| \mathbf w \|$ dla wektorów $\mathbf v, \mathbf w$ o równych długościach, równość zachodzi wtw, gdy $\mathbf v = \pm \mathbf w$. Jednak dla $\mathbf w = - \mathbf v$ mamy
$$\frac{\partial f}{\partial \mathbf w}( \mathbf x)= \langle \mathbf v, \mathbf w \rangle = - \| \mathbf v\|^2 < 0 < \| \mathbf v \| ^2 = \frac{\partial f}{\partial \mathbf v}(\mathbf x)$$

**Interpretacja geometryczna:** Gradient funkcji w punkcie wyznacza kierunek najszybszego wzrostu funkcji w tym punkcie. Długość wektora gradientu odpowiada za tempo wzrostu w tym kierunku.
<!--SR:!2026-07-27,12,270-->

