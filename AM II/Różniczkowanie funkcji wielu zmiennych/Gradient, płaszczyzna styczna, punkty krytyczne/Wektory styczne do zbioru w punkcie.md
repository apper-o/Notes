### Wektory styczne do zbioru w punkcie
~
##### Interpretacja geometryczna
Mówimy, że wektor $\mathbf w \in \R^n \setminus \{\mathbf 0\}$ jest styczny do zbioru $A \subset \R^n$ w punkcie $\mathbf a \in A$ (i piszemy $\mathbf w \in T_\mathbf a A$) wtw, gdy istnieje ciąg punktów $\mathbf x_j \in A \setminus\{a\}$ taki, że $\mathbf x_j \to \mathbf a$ dla $j \to \infty$, a ponadto
$$\frac{\mathbf w}{\| \mathbf w \|} = \lim_{j \to \infty} \frac{\mathbf x_j - \mathbf a}{\| \mathbf x_j - \mathbf a \|}$$
Przyjmiemy także, że wektor $\mathbf 0 \in \R^n$ jest dla dowolnych $A$ i $\mathbf a \in A$, styczny do zbioru $A$ w punkcie $\mathbf a$. Zbiór $T_\mathbf a A$ nazywamy przestrzenią styczną do $A$ w punkcie $\mathbf a$ (lub czasem, stożkiem stycznym do $A$ w punkcie $\mathbf a$).

>[!hint] Mnożenie przez skalar
>Lewa storna wzoru nie zmienia się, gdy $\mathbf w$ mnożymy przez liczbę $t > 0$. Dlatego, jeśli $\mathbf w \in T_\mathbf a A$ to $t \cdot \mathbf w \in T_\mathbf a A$ dla $t>0$.
>To przestaje być prawdą dla $t < 0$: jeśli zbiór $A \subset \R^2$ jest wykresem funkcji $y = |x|^\frac 12$ i $\mathbf a = (0,0)$ to nietrudno sprawdzić, że $\mathbf w = (0,1) \in T_\mathbf a A$, natmoiast $-w \notin T_\mathbf a A$.

##### Interpretacja fizyczna
Przypuśćmy, że $\gamma : \R \supset I \to A \subset \R^n$ jest funkcją różniczkowalną jednej zmiennej rzeczywistej $t \in I$, gdzie $I$ jest przedziałem otwartym wokół zera.
Wówczas wektor $\gamma ' (0)$ jest styczny do zbioru $A$ w punkcie $\mathbf a = \gamma(0)$.

*Dowód.* Jeśli $\gamma'(0) = \mathbf 0$, to nie ma czego dowodzić (wektor zerowy jest zawsze styczny).
Przypuśćmy więc, że $\mathbf w = \gamma'(0) \ne \mathbf 0$. Z definicji pochodnej:
$$\mathbf w = \gamma'(0) = \lim_{j\to \infty}\frac{\gamma(1/j) - \gamma(0)}{1/j}$$
Skoro norma jest funkcją ciągłą to
$$0 \ne \| \mathbf w \| = \lim_{j \to \infty} \frac{\|\gamma(1/j) - \gamma(0) \|}{1/j}$$
(i wyrazy ciągu po prawej stronie są różne od zera dla dużych $j$). Dlatego
$$\frac{\mathbf w}{\|\mathbf w\|} = \lim_{j \to \infty} \Big( \frac{\gamma(1/j) - \gamma(0)}{1/j} \cdot \frac{1/j}{\|\gamma(1/j) - \gamma(0) \|}\Big ) = \lim_{j\to\infty} \frac{\gamma(1/j) - \gamma(0)}{\|\gamma(1/j)-\gamma(0)\|}$$
a więc warunek styczności jest spełniony w punkcie $\mathbf a = \gamma(0)$ dla punktów $\mathbf x_j = \gamma(1/j)$.

*Interpretacja fizyczna:* jeśli podróżujemy w zbiorze $A\subset \R^n$ (i położenie jest różniczkowalną funkcją czasu $t$), to wektor prędkości jest cały czas styczny do zbioru $A$.
<!--SR:!2026-07-24,9,250-->