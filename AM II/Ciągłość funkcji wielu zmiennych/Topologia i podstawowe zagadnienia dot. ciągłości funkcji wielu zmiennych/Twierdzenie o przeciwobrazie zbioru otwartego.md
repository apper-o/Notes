Załóżmy, że
1. $f : \R^n \supset \Omega \to \R$ jest ciągła
2. $\Omega$ jest otwartym podzbiorem $\R^n$ 
Wówczas dla każdego przedziału otwartego $(a,b) \subset \R$ (dopuszczamy $a = -\infty$ oraz $b = +\infty$) zbiór $U = f^{-1}((a,b))$ jest otwarty.

*Dowód.* Niech $\mathbf x \in U$. Znajdziemy taką liczbę $\delta > 0$, że $B(\mathbf x, \delta) \subset U$.

Skoro $\mathbf x \in U$ to z definicji $a < f(\mathbf x) < b$. Wybierzmy taką liczbę $\eps > 0$, żeby przedział $$(f(\mathbf x) - \eps, f(\mathbf x ) + \eps)$$był zawarty w $(a,b)$. Dobierzmy $\delta > 0$ tak, że dla $\| \mathbf y - \mathbf x \|$ zachodzi równość $|f(\mathbf x) - f(\mathbf y)| < \eps$ (korzystamy z ciągłości $f$). Wtedy
$$f(\mathbf y) \in (f (\mathbf x) - \eps, f(\mathbf x) + \eps) \subset (a, b)$$
a zatem $\mathbf y \in f^{-1}((a,b)) = U$. Zatem jeśli $\mathbf y \in B(\mathbf x, \delta)$ to $\mathbf y \in U$, czyli $B(\mathbf x, \delta) \subset U$.