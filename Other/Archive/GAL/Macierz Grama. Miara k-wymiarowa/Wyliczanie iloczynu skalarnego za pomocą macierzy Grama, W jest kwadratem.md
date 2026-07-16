Niech $v = a_1\alpha_1 + \ldots + a_k\alpha_k$ oraz $w = b_1\alpha_1 + \ldots + b_k\alpha_k$. Wówczas mamy
$$\langle v, w \rangle = \langle a_1\alpha_1 +\ldots + a_k\alpha_k, b_1\alpha_1 + \ldots + b_k\alpha_k \rangle = \begin{bmatrix} a_1 & \ldots & a_k\end{bmatrix} \cdot G(\alpha_1,\ldots,\alpha_k) \cdot \begin{bmatrix} b_1 \\ \vdots \\ b_k\end{bmatrix}$$
Dla układu wektorów $\alpha_1, \ldots, \alpha_k$ przestrzeni euklidesowej $(V, \langle, \rangle)$ oraz dla bazy ortonormalnej $\beta_1, \ldots, \beta_n$ tej przestrzeni niech $A$ będzie macierzą rozmiaru $n \times k$ mającą w $j$-tej kolumnie współrzędne wektora $\alpha_j$ w bazie ortonormalnej $\beta_1, \ldots, \beta_n$, czyli $A = [a_{ij}]$, gdzie $a_{ij} = \langle \alpha_j, \beta_i \rangle$ dla $i \in \{1, \ldots, n\}, j \in \{1, \ldots, k\}$. Wówczas 
$$G(\alpha_1, \ldots, \alpha_k) = A^TA$$W szczególności dla $k=n$ mamy $$W(\alpha_1, \ldots, \alpha_n) = (\det A)^2$$

*Dowód.* Wyraz w $i$-tym wierszu oraz $j$-tej kolumnie $G(\alpha_1, \ldots, \alpha_k)$ jest równy $\langle \alpha_i, \alpha_j \rangle$, czyli to iloczyn $i$-tego wiersza $A^T$, przez macierz $G(\beta_1,\ldots, \beta_n) =I$ oraz przez $j$-tą kolumnę macierzy $A$. Ta ostatnia zawiera współrzędne $\alpha_j$ w bazie $\beta_1, \ldots, \beta_n$. 

Druga część tezy wynika z tego, że $\det A = \det A^T$ dla $k =n$, a zatem z twierdzenia Cauchy'ego o wyznacznikach mamy $\det G(\alpha_1, \ldots, \alpha_k) = \det A^T \det A = (\det A)^2$. 

