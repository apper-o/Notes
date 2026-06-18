Niech $H$ będzie skończenie wymiarową przestrzenią afiniczną nad $K$.

* **Podzbiór algebraiczny:** Podzbiór $X \subset H$ nazywamy algebraicznym, jeśli istnieją funkcje wielomianowe $f_1, \ldots, f_k$ na przestrzeni $H$ takie, że $X = \{p \in H \mid f_1(p) = 0, \ldots, f_k(p) = 0\}$. Jeżeli w układzie bazowym $p_0 ; \mathcal{A}$ funkcjom $f_1, \ldots, f_k$ odpowiadają wielomiany $F_1, \ldots, F_k$, to mówimy, że w tym układzie bazowym $X$ jest opisywany wielomianami $F_1, \ldots, F_k$ (albo opisywany układem równań $F_1 = 0, \ldots, F_k = 0$). 
  Inaczej mówiąc: Zbiór $X \subset H$ jest algebraiczny, jeśli istnieje wielomian $F$ taki, że $X$ składa się **wyłącznie** z jego miejsc zerowych

* **Hiperpowierzchnia:** Podzbiór $X \subset H$ jest hiperpowierzchnią, jeśli istnieje funkcja wielomianowa $f$ na $H$ taka, że $X = \{p \in H \mid f(p) = 0\}$. Mówimy wtedy, że hiperpowierzchnia $X$ jest opisywana przez funkcję $f$. Hiperpowierzchnia to szczególny przypadek podzbioru algebraicznego (definiowany pojedynczym równaniem).

* **Stopń hiperpowierzchni:** Stopień hiperpowierzchni $X$ to najniższy ze stopni wielomianów opisujących $X$.

---

**Przykład:**
Niech $H$ będzie przestrzenią afiniczną $\mathbb{R}^2$ w układzie bazowym $(0,0); (1,0), (0,1)$. Rozważmy zbiór:
$$O = \{(x_1, x_2) \in \mathbb{R}^2 \mid x_1^2 + x_2^2 = 1\}$$
Zbiór ten jest zbiorem algebraicznym, bo możemy go równoważnie zapisać jako układ jednoelementowy $x_1^2 + x_2^2 - 1 = 0$. 

Dokładniej, jest to hiperpowierzchnia stopnia 2, bo wielomian $F \in \mathbb{R}[x_1, x_2]$ postaci $F(x_1, x_2) = x_1^2 + x_2^2 - 1$ odpowiada funkcji wielomianowej $f(p) = x_1^2 + x_2^2 - 1$. Zatem $O$ jest zbiorem punktów $p \in \mathbb{R}^2$ spełniających warunek $f(p) = 0$.