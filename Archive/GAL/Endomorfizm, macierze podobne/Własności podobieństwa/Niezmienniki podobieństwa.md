Jeśli macierze $A, B$ są podobne to: 
$$\begin{align*}
    \r(A) = \r(B) && \det (A) = \det(B) && \tr(A) = \tr(B)
\end{align*}
$$
Jest też $w_A = w_B$ co jest omówione w rozdziale o wielomianie charakterystycznym.

Jeśli macierze są podobne to istnieje $\varphi \in \End(V)$ taki, że $A = M(\varphi)_\mathcal{A}^\mathcal{A}$ oraz $B = M(\varphi)_\mathcal{B}^\mathcal{B}$ (obserwacja 1.1.2). Skoro tak to $\r(A) = \r(B)$, bo wymiar przekształcenia nie zależy od wyboru bazy.

Z twierdzenia Cauchy'ego wiemy, że $\det C = \frac{1}{\det C^{-1}}$, a zatem $\det B = \det (C^{-1}AC) = \frac{1}{\det C} \det A \det C = \det A$.

Dla dowolnych macierzy $AB$ mamy $\tr(AB) = \tr(BA)$, a zatem $\tr B = \tr (C^{-1}AC) = \tr(ACC^{-1}) = \tr(A)$.
