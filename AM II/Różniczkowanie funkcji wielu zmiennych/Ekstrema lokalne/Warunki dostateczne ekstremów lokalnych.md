### Warunki dostateczne ekstremów lokalnych
~
Załóżmy, że
1. Zbiór $\Omega \subset \R^n$ to zbiór otwarty
2. Funkcja $f \in \C^2(\Omega, \R$) ma w $\mathbf a \in \Omega$ punkt krytyczny (czyli $\nabla f(\mathbf a) = \mathbf 0)$)

Wówczas
1. Jeśli $H_f(\mathbf x) \ge 0$ w pewnym otoczeniu punktu $\mathbf a$, to $f$ ma w $\mathbf a$ minimum lokalne
2. Jeśli $H_f(\mathbf a) > 0$, to $f$ ma w $\mathbf a$ minimum lokalne właściwe
3. Jeśli $H_f(\mathbf x) \le 0$ w pewnym otoczeniu punktu $\mathbf x$, to $f$ ma w $\mathbf a$ maksimum lokalne
4. Jeśli $H_f(\mathbf a) < 0$, to $f$ ma w $\mathbf a$ maksimum lokalne właściwe

>[!hint] Ekstremum lokalne właściwe
Minimum lokalne (słabe):
$$\exists_{r>0} \ \forall_{\mathbf{x} \in \Omega} \quad \big( \Vert{}\mathbf{x} - \mathbf{a}\Vert{} < r \implies f(\mathbf{x}) \ge f(\mathbf{a}) \big)$$
Minimum lokalne właściwe (ścisłe):
$$\exists_{r>0} \ \forall_{\mathbf{x} \in \Omega} \quad \big( 0 < \Vert{}\mathbf{x} - \mathbf{a}\Vert{} < r \implies f(\mathbf{x}) > f(\mathbf{a}) \big)$$

*Dowód.* Skoro $\nabla f (\mathbf a) = 0$ to $f_{x_i}(\mathbf a) = 0$ dla $i=1, \ldots, n$, a więc ze wzoru Taylora ([[Wzór Taylora z resztą całkową]]) otrzymujemy
$$\frac 12 \langle H_f(\mathbf a + \theta \mathbf h), \mathbf h \rangle = f(\mathbf a + \mathbf h) - f(\mathbf a)$$
gdzie $\theta = \theta(\mathbf h) \in (0,1)$. Z tej nierówności wynikają podpunkty (1) oraz (3).

Załóżmy teraz, że $H_f(\mathbf a) > 0$. Funkcja $\mathbb S^{n-1} \ni \mathbf v \mapsto \phi(\mathbf v) = \langle H_f(\mathbf a) \mathbf v , \mathbf v \rangle$
jest wtedy dodatnia i ciągła na sferze jednostkowej $\mathbb S^{n-1}$ (bo Hesjan można zapisać jako wielomian), która jest zbiorem zwartym (domknięty i ograniczony). Wobec twierdzenia Weierstrassa o przyjmowaniu kresów, istnieją stałe $\alpha, \beta > 0$ takie, że
$$\beta \ge \phi(\mathbf v) = \langle A\mathbf v, \mathbf v \rangle \ge \alpha > 0 \quad \text{dla wszystkich } \mathbf v \in \mathbb S^{n-1}$$
Podstawiając w tej nierówności $\mathbf v = \mathbf w / \| \mathbf w \|$, gdzie $\mathbf w \in \R^n$ jest dowolnym wektorem różnym od $0$, otrzymujemy
$$\beta \| \mathbf w\|^2 \ge \langle A\mathbf w, \mathbf w \rangle \ge \alpha \| \mathbf w \|^2 > 0$$
Dlatego wykorzystując $\pm$, z *nierówności Schwarza* i *definicji normy macierzy*:
$$\begin{align*}
\langle H_f(\mathbf a + \theta \mathbf h), \mathbf h\rangle &= \langle H_f(\mathbf a), \mathbf h\rangle + \langle (H_f(\mathbf a + \theta \mathbf h) - H_f(\mathbf a)) \mathbf h, \mathbf h\rangle  \\
&\ge \alpha \|\mathbf h \|^2 - \| (H_f(\mathbf a + \theta \mathbf h) - H_f(\mathbf a))\mathbf h\| \cdot \|\mathbf h\| \\
&\ge \alpha \|\mathbf h \|^2 - \| (H_f(\mathbf a + \theta \mathbf h) - H_f(\mathbf a))\| \cdot \|\mathbf h\|^2
\end{align*}$$
gdzie $\Vert{}A\Vert{} = \sup_{\mathbf{h} \neq \mathbf{0}} \frac{\Vert{}A\mathbf{h}\Vert{}}{\Vert{}\mathbf{h}\Vert{}} = \sup_{\Vert{}\mathbf{h}\Vert{}=1} \Vert{}A\mathbf{h}\Vert{}$ (zobacz [[Norma przekształcenia wieloliniowego]]).

Ponieważ $f \in C^2$, to istnieje liczba $\delta > 0$ taka, że jeśli $0 < \| \mathbf h \| < \delta$ i $\theta \in (0,1)$, to
$$\| H_f(\mathbf a + \theta\mathbf h) - H_f(\mathbf a)) \| <\frac \alpha 2$$
Wtedy jednak korzystając z wyprowadzonego wcześniej wzoru
$$f(\mathbf a + \mathbf h) - f(\mathbf a) = \frac 12 \langle H_f(\mathbf a + \theta \mathbf h) \mathbf h, \mathbf h\rangle > \frac\alpha 4 \|\mathbf h \| ^2 > 0$$
co dowodzi punktu (2). Dowód (4) jest analogiczny.

>[!hint] Założenie $f \in C^2$
>W dowodach podpunktów (2) oraz (4) nie trzeba zakładać, że $f \in C^2$. Wystarczy, żeby $f$ była różniczkowalna na zbiorze $\Omega$ i jej druga różniczka $D^2f(\mathbf a)$ istniała w punkcie krytycznym $\mathbf a$ i była w nim niezerowa. W dowodzie wykorzystuje się wzór Taylora z resztą Peano.
<!--SR:!2026-07-17,2,210-->



