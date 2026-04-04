>[!theorem]
Jeśli $A \in M_n(K)$ oraz $w = w_A(\lambda)$ jest wielomianem charakterystycznym macierzy $A$ to $w(A) = 0$.


\begin{proof}
    Niech $\varphi \in \End(V)$ oraz $A = M(\varphi)_{st}^{st}$. Żeby pokazać, że $w(A) = 0$ wystarczy pokazać, że
    $$ w_\varphi(\varphi)(\alpha) = 0$$
    dla dowolnego $\alpha \in V$.
    \vspace{0.2cm}
    Skoro $V_\alpha = \lin(\alpha, \varphi(\alpha),...,\varphi^{k-1}(\alpha))$ to następujący układ jest liniowo zależny
    $$0 = a_0\alpha + a_1\varphi(\alpha)+...+a_{k-1}\varphi^{k-1}(\alpha)+a_k\varphi^k(\alpha)$$
    \vspace{0.2cm}
    Możemy teraz rozszerzyć bazę $V_\alpha$ do bazy $\mathcal A$ przestrzeni $V$. Na mocy obserwacji o przekształceniu mającego podprzestrzeń $\varphi-$niezmienniczą mamy:
    $$ M(\phi)_\mathcal{A}^\mathcal{A} = \begin{bmatrix}
    X & Y \\
    0 & Z
    \end{bmatrix}. $$
    gdzie $X\in M_k(K), Y, Z\in M_{n-k}(K)$. 
    \vspace{0.2cm}
    Opiszmy blok $X$ tej macierzy wiedząc co robi $\phi$ z pierwszymi $k$ wektorami $\alpha, \phi(\alpha), \phi^2(\alpha), \dots, \phi^{k-1}(\alpha)$ bazy $\mathcal{A}$:
    $$ X = \begin{bmatrix}
    0 & 0 & \dots & 0 & -a_0 \\
    1 & 0 & \dots & 0 & -a_1 \\
    0 & 1 & \dots & 0 & -a_2 \\
    \vdots & \vdots & \ddots & \vdots & \vdots \\
    0 & 0 & \dots & 1 & -a_{k-1}
    \end{bmatrix}. $$
    Rzeczywiście
    $$ \phi(\alpha) = \phi(\alpha), \quad \phi(\phi(\alpha)) = \phi^2(\alpha), \quad \dots \quad, \phi(\phi^{k-1}(\alpha)) = \phi^k(\alpha) = -(a_0\alpha + a_1\phi(\alpha) + \dots + a_{k-1}\phi^{k-1}(\alpha)). $$
    Wiemy teraz, że wielomian charakterystyczny $\varphi|_{V_\alpha}$ jest dzielnikiem $w_\varphi$, bo $V_\alpha$ niezmiennicza. Macierz $\varphi|_{V\alpha}$ ma dokładnie postać $X$ w bazie $\alpha,...,\varphi^{k-1}(\alpha)$. Zatem wielomian charakterystyczny $X$ jest dzielnikiem $w_\varphi$. 
    \vspace{0.2cm}
    Z własności podprzestrzeni niezmienniczej $w_X=(-1)^k(a_0+a_1\lambda+...+a_{k-1}\lambda^{k-1}+\lambda^k)= q(\lambda)$, a zatem 
    $$ w_\varphi(\lambda) = q(\lambda)\cdot h(\lambda)$$
    dla pewnego $h\in K[\lambda]$. Mamy też
    $$ q(\varphi)(\alpha) = (-1)^k(a_0\alpha + a_1\varphi(\alpha)+...+a_{k-1}\varphi^{k-1}(\alpha)+\varphi^k(\alpha))=0$$
    a zatem 
    $$ w_\varphi(\varphi)(\alpha) = hq(\varphi)(\alpha)=h(q(\alpha))=h(0)=0$$
    
\end{proof}