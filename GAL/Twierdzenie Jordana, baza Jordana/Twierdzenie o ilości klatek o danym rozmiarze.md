
>[!theorem] Twierdzenie
Niech $A \in M_n(K)$ i $a$ to wartość własna $A$. Niech 
$$ q_m = r((A-aI)^{m-1}) - r((A-aI)^m)$$
Niech $B$ będzie macierzą w postaci Jordana podobną do $A$. Wówczas w macierzy $B$
>* Suma rozmiarów klatek odpowiadających wartości własnej $a$ jest krotnością algebraiczną $a$.
>* Liczba klatek Jordana rozmiaru $\geq m$ odpowiadających $a$ wynosi $q_m$.
>* Liczba klatek Jordana rozmiaru $m$ odpowiadających $a$ wynosi $q_m - q_{m+1}$.

*Dowód.*
Macierze $A, B$ są podobne, a zatem mają ten sam wielomian charakterystyczny. Skoro tak, to liczba klatek musi być równa krotności algebraicznej $a$.

Skoro $B = C^{-1}AC$ to $C^{-1}(A-aI)C = B - aI$, a zatem macierze $B - aI$ oraz $A-aI$ są podobne. Wiemy, że skoro macierze są podobne to $(B-aI)^k = C^{-1}(A-aI)^kC$, czyli $\r (B-aI)^k = \r (A=aI)^k$. 

Dla macierzy blokowo diagonalnej mamy   
$$ 
B = \begin{bmatrix}
J_1 & 0 & 0 & \dots & 0 \\
0 & J_2 & 0 & \dots & 0 \\
0 & 0 & J_3 & \dots & 0 \\
\vdots & \vdots & \vdots & \ddots & \vdots \\
0 & 0 & 0 & \dots & J_k
\end{bmatrix} \implies B^m = \begin{bmatrix}
J_1^m & 0 & 0 & \dots & 0 \\
0 & J_2^m & 0 & \dots & 0 \\
0 & 0 & J_3^m & \dots & 0 \\
\vdots & \vdots & \vdots & \ddots & \vdots \\
0 & 0 & 0 & \dots & J_k^m
\end{bmatrix}.
$$
a zatem $\r B^m = \r(J_1^m) + ... + \r(J_k^m)$. Skoro $B$ jest blokowo diagonalna to $B - aI$ też jest blokowo diagonalna, a zatem $(B-aI)^m = \r((J_1-aI)^m) + ... + \r((J_k-aI)^m)$.


Przyjmijmy, że $J_i$ jest klatką odpowiadającą wartości własnej $a$ o rozmiarze $s_i$. Klatki $J_j$, które odpowiadają innej wartości własnej zachowują wyrazy na diagonali. Dla $J_i$ mamy:
$$
J_i - aI = \begin{bmatrix}
0 & 1 & 0 & 0 & \dots & 0 & 0 & 0 \\
0 & 0 & 1 & 0 & \dots & 0 & 0 & 0 \\
0 & 0 & 0 & 1 & \dots & 0 & 0 & 0 \\
\vdots & \vdots & \vdots & \vdots & \ddots & \vdots & \vdots & \vdots \\
0 & 0 & 0 & 0 & \dots & 0 & 1 & 0 \\
0 & 0 & 0 & 0 & \dots & 0 & 0 & 1 \\
0 & 0 & 0 & 0 & \dots & 0 & 0 & 0
\end{bmatrix} \in M_{s_i}(K).
$$

Innymi słowy $J_i - aI$ jest macierzą w bazach standardowych endomorfizmu $\varphi \in \text{End}(K^{s_i})$ postaci $\varphi(x_1, \dots, x_{s_i}) = (x_2, x_3, \dots, x_{s_i}, 0)$. Mamy więc
$$
\dim \text{im } \varphi^m = r(J_i - aI)^m = \begin{cases} 
s_i - m, & m \leqslant s_i, \\
0, & m \geqslant s_i.
\end{cases}
$$

Stąd dla $i = 1, 2, \dots, s$ mamy:
$$
r(J_i - aI)^{m-1} - r(J_i - aI)^m \in \{0, 1\},
$$
przy czym różnica ta równa jest
* 0 dokładnie wtedy, gdy $m > s_i$, czyli gdy klatka $J_i$ ma rozmiar $< m$,
* dokładnie wtedy, gdy $m \leqslant s_i$, czyli gdy klatka $J_i$ ma rozmiar $\geqslant m$.

W szczególności mamy:
* $r(B - aI)^0 - r(B - aI)^1$ to liczba kl. Jordana macierzy $B$ odp. wart. własnej $a$ rozmiaru $\geqslant 1$,
* $r(B - aI)^1 - r(B - aI)^2$ to liczba kl. Jordana macierzy $B$ odp. wart. własnej $a$ rozmiaru $\geqslant 2$ itd.

