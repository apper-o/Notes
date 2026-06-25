Niech $\alpha_1, \ldots, \alpha_k$ będzie układem wektorów przestrzeni euklidesowej $(V, \langle , \rangle)$ i niech $\gamma$ będzie rzutem prostopadłym $\alpha_k$ na $\lin(\alpha_1, \ldots, \alpha_{k-1})^\perp$. Wówczas
$$W(\alpha_1, \ldots, \alpha_k) = W(\alpha_1, \ldots, \alpha_{k-1}) \cdot ||\gamma ||^2$$

*Dowód.* Niech $W = \lin(\alpha_1, \ldots ,\alpha_{k-1})$. Wiemy, że
$$V = W \oplus W^\perp \quad \text{oraz} \quad \alpha_k = \beta + \gamma$$
dla $\beta \in W$. Mamy zatem
$$
W(\alpha_1,\dots,\alpha_k) = 
\begin{vmatrix}
\langle \alpha_1, \alpha_1 \rangle & \dots & \langle \alpha_1, \alpha_{k-1} \rangle & \langle \alpha_1, \beta + \gamma \rangle \\
\langle \alpha_2, \alpha_1 \rangle & \dots & \langle \alpha_2, \alpha_{k-1} \rangle & \langle \alpha_2, \beta + \gamma \rangle \\
\vdots & \ddots & \vdots & \vdots \\
\langle \alpha_{k-1}, \alpha_1 \rangle & \dots & \langle \alpha_{k-1}, \alpha_{k-1} \rangle & \langle \alpha_{k-1}, \beta + \gamma \rangle \\
\langle \beta + \gamma, \alpha_1 \rangle & \dots & \langle \beta + \gamma, \alpha_{k-1} \rangle & \langle \beta + \gamma, \beta + \gamma \rangle
\end{vmatrix}
$$
Skoro $\gamma \in \operatorname{lin}(\alpha_1,\dots,\alpha_{k-1})^\perp$ oraz $\beta \perp \gamma$, to mamy:
$$
W(\alpha_1,\dots,\alpha_k) = 
\begin{vmatrix}
\langle \alpha_1, \alpha_1 \rangle & \dots & \langle \alpha_1, \alpha_{k-1} \rangle & \langle \alpha_1, \beta \rangle \\
\langle \alpha_2, \alpha_1 \rangle & \dots & \langle \alpha_2, \alpha_{k-1} \rangle & \langle \alpha_2, \beta \rangle \\
\vdots & \ddots & \vdots & \vdots \\
\langle \alpha_{k-1}, \alpha_1 \rangle & \dots & \langle \alpha_{k-1}, \alpha_{k-1} \rangle & \langle \alpha_{k-1}, \beta \rangle \\
\langle \beta, \alpha_1 \rangle & \dots & \langle \beta, \alpha_{k-1} \rangle & \langle \beta, \beta \rangle + \langle \gamma, \gamma \rangle
\end{vmatrix}
$$
Niech $\beta = a_1\alpha_1 + \dots + a_{k-1}\alpha_{k-1}$. Wtedy po odjęciu od $k$-tego wiersza $i$-tego wiersza przemnożonego przez $a_i$, dla wszystkich $1 \leqslant i \leqslant k-1$, wyznacznik się nie zmienia i dostajemy:
$$
W(\alpha_1,\dots,\alpha_k) = 
\begin{vmatrix}
\langle \alpha_1, \alpha_1 \rangle & \dots & \langle \alpha_1, \alpha_{k-1} \rangle & \langle \alpha_1, \beta \rangle \\
\langle \alpha_2, \alpha_1 \rangle & \dots & \langle \alpha_2, \alpha_{k-1} \rangle & \langle \alpha_2, \beta \rangle \\
\vdots & \ddots & \vdots & \vdots \\
\langle \alpha_{k-1}, \alpha_1 \rangle & \dots & \langle \alpha_{k-1}, \alpha_{k-1} \rangle & \langle \alpha_{k-1}, \beta \rangle \\
\langle 0, \alpha_1 \rangle & \dots & \langle 0, \alpha_{k-1} \rangle & \langle \gamma, \gamma \rangle
\end{vmatrix}.
$$
Po odjęciu od $k$-tej kolumny $i$-tej kolumny przemnożonej przez $a_i$, dla wszystkich $1 \leqslant i \leqslant k-1$, wyznacznik się nie zmienia i ostatni wiersz się nie zmienia, zaś ostatnia kolumna staje się transpozycją ostatniego wiersza, co oznacza, że:
$$
W(\alpha_1,\dots,\alpha_k) = 
\begin{vmatrix}
G(\alpha_1,\dots,\alpha_{k-1}) & 0 \\
0 & \|\gamma\|^2
\end{vmatrix}.
$$
$$\qed$$