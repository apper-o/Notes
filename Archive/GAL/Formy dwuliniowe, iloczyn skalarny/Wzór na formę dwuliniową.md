>[!hint] Wzór na formę dwuliniową
>Każda forma dwuliniowa $h$ na przestrzeni $K^n$ dana jest wzorem:
>$$h((x_1, \ldots, x_n), (y_1, \ldots, y_n)) = \sum_{1 \le i,j \le n} a_{ij}x_iy_j$$
>dla pewnych $a_{ij} \in K$.

*Dowód.* Niech $h$ będzie formą dwuliniową na $K^n$ oraz $a_{ij} = h(e_i, e_j) \in K$. Wówczas
$$
\begin{align*}
h((x_1, \ldots, x_n), (y_1, \ldots , y_n)) &= x_1h(e_1,(y_1, \ldots , y_n)) + \ldots + x_nh(e_n, (y_1, \ldots , y_n)) \\
&= x_1y_1h(e_1,e_1) + \ldots x_1y_nh(e_1, e_n) + x_2y_1h(e_2, e_1) + \ldots + x_ny_nh(e_n, e_n) \\
&= x_1y_1a_{11} + \ldots x_ny_na_{nn} = \sum_{1 \le i,j \le n} a_{ij}x_iy_j
\end{align*}
$$
$$\qed$$
