### Definicja: Różniczka
~
Funkcja $f : \Omega \to \R^m$, gdzie $\Omega \subset \R^n$ jest zbiorem otwartym, jest różniczkowalna w punkcie $\mathbf a \in \Omega$ wtw, gdy istnieje przekształcenie liniowe $A : \R^n \to \R^m$ takie, że
$$\lim_{||h|| \to 0} \frac{||f(\mathbf a+ \mathbf h) - f(\mathbf a) - A\mathbf h||}{||\mathbf h||} = 0$$
Przekształcenie $A$ nazywamy **różniczką** (lub pochodną, lub różniczką zupełną) $f$ w punkcie $\mathbf a$ i oznaczamy $Df(\mathbf a)$ lub $f'(\mathbf a)$.
##### Równoważna definicja "z funkcją błędu"
Następujące warunki są równoważne:
1. $f$ jest różniczkowalna w punkcie $\mathbf a \in \Omega$
2. istnieją przekształcenie liniowe $A : \R^n \to \R^m$ i funkcja błędu$$r: \Omega_\mathbf a = \{\mathbf h \in \R^n : \mathbf a + \mathbf h \in \Omega \} \to \R^m $$ jest ciągła w punkcie $\mathbf h = \mathbf 0$, $r(\mathbf 0) = 0$ oraz zachodzi równość
$$ f(\mathbf a + \mathbf h) = f(\mathbf a) + A\mathbf h + ||\mathbf h || \cdot r(\mathbf h) \quad \text{dla wszystkich } \mathbf h \in \Omega_a  \tag 2$$
Wówczas $D f(\mathbf a) = A$.

*Dowód.* $(1) \Rightarrow (2)$ Jeśli różniczka $A = Df(\mathbf a)$ istnieje, to wystarczy określić
$$r(\mathbf h) = \frac{f(\mathbf a + \mathbf h) - f(\mathbf a) - A\mathbf h}{||h||} \quad \text{ dla } \mathbf h \ne \mathbf 0, \quad r(\mathbf 0 ) = \mathbf 0$$
Funkcja $r$ jest określona, gdy $\mathbf a + \mathbf h \in \Omega$. Ponadto:
$$\| r(h) \| = \frac{\| f(\mathbf a + \mathbf h) - f(\mathbf a) - A \mathbf h\|}{\| h\|} \to 0 \quad \text{dla } \| \mathbf h \| \to 0$$
czyli równoważnie $r(\mathbf h) \to 0$ dla $\mathbf h \to 0$.

$(2) \Rightarrow (1)$ Warunek $r(\mathbf h) \to 0 = r(\mathbf 0)$ dla $\mathbf h \to \mathbf 0$ implikuje, że granica we wzorze na pochodną jest równa zero, tzn. $A = Df(\mathbf a)$.
<!--SR:!2026-07-23,9,250-->

---
##### Jednoznaczność określenia różniczki
Różniczka $D f(a)$ jest jednoznacznie określona.

*Dowód.* Załóżmy, że wzór jest prawdziwy dla $A_i, r_i$ gdzie $i = 1, 2$. Wtedy $A_1 \mathbf h + \| \mathbf h \| r_1(\mathbf h) = A_2 \mathbf h + \| \mathbf h \| r_2 (\mathbf h)$ dla wszystkich $\mathbf h$ w pewnej kuli $B(\mathbf 0, \delta)$. Stąd dla $\mathbf h = t \cdot \mathbf v$, gdzie $\| \mathbf v \| = 1$ i $t > 0$, a następnie dzieląc obie strony przez $t$, otrzymujemy
$$(A_1 - A_2) \mathbf v = r_2(t \mathbf v) - r_1(t \mathbf v) \to 0$$
Skoro lewa strona nie zależy od $t$ to przekształcenia $A_1, A_2$ są równe.

---
### Wniosek: Rożniczkowalność a pochodna kierunkowa
~
Jeśli $f : \R^n \supset \Omega \to \R^m$ jest różniczkowalna w $a \in \Omega$ to dla każdego niezerowego wektora $\mathbf v \in \R^n$ jest
$$Df(a) \cdot v = \frac{\partial f}{\partial \mathbf v}(\mathbf a)$$
W szczególności, dla $\mathbf v = \mathbf e_i$ jest
$$Df(\mathbf a) \cdot \mathbf e_i = \frac{\partial f}{\partial x_i} (\mathbf a) \quad \quad \text{dla } i=1, \ldots, n$$
*Dowód.* Podstawiając w równości (2) wektor $\mathbf h = t \mathbf v$, gdzie $t \ne 0$ otrzymujemy
$$\begin{align*}
Df(a) \cdot v &= \frac 1t Df(\mathbf a) \cdot \mathbf h \\
&= \frac{f(\mathbf a + t \mathbf v) - f(\mathbf a)}{t} \pm ||\mathbf v|| r(t\mathbf v) \to \frac{\partial f}{\partial \mathbf v}(\mathbf a) \quad \text{dla } t\to 0
\end{align*}$$
Lewa strona nie zależy od $t$; dlatego zachodzi pierwsza równość z tezy wniosku. Durga równość to jej przypadek szczególny (pochodna $f$ w kierunku $\mathbf e_i$ i pochodna cząstkowa $\frac{\partial f}{\partial x_i}$ są równe).
<!--SR:!2026-07-16,3,250-->

---
### Wniosek: Różniczkowalność funkcji, a różniczkowalność funkcji składowych
~
Niech $\Omega \subset \R^n$ będzie zbiorem otwartym i niech
$$f = (f_1, \ldots, f_m) : \R^n \supset \Omega \to \R^m$$
Następujące warunki są równoważne
1. funkcja $f$ jest różniczkowalna w punkcie $a \in \Omega$
2. każda z funkcji $f_i$ jest różniczkowalna w punkcie $a \in \Omega$
W standardowych bazach przestrzeni $\R^n$ i $\R^m$ macierz $D f_i(\mathbf a) \in M_{1 \times n}$ jest wtedy $i$-tym wierszem macierzy $D f(\mathbf a) \in M_{m \times n}$.

*Dowód.* Z definicji różniczkowalności, $f$ jest różniczkowalna w $\mathbf{a}$ $\iff$ istnieje macierz $A \in M_{m \times n}$ oraz funkcja błędu $r: \Omega_\mathbf{a} \to \mathbb{R}^m$ ciągła w $\mathbf{0}$ ($r(\mathbf{0}) = \mathbf{0}$), spełniające równość wektorową:
$$f(\mathbf{a} + \mathbf{h}) = f(\mathbf{a}) + A\mathbf{h} + \|\mathbf{h}\| \cdot r(\mathbf{h})$$
Oznaczmy przez $A_i \in M_{1 \times n}$ $i$-ty wiersz macierzy $A$:

$$A = \begin{bmatrix} A_1 \\ \vdots \\ A_m \end{bmatrix} \implies A\mathbf{h} = \begin{bmatrix} A_1 \mathbf{h} \\ \vdots \\ A_m \mathbf{h} \end{bmatrix}$$
Równość wektorów w $\mathbb{R}^m$ zachodzi wtedy i tylko wtedy, gdy zachodzi równość ich poszczególnych współrzędnych. Globalne równanie różniczki jest więc równoważne układowi $m$ równań skalarnych dla każdego $i \in \{1, \ldots, m\}$:
$$f_i(\mathbf{a} + \mathbf{h}) = f_i(\mathbf{a}) + A_i\mathbf{h} + \|\mathbf{h}\| \cdot r_i(\mathbf{h})$$
Ponieważ zbieżność wektora błędu do zera ($\lim_{\mathbf{h} \to \mathbf{0}} r(\mathbf{h}) = \mathbf{0}$) oznacza zbieżność każdej jego współrzędnej osobno ($\lim_{\mathbf{h} \to \mathbf{0}} r_i(\mathbf{h}) = 0$), powyższe równanie stanowi dokładnie definicję różniczkowalności funkcji składowej $f_i$ w punkcie $\mathbf{a}$.

Z unikalności różniczki wynika, że $Df_i(\mathbf{a}) = A_i$, co dowodzi, że $i$-tym wierszem macierzy $Df(\mathbf{a})$ jest różniczka $Df_i(\mathbf{a})$.
$$\qed$$
<!--SR:!2026-07-27,12,270-->
