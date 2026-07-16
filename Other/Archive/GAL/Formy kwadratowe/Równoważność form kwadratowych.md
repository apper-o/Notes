Mówimy, że formy kwadratowe $q_1 : V_1 \to K, q_2 : V_2 \to K$ są **równoważne**, jeśli istnieją bazy $\mathcal A_1$ przestrzeni $V_1$ oraz $\mathcal A_2$ przestrzeni $V_2$ takie, że $G(q_1 ; \mathcal A_1) = G(q_2; \mathcal A_2)$.
### Obserwacja 1
Niech $f = f(x_1,\dots,x_n)$ oraz $g = g(y_1,\dots,y_n)$ będą formami kwadratowymi na przestrzeni $K^n$. Formy $f,g$ są równoważne, jeśli istnieje macierz odwracalna $P \in M_n(K)$ o wyrazach $p_{ij}$ taka, że
$$\begin{aligned}
x_1 &= p_{11}y_1 + p_{12}y_2 + \dots + p_{1n}y_n \\
\vdots &\quad \vdots \quad \quad \quad \vdots \quad \quad \ddots \quad \quad \vdots \\
x_n &= p_{n1}y_1 + p_{n2}y_2 + \dots + p_{nn}y_n,
\end{aligned}$$
że $f(x_1,\dots,x_n) = g(y_1,\dots,y_n)$, dla dowolnych $y_1,\dots,y_n \in K$ (gdzie $x = Py$).

*Dowód.* Jeśli przyjąć $x = \begin{bmatrix} x_1 & \dots & x_n \end{bmatrix}^T$, $y = \begin{bmatrix} y_1 & \dots & y_n \end{bmatrix}^T$, to układ wyżej ma postać
$$x = Py.$$
Niech $f(x) = x^T \cdot G(f, \text{st}) \cdot x$. Biorąc bazę $\mathcal{A}$ przestrzeni $K^n$ taką, że $M(\text{id})_{\mathcal{A}}^{\text{st}} = P$ mamy:
$$g(y) = f(x) = f(Py) = (Py)^T \cdot G(f; \text{st}) \cdot Py = y^T \cdot P^T \cdot G(f; \text{st}) \cdot P \cdot y = y^T \cdot G(f, \mathcal{A}) \cdot y.$$
$\square$
**Przykład.** Następujące formy są równoważne nad $\mathbb{R}^4$:
$$q_1((x_1,x_2,x_3,x_4)) = x_1^2 + 8x_1x_2 + 7x_2^2 + 2x_3x_4, \quad q_2((y_1,y_2,y_3,y_4)) = y_1^2 - 9y_2^2 + 2y_3^2 - 2y_4^2.$$
bo $q_1(y_1 - 4y_2, y_2, y_3 + y_4, y_3 - y_4)$ równe jest
$$(y_1 - 4y_2)^2 + 8(y_1 - 4y_2)y_2 + 7(y_2)^2 + 2(y_3 + y_4)(y_3 - y_4) = y_1^2 - 9y_2^2 + 2y_3^2 - 2y_4^2.$$
### Obserwacja 2
Formy kwadratowe $q_1 : V_1 \to K$ oraz $q_2 : V_2 \to K$ są równoważne $\iff$ dla każdej bazy $\mathcal A_1$ przestrzeni $V_1$ oraz każdej bazy $\mathcal A_2$ przestrzeni $V_2$ macierze $G(q_1 ; \mathcal A_1), G(q_2; \mathcal A_2)$ są kongruentne nad $K$.
