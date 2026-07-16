### Twierdzenie: Prostopadłość gradientu do poziomicy (bez dowodu)
~
Załóżmy, że $f : \R^n \supset \Omega \to \R$ jest
1. różniczkowalna w punkcie $\mathbf a \in \Omega$
2. ciągła na pewnej kuli $B(\mathbf a, r) \subset \Omega$, gdzie $r > 0$.

Niech $A = \{x \in \Omega : f(\mathbf x) = f(\mathbf a)\}$. Jeśli $\mathbf v = \nabla f(\mathbf a) \ne 0$ to następujące warunki są równoważne:
 1. $\mathbf w \in T_\mathbf a A$
 2. wektor $\mathbf w$ jest prostopadły do $\mathbf v = \nabla f(a)$, czyli $\langle \mathbf w, \mathbf v \rangle = 0$.

*Dowód.* Jeśli $\mathbf w = \mathbf 0$ to oba warunki są spełnione.
Dla $\mathbf w \ne 0$ załóżmy, że $f(\mathbf a) = 0$; to nie zmniejsza ogólności rozważań, gdyż dodając do $f$ stałą, nie zmieniamy gradientu.

$(1) \implies (2)$ Niech $x_j \in A \setminus \{\mathbf a \}$ będzie zbieżnym do $\mathbf a$ ciągiem punktów, dla którego zachodzi warunek z [[Wektory styczne do zbioru w punkcie]]. Skoro $\mathbf x_j \in A$ to $f(\mathbf x_j) = 0$. Wobec różniczkowalności $f$ w $\mathbf a$, mamy
$$
\begin{align*}0 = f(\mathbf x_j) &= f(\mathbf a) + Df(\mathbf a)(\mathbf x_j - \mathbf a) + o(\|\mathbf x_j - \mathbf a \|) \\
&= f(\mathbf a) + \langle \nabla f(\mathbf a), (\mathbf x_j - \mathbf a) \rangle + o(\| \mathbf x_j - \mathbf a \|) \\
&= \langle \nabla f(\mathbf a), \mathbf x_j - \mathbf a \rangle + o(\| \mathbf x_j - \mathbf a \|) \quad \quad  j \to \infty
\end{align*}
$$
a zatem
$$0 = \lim_{j \to \infty} \langle \nabla f(a), \frac{\mathbf x_j - \mathbf a}{\| \mathbf x_j - \mathbf a \|} \rangle = \Big \langle \nabla f(\mathbf a), \frac{\mathbf w}{\| w\|} \rangle = \langle \nabla f(\mathbf a), \mathbf w\rangle$$

$(2) \Rightarrow (1)$
<!--SR:!2026-07-16,2,190-->


---
### Przykład
Niech $f(x,y) = x^2 + y^2 - R^2$, gdzie $R > 0$. Zbiór $\{f = 0\}$ to okrąg $\gamma_R$ o promieniu $R > 0$. Gradient funkcji $f$ w punkcie $(x,y) \in \gamma _R$ to wektor $2(x,y)$, współliniowy z promieniem okręgu $\gamma_R$, prowadzącym do punktu $(x,y)$. Twierdzenie implikuje więc, że styczna do okręgu jest prostopadła do promienia poprowadzonego w punkcie styczności.

### Wytłumaczenie
https://www.youtube.com/watch?v=ZTbTYEMvo10&list=PLSQl0a2vh4HC5feHa6Rc5c0wbRTx56nF7