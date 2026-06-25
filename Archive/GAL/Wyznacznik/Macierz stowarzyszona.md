Załóżmy, że $A \in M_{n}(K)$. **Macierz stowarzyszona** z $A$ definiujemy następująco:
$$
\text{adj}(A) = [(-1)^{i+j} \det(A_{ij})]^T = 
\begin{bmatrix}
(-1)^{1+1}|A_{11}| & (-1)^{1+2}|A_{12}| & \dots & (-1)^{1+n}|A_{1n}| \\
(-1)^{2+1}|A_{21}| & (-1)^{2+2}|A_{22}| & \dots & (-1)^{2+n}|A_{2n}| \\
\vdots & \vdots & \ddots & \vdots \\
(-1)^{n+1}|A_{n1}| & (-1)^{n+2}|A_{n2}| & \dots & (-1)^{n+n}|A_{nn}|
\end{bmatrix}^T
$$

Prawdziwa jest równość $\text{adj} A \cdot A = \det(A) \cdot I$, a zatem po przekształceniu
$$A^{-1} = \frac{1}{\det A} \cdot \text{adj}(A)$$
