
>[!hint] Fakt 1
Każde przekształcenie afiniczne $f: K^n \to K^m$ jest zadane wzorem
$$f((x_1, \ldots, x_n)) = (a_{11}x_1 + \ldots + a_{1n}x_n + b_1, \quad \ldots \quad , a_{m_1}x_1+ \ldots + a_{mm}x_n + b_m)$$
gdzie $(b_1,\ldots, b_m) = f((0,\ldots, 0))$ oraz $f'$ to przekształcenie liniowe o macierzy $M(f')_{\text{st}}^{\text{st}} = A = [a_{ij}]$.


>[!hint] Fakt 2 - postać macierzowa
Niech $H,M$ będą przestrzeniami afinicznymi nad $K$ o układach bazowych $p_0 ; \mathcal A$ oraz $q_0;\mathcal B$ odpowiednio. Niech $\mathcal A = (\alpha_1, \ldots, \alpha_n)$ oraz $\mathcal B = (\beta_1, \ldots, \beta_m)$. Definiujemy przekształcenie afiniczne $f: H \to M$ takie, że 
>1. $f(p_0) = q_0 + w_1\beta_1 + \ldots + w_m\beta_m$ dla pewnych $w_1, \ldots, w_m$
>2. $M(f')_\mathcal A ^\mathcal B = A$
>
Wówczas dla każdego $p\in H$ jeśli $p$ ma w układzie bazowym $p_0; \mathcal A$ współrzędne $a_1, \ldots, a_n$ oraz $f(p)$ ma w układzie bazowym $q_0;\mathcal B$ współrzędne $b_1, \ldots, b_m$ to
$$\begin{bmatrix} b_1 \\ \vdots \\ b_m \end{bmatrix} = A \cdot \begin{bmatrix} a_1 \\ \vdots \\ a_n\end{bmatrix} + \begin{bmatrix} w_1 \\ \vdots \\ w_m\end{bmatrix}$$
W szczególności jeśli $H=M$ oraz $f = \id$ to dostajemy
$$\begin{bmatrix} b_1 \\ \vdots \\ b_m \end{bmatrix} = C \cdot \begin{bmatrix} a_1 \\ \vdots \\ a_n\end{bmatrix} + \begin{bmatrix} w_1 \\ \vdots \\ w_m\end{bmatrix}$$
gdzie $C = M(\id)_\mathcal A^\mathcal B$.
>
>*Dowód.* Skoro $A = M(f')_\mathcal A^\mathcal B$ to dla $d_1, \ldots, d_m$ takich, że
$$\begin{bmatrix} d_1 \\ \vdots \\d_m \end{bmatrix} = A \cdot \begin{bmatrix} a_1 \\ \vdots \\ a_n\end{bmatrix}$$
mamy $f'(a_1\alpha_1 + \ldots + a_n\alpha_n) = d_1\beta_1 + \ldots + d_m \beta_m$.
>
>Skoro $p = p_0 + a_1\alpha_1 + \ldots + a_n\alpha_n$ to 
$$ \begin{align*} f(p) &= f(p_0) + f'(a_1\alpha_1 + \ldots +a_n\alpha_n) \\ &= q_0 + w_1\beta_1 + \ldots + w_m\beta_m + d_1\beta_1 + \ldots + d_m\beta_m \\ &= q_0 + (w_1+d_1)\beta_1 + \ldots + (w_m+d_m)\beta_m \end{align*} $$
Wobec założenia, że $f(p) = q_0 + b_1\beta_1 + \ldots + b_m\beta_m$ dostajemy
$$ \begin{bmatrix} b_1 \\ \vdots \\ b_m \end{bmatrix} = \begin{bmatrix} d_1 \\ \vdots \\ d_m \end{bmatrix} + \begin{bmatrix} w_1 \\ \vdots \\ w_m \end{bmatrix} =A \cdot \begin{bmatrix} a_1 \\ \vdots \\ a_n\end{bmatrix} + \begin{bmatrix} w_1 \\ \vdots \\ w_m\end{bmatrix}$$

