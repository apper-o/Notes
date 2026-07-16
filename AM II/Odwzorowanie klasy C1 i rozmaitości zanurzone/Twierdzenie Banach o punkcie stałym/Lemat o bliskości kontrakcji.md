### Lemat o bliskości kontrakcji
~
Załóżmy, że

1. $(X, \varrho)$ to przestrzeń metryczną zupełna. 
2. $T_1, T_2 : X \to X$ spełniają warunek Lipschitza ze stałą $\lambda < 1$
3. $\sup_{x\in X} \varrho(T_1(\mathbf x), T_2(\mathbf x)) < \eps$

Wówczas punkty stałe $\mathbf x_j$ kontrakcji $T_j$, gdzie $j = 1, 2$ spełniają nierówność $\varrho(\mathbf x_1, \mathbf x_2) < \eps / (1 - \lambda)$

*Dowód.* Na mocy nierówności trójkąta
$$\begin{align*}
\varrho(\mathbf x_1, \mathbf x_2) &= \varrho(T_1(\mathbf x_1), T_2(\mathbf x_2)) \\
&\le \varrho(T_1(\mathbf x_1), T_1(\mathbf x_2)) + \varrho(T_1(\mathbf x_2), T_2(\mathbf x_2)) \\
&< \lambda \varrho(\mathbf x_1, \mathbf x_2)+\eps
\end{align*}$$
Z czego wynika, że $(1-\lambda)\varrho(\mathbf x_1, \mathbf x_2) < \eps$.
$$\qed$$
<!--SR:!2026-07-17,3,250-->
