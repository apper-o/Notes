Niech $V$ będzie przestrzenią liniową nad ciałem $K$.

**Forma dwuliniowa** (albo funkcjonał dwuliniowy) na przestrzeni $V$ to funkcja 
$$h : V \times V \to K$$
spełniająca dla każdych $\alpha_1, \alpha_2, \beta_1, \beta_2 \in V$ oraz $a, b, c, d \in K$
1. *Liniowość względem pierwszej zmiennej:*
$$h(a\cdot \alpha_1 + b \cdot \beta_1, *) = a\cdot h(\alpha_1, *) + b \cdot h(b \cdot \beta_1, *)  $$
2. *Liniowość względem drugiej zmiennej:*
$$h(*, c \cdot \alpha_2 + d \cdot \beta_2) = c \cdot h(*, \alpha_2) + d \cdot h(*, \beta_2)$$

>[!example] Przykład
>Dla dowolnej pary wektorów $(a_1, a_2), (b_1, b_2) \in K^2$ określamy 
>$$h((a_1, a_2), (b_1, b_2)) = \det \begin{bmatrix} a_1 & b_1 \\ a_2 & b_2 \end{bmatrix}$$
