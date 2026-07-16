### Definicja: Macierz Jacobiego
~
Niech $f=(f_1, \ldots, f_m) : \R^n \supset \Omega \to \R^m$, gdzie $f_i : \Omega \to \R$ dla $i=1, \ldots, m$ jest różniczkowalna w punkcie $\mathbf a \in \Omega$. Wówczas jej różniczka w standardowych bazach $\R^n$ i $\R^m$ ma macierz $$Df(\mathbf a) = \Big( \frac{\partial f_i}{\partial x_j}(\mathbf a) \Big ) _ {1 \le i \le m, 1\le j \le n} = \begin{bmatrix}
\frac{\partial f_1}{\partial x_1} (\mathbf a)
& \ldots &
\frac{\partial f_1}{\partial x_n} (\mathbf a) \\
\vdots & \ddots & \vdots \\
\frac{\partial f_m}{\partial x_1} (\mathbf a)
& \ldots & \frac{\partial f_m}{\partial x_n} (\mathbf a)
\end{bmatrix}$$Kolumny tej macierzy to wektory
$$Df(\mathbf a) \mathbf e_i = \frac{\partial f}{\partial \mathbf e_i}(\mathbf a) = \frac{\partial f}{\partial x_i}(\mathbf a) \in \R^m$$
Taką macierz nazywamy **macierzą Jacobiego** przekształcenia różniczkowalnego $f$. Dla $n = m$ wyznacznik tej macierzy nazywamy **jakobianem** przekształcenia $f$ w punkcie $\mathbf a$.

>[!hint] Powtórka z GAL'u
>Przekształcenie liniowe $A : \R^n \to \R^m$ ma w standardowych bazach macierz o $m$ wierszach i $n$ kolumnach, której $j$-tą kolumnę stanowi wektor $A \mathbf e_j \in \R^m$, gdzie $\mathbf e_j$ ($j = 1, \ldots, n$) są wektorami standardowej bazy w $\R^n$.
<!--SR:!2026-07-26,11,270-->

