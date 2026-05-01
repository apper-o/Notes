Niech $\mathcal A = \{\alpha_1, \ldots, \alpha_n\}$ będzie bazą prostopadłą przestrzeni euklidesowej $(V, \langle, \rangle)$. 

Dla każdego wektora $\alpha = a_1\alpha_1 + \ldots + a_n\alpha_n \in V$ jego współrzędne w bazie $\mathcal A$ wynoszą
$$a_1 = \frac{\langle \alpha, \alpha_1 \rangle}{\langle \alpha_1, \alpha_1 \rangle}, \quad 
a_2 = \frac{\langle \alpha, \alpha_2 \rangle}{\langle \alpha_2, \alpha_2 \rangle}, \quad \ldots, \quad 
a_n = \frac{\langle \alpha, \alpha_n\rangle}{\langle \alpha_n, \alpha_n \rangle}$$
*Dowód.* Dla każdego $i = 1, \ldots, n$ oraz $j \ne i$ mamy $\langle \alpha_j, \alpha_i \rangle = 0$, a zatem
$$\langle \alpha, \alpha_i\rangle = \langle a_1\alpha_1 + a_2 \alpha_2 + \ldots + a_n\alpha_n, \alpha_i \rangle = a_1\langle \alpha_1, \alpha_i\rangle +\ldots + a_n\langle\alpha_n, \alpha_i\rangle = a_i\langle \alpha_i, \alpha_i\rangle$$
przekształcając otrzymujemy
$$a_i = \frac{\langle \alpha, \alpha_i \rangle}{\langle \alpha_i, \alpha_i \rangle}$$
przy czym $\langle \alpha_i, \alpha_i \rangle > 0$ z definicji iloczynu skalarnego.