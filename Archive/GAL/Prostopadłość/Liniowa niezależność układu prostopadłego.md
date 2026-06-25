Niech $X\subseteq V$ będzie prostopadłym układem niezerowych wektorów przestrzeni $V$ z iloczynem skalarnym $\langle , \rangle$. Wówczas $X$ jest liniowo niezależny.

*Dowód.* Weźmy dowolny skończony podukład $\{\alpha_1, \ldots, \alpha_n\}$ zbioru $X$. Wystarczy pokazać, że jest on liniowo niezależny. 

Niech $\sum a_i\alpha_i = 0$. Wówczas dla każdego $j$
$$0 = \langle 0, \alpha_j \rangle = \langle \sum_{i=1}^n a_i\alpha_i, \alpha_j\rangle = \sum_{i=1}^n a_i\langle \alpha_i, \alpha_j\rangle = a_j \langle \alpha_j, \alpha_j\rangle$$
bo $\langle \alpha_i, \alpha_j \rangle =0$ dla $i \ne j$. Z definicji iloczynu skalarnego $\langle \alpha_j, \alpha_j \rangle >0$, a zatem $\alpha_j = 0$.
$$\qed$$