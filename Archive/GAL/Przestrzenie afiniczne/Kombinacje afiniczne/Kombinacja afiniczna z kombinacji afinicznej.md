
Niech $q_0,...,q_r$ będzie układem punktów, z których każdy jest kombinacją afiniczną punktów $p_0,...,p_k$. Wówczas każda kombinacja afiniczna punktów $q_0,...,q_r$ też jest kombinacją afiniczną punktów $p_0,...,p_k$

 
*Dowód.* Dla każdego $i = 1, \dots, r$ mamy $q_i = a_{i0}p_0 + \dots + a_{ik}p_k$, dla pewnych wag $a_{i0}, \dots, a_{ik}$. Stąd dla każdego układu wag $a_0, \dots, a_r$ otrzymujemy:
$$
    \begin{align*}
        a_0q_0 + \dots + a_rq_r &= a_0(a_{00}p_0 + \dots + a_{0k}p_k) + \dots + a_r(a_{r0}p_0 + \dots + a_{rk}p_k) = \\
        &= (a_0a_{00} + \dots + a_ra_{r0})p_0 + \dots + (a_0a_{0k} + \dots + a_ra_{rk})p_k
    \end{align*}$$
Wystarczy pokazać, że suma współczynników występujących przy $p_i$ w ostatnim wierszu ciągu równości powyżej wynosi 1. Mamy jednak:
$$
    \begin{align*}
        (a_0a_{00} + \dots + a_ra_{r0}) + \dots + (a_0a_{0k} + \dots + a_ra_{rk}) &= \\
        a_0\underbrace{(a_{00} + \dots + a_{0k})}_{1} + \dots + a_r\underbrace{(a_{r0} + \dots + a_{rk})}_{1} &= \\
        a_0 + \dots + a_r = 1.
    \end{align*}
    $$
