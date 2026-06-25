Macierz $A \in M_n(K)$ jest w **postaci Jordana**, jeśli istnieją takie liczby $n_1,...,n_k$ oraz macierze $J_1 \in M_{n_1}(K),...,J_k \in M_{n_k}(K)$ będące klatkami Jordana takimi, że $n = n_1+...+n_k$ oraz

$$A = 
\begin{bmatrix}
    J_1 & 0 & 0 & \dots & 0 \\ 
    0 & J_2 & 0 & \dots & 0 \\ 
    0 & 0 & J_3 & \dots & 0 \\ 
    \vdots & \vdots & \vdots & \ddots & \vdots \\ 
    0 & 0 & 0 & \dots & J_k \\ 
\end{bmatrix}$$
czyli $A$ jest macierzą *blokowo diagonalną* o blokach diagonalnych $J_1,...,J_k$.

Dla danej wartości własnej $\lambda$ macierzy $A$ klatki Jordana $J_i$, które na swojej przekątnej mają wartość $\lambda$ to **klatki Jordana odpowiadające wartości własnej** $\lambda$.

*Przykład.*
Rozważamy endomorfizm $\phi$ przestrzeni wymiaru 16 mający (parami różne) wartości własne $\lambda_1 = 1, \lambda_2 = 3$ o krotnościach algebraicznych $a_1 = 8, a_2 = 8$, gdzie:
$$
M(\phi)_{st}^{st} =
\begin{bmatrix}
1 & 1 & 0 & 0 & 0 & 0 & 0 & 0 & 0 & 0 & 0 & 0 & 0 & 0 & 0 & 0 \\
0 & 1 & 1 & 0 & 0 & 0 & 0 & 0 & 0 & 0 & 0 & 0 & 0 & 0 & 0 & 0 \\
0 & 0 & 1 & 1 & 0 & 0 & 0 & 0 & 0 & 0 & 0 & 0 & 0 & 0 & 0 & 0 \\
0 & 0 & 0 & 1 & 0 & 0 & 0 & 0 & 0 & 0 & 0 & 0 & 0 & 0 & 0 & 0 \\
0 & 0 & 0 & 0 & 1 & 1 & 0 & 0 & 0 & 0 & 0 & 0 & 0 & 0 & 0 & 0 \\
0 & 0 & 0 & 0 & 0 & 1 & 1 & 0 & 0 & 0 & 0 & 0 & 0 & 0 & 0 & 0 \\
0 & 0 & 0 & 0 & 0 & 0 & 1 & 0 & 0 & 0 & 0 & 0 & 0 & 0 & 0 & 0 \\
0 & 0 & 0 & 0 & 0 & 0 & 0 & 1 & 0 & 0 & 0 & 0 & 0 & 0 & 0 & 0 \\
0 & 0 & 0 & 0 & 0 & 0 & 0 & 0 & 3 & 1 & 0 & 0 & 0 & 0 & 0 & 0 \\
0 & 0 & 0 & 0 & 0 & 0 & 0 & 0 & 0 & 3 & 1 & 0 & 0 & 0 & 0 & 0 \\
0 & 0 & 0 & 0 & 0 & 0 & 0 & 0 & 0 & 0 & 3 & 0 & 0 & 0 & 0 & 0 \\
0 & 0 & 0 & 0 & 0 & 0 & 0 & 0 & 0 & 0 & 0 & 3 & 1 & 0 & 0 & 0 \\
0 & 0 & 0 & 0 & 0 & 0 & 0 & 0 & 0 & 0 & 0 & 0 & 3 & 1 & 0 & 0 \\
0 & 0 & 0 & 0 & 0 & 0 & 0 & 0 & 0 & 0 & 0 & 0 & 0 & 3 & 0 & 0 \\
0 & 0 & 0 & 0 & 0 & 0 & 0 & 0 & 0 & 0 & 0 & 0 & 0 & 0 & 3 & 1 \\
0 & 0 & 0 & 0 & 0 & 0 & 0 & 0 & 0 & 0 & 0 & 0 & 0 & 0 & 0 & 3
\end{bmatrix} \in M_{16}(\mathbb{R}).
$$
Macierz $M(\phi)_{st}^{st}$ ma zatem postać Jordana o:
 * 3 klatkach odpowiadających wartości własnej 1 o rozmiarach 4, 3, 1,
* 3 klatkach odpowiadających wartości własnej 3 o rozmiarach 3, 3, 2.

