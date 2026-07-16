Niech $(V, \langle, \rangle)$ będzie trójwymiarową zorientowaną przestrzenią euklidesową liniową oraz niech $\mathcal{B} = (\beta_1, \beta_2, \beta_3)$ będzie jej bazą ortonormalną, dodatnio zorientowaną. Dla dowolnych wektorów $\alpha = a_1\beta_1 + a_2\beta_2 + a_3\beta_3$ oraz $\beta = b_1\beta_1 + b_2\beta_2 + b_3\beta_3$ zachodzi:
$$
\alpha \times \beta = \begin{vmatrix} a_2 & a_3 \\ b_2 & b_3 \end{vmatrix} \beta_1 - \begin{vmatrix} a_1 & a_3 \\ b_1 & b_3 \end{vmatrix} \beta_2 + \begin{vmatrix} a_1 & a_2 \\ b_1 & b_2 \end{vmatrix} \beta_3
$$
*Dowód.* Niech $$\gamma = \begin{vmatrix} a_2 & a_3 \\ b_2 & b_3 \end{vmatrix} \beta_1 - \begin{vmatrix} a_1 & a_3 \\ b_1 & b_3 \end{vmatrix} \beta_2 + \begin{vmatrix} a_1 & a_2 \\ b_1 & b_2 \end{vmatrix} \beta_3$$
Wtedy korzystając z rozwinięcia Laplace'a względem 1 wiersza mamy:$$
\langle \alpha, \gamma \rangle = a_1 \begin{vmatrix} a_2 & a_3 \\ b_2 & b_3 \end{vmatrix} - a_2 \begin{vmatrix} a_1 & a_3 \\ b_1 & b_3 \end{vmatrix} + a_3 \begin{vmatrix} a_1 & a_2 \\ b_1 & b_2 \end{vmatrix} = \begin{vmatrix} a_1 & a_2 & a_3 \\ b_1 & b_2 & b_3 \\ a_1 & a_2 & a_3 \end{vmatrix} = 0.
$$Analogicznie $\langle \beta, \gamma \rangle = 0$. Stąd $\gamma \in \text{lin}(\alpha, \beta)^\perp$. Mamy dalej:
$$
\begin{align*}
\|\gamma\|^2 &= \begin{vmatrix} a_2 & a_3 \\ b_2 & b_3 \end{vmatrix}^2 + \begin{vmatrix} a_1 & a_3 \\ b_1 & b_3 \end{vmatrix}^2 + \begin{vmatrix} a_1 & a_2 \\ b_1 & b_2 \end{vmatrix}^2 = \\
&= (a_2 b_3 - a_3 b_2)^2 + (a_1 b_3 - a_3 b_1)^2 + (a_1 b_2 - a_2 b_1)^2 = \\
&= (a_1^2 + a_2^2 + a_3^2)(b_1^2 + b_2^2 + b_3^2) - (a_1 b_1 + a_2 b_2 + a_3 b_3)^2 = \\
&= \langle \alpha, \alpha \rangle \cdot \langle \beta, \beta \rangle - \langle \alpha, \beta \rangle^2 = W(\alpha, \beta).
\end{align*}
$$
Gdy $\alpha, \beta$ są liniowo niezależne, to dla $\mathcal{A} = (\alpha, \beta, \gamma)$ oraz $\mathcal{B} = (\beta_1, \beta_2, \beta_3)$:
$$
\det M(\text{id})^\mathcal{B}_\mathcal{A} = \begin{vmatrix} a_1 & b_1 & \begin{vmatrix} a_2 & a_3 \\ b_2 & b_3 \end{vmatrix} \\ a_2 & b_2 & -\begin{vmatrix} a_1 & a_3 \\ b_1 & b_3 \end{vmatrix} \\ a_3 & b_3 & \begin{vmatrix} a_1 & a_2 \\ b_1 & b_2 \end{vmatrix} \end{vmatrix} = \begin{vmatrix} a_1 & b_1 & \begin{vmatrix} a_2 & a_3 \\ b_2 & b_3 \end{vmatrix} \\ a_2 & b_2 & -\begin{vmatrix} a_1 & b_1 \\ a_3 & b_3 \end{vmatrix} \\ a_3 & b_3 & \begin{vmatrix} a_1 & b_1 \\ a_2 & b_2 \end{vmatrix} \end{vmatrix},
$$

co po rozwinięciu względem trzeciej kolumny daje:
$$
\begin{vmatrix} a_2 & a_3 \\ b_2 & b_3 \end{vmatrix}^2 + \begin{vmatrix} a_1 & a_3 \\ b_1 & b_3 \end{vmatrix}^2 + \begin{vmatrix} a_1 & a_2 \\ b_1 & b_2 \end{vmatrix}^2 > 0,
$$
bo inaczej $(a_1, a_2, a_3), (b_1, b_2, b_3)$ będą liniowo zależne. Zatem układ $\alpha, \beta, \gamma$ tworzy bazę dodatnio zorientowaną (zorientowaną zgodnie z bazą $\beta_1, \beta_2, \beta_3$). Stąd $\alpha \times \beta$ jest równy $\gamma$. \hfill $\square$