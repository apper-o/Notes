### Lemat Fermata
~
Jeśli funkcja $f : \R^n \supset \Omega \to \R$ ma ekstremum lokalne w punkcie $\mathbf a \in \Omega$ i jest w tym punkcie różniczkowalna, to $Df(\mathbf a)$ jest przekształceniem zerowym:
$$Df(\mathbf a) = 0$$
czyli $Df(\mathbf a)(\mathbf x) = 0$ dla każdego $\mathbf x \in \Omega$. Równoważnie $\frac{\partial f }{\partial x_i}(\mathbf a) = 0$ dla $i = 1, \ldots, n$.

>[!hint] Definicja ekstremum w $\R^n$
>Definicja maksimum (minimum) lokalnego jest analogiczna jak w wymiarze 1; trzeba tylko przedział wokół danego punktu w dziedzinie zastąpić kulą o środku w tym punkcie.

*Dowód.* Jeśli $f$ ma ekstremum lokalne $\mathbf a$, to dla każdego $i = 1, \ldots, n$ funkcja
$$F_i(t) = f(a_1, \ldots, a_{i-1}, t, a_{i+1}, \ldots a_n)$$
określona w pewnym przedziale $(a_i - \delta, a_i + \delta) \subset \R$, ma ekstremum lokalne w $a_i$. Dlatego: $$F'_i(a_i) = \frac{\partial f}{\partial x_i}(\mathbf a) = Df(\mathbf a) \mathbf e_i = 0 \qed$$
<!--SR:!2026-07-17,3,170-->
