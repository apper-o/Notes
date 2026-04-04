Niech $a$ będzie wartością własną endomorfizmu $\varphi$.
* **Krotność algebraiczna** pierwiastka $a$ to liczba $k$ taka, że $w_\varphi(\lambda) = (\lambda - a)^k \cdot g(x)$
* **Krotność geometryczna** pierwiastka $a$ to liczba $\dim V_{(a)}$.

>[!hint] Krotność algebraiczna $\ge$ Krotność geometryczna
> Niech 
> $$w_\varphi(\lambda) = (\lambda -a)^k \cdot g(\lambda)$$
> przy czym $a$ nie jest pierwiastkiem wielomianu $g(\lambda)$. Wówczas $k \ge \dim(V_{(a)})$

*Dowód.* Niech $\dim(V_{(a)}) = r$. Rozważmy bazę przestrzeni własnej złożoną z wektorów $\alpha_1, \dots, \alpha_r$. Uzupełnijmy ten układ liniowo niezależny wektorami $\alpha_{r+1}, \ldots, \alpha_n$ do bazy $\mathcal{A}$ całej przestrzeni $V$.

Wówczas macierz endomorfizmu $\varphi$ w bazie $\mathcal{A}$ ma postać blokową górnotrójkątną:
$$A = M(\varphi)_{\mathcal{A}}^{\mathcal{A}} = \begin{bmatrix} aI_r & B \\ 0 & C \end{bmatrix}$$
gdzie $B \in M_{r \times (n-r)}(K)$ oraz $C \in M_{n-r}(K)$. 

Zapiszmy macierz $A - \lambda I$:
$$A - \lambda I = \begin{bmatrix} (a - \lambda)I_r & B \\ 0 & C - \lambda I_{n-r} \end{bmatrix}$$
Obliczamy wielomian charakterystyczny. Wyznacznik macierzy blokowo-trójkątnej to iloczyn wyznaczników bloków na przekątnej:
$$w_{\varphi}(\lambda) = \det(A - \lambda I) = \det((a - \lambda)I_r) \cdot \det(C - \lambda I_{n-r})$$$$w_{\varphi}(\lambda) = (a - \lambda)^r \cdot \det(C - \lambda I_{n-r})$$Wyciągając minus z pierwszego nawiasu, możemy zapisać to tak, aby pasowało do ogólnej definicji:
$$w_{\varphi}(\lambda) = (-1)^r (\lambda - a)^r \cdot \det(C - \lambda I_{n-r})$$
Niech $h(\lambda) = (-1)^r \det(C - \lambda I_{n-r})$. Otrzymujemy:
$$w_{\varphi}(\lambda) = (\lambda - a)^r \cdot h(\lambda)$$
Z naszego przekształcenia wprost wynika, że wielomian $w_{\varphi}(\lambda)$ dzieli się bez reszty przez $(\lambda - a)^r$.

Z założenia wiemy jednak, że całkowita krotność algebraiczna pierwiastka $a$ wynosi $k$, co oznacza, że $k$ jest **największą możliwą** potęgą dwumianu $(\lambda - a)$, przez którą dzieli się $w_{\varphi}(\lambda)$.

Skoro $(\lambda - a)^r$ jest dzielnikiem $w_{\varphi}(\lambda)$, a maksymalną potęgą takiego dzielnika jest $k$, musi zachodzić nierówność $k \ge r$$. 
$$\tag*{$\square$}$$
