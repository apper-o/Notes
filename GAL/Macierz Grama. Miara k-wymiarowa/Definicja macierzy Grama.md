
>[!definition]
>Niech $\alpha_1, \ldots, \alpha_k$ będzie układem wektorów przestrzeni euklidesowej $(V, \langle, \rangle)$. 
>
**Macierz grama** układu $\alpha_1, \ldots, \alpha_k$ to macierz $G(\alpha_1, \ldots, \alpha_k) \in M_k(\R)$, która w $i$-tym wierszu i $j$-tej kolumnie ma wyraz $\langle \alpha_i, \alpha_j \rangle$. 
>
**Wyznacznik Grama** układu $\alpha_1, \ldots, \alpha_k$ to liczba
$$W(\alpha_1,\ldots, \alpha_k) = \det G(\alpha_1, \ldots, \alpha_k) \in \R$$


Rozmiar macierzy Grama nie ma nic wspólnego z wymiarem przestrzeni $V$ - w $n$-wymiarowej przestrzeni możemy rozpatrywać układ złożony z np. 2 wektorów i wyznaczyć jego macierz Grama rozmiarów $2 \times 2$. Przykładowo w przestrzeni euklidesowej $(\R^3, \langle, \rangle_{st})$ możemy rozważyć układ $\alpha_1 = (1,0,1), \alpha_2 = (1,1,2)$. Wówczas
$$G(\alpha_1, \alpha_2) = \begin{bmatrix} 2 & 3 \\ 3 & 6\end{bmatrix} = \begin{bmatrix} 1 & 0 & 1 \\ 1 & 1 & 2 \end{bmatrix} \cdot \begin{bmatrix} 1 & 1 \\ 0 & 1 \\ 1 & 2 \end{bmatrix}$$
