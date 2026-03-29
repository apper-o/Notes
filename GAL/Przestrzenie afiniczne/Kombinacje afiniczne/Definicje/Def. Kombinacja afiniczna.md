Lemat. Rozważmy najpierw układ $m$ równań liniowych na zbiorze $X = \{x_1, \dots, x_n\}$ o współczynnikach w ciele $K$ postaci:
$$
\begin{cases}
a_{11}x_1 + a_{12}x_2 + \dots + a_{1n}x_n = b_1 \\
 \dots \\
a_{m1}x_1 + a_{m2}x_2 + \dots + a_{mn}x_n = b_m.
\end{cases}
$$
Załóżmy, że powyższy układ nie jest jednorodny. Wówczas jeśli wektory $v_0, \dots, v_s$ są rozwiązaniami tego układu, to dla dowolnych $t_0, \dots, t_s \in K$ kombinacja liniowa $t_0v_0 + \dots + t_sv_s$ jest rozwiązaniem tego układu wtedy i tylko wtedy, gdy $t_0 + \dots + t_s = 1$.

*Dowód.* Wystarczy zapisać układ w postaci macierzowej i skorzystać z własności mnożenia.

Dla punktów $p_0,...,p_n \in V$ oraz każdych $a_0, ...,a_n \in K$ spełniających $\Sum_{i=0}^ n a_i = 1$ definiujemy **kombinację afiniczną punktów $p_0,...,p_n$ z wagami $a_0, ..., a_n$** jako wektor
$$ a_0p_0 + ...+a_np_n \in V$$