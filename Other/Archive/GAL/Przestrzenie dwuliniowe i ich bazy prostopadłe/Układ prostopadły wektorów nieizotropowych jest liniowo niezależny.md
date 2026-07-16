Każdy układ prostopadły złożony z wektorów nieizotropowych jest liniowo niezależny
Inaczej mówiąc. Rozpinający układ prostopadły złożony z wektorów nieizotropowych jest bazą $V$.  

*Dowód.* Niech $\alpha_1, \ldots, \alpha_k$ będzie układem prostopadłym złożonym z wektorów nieizotropowych. Przypuśćmy, że dla pewnych $a_1, \ldots, a_k \in K$ mamy $a_1\alpha_1 + \ldots + a_k \alpha_k = 0$. Oczywiście dla każdej formy dwuliniowej na $V$ oraz wektora $v \in V$ mamy $h(0, v) = h(v, 0) = 0$, bo $h(0,v) = 0 \cdot h(v,v) =0$. Zatem dla każdego $j = 1 ,\ldots, k$ mamy:
$$\begin{align*}
0 = h(0, \alpha_j) &= h(a_1\alpha_1 + \ldots + a_k\alpha_k, \alpha_j) \\
&= a_1h(a_1, \alpha_j) + \ldots + a_kh(\alpha_k, \alpha_j) \\
&= a_jh(\alpha_j, \alpha_j)
\end{align*}$$
bo $h(\alpha_i, \alpha_j) = 0$ dla $i \ne j$. Układ składa się z wektorów nieizotropowych, czyli $h(\alpha_j, \alpha_j) \ne 0$, a więc $a_j = 0$, czyli układ $\alpha_1, \ldots, \alpha_k$ jest liniowo niezależny.



