Niech $(V, \langle , \rangle)$ będzie $n$ wymiarową przestrzenią euklidesową i niech $W \subseteq V$ będzie podprzestrzenią $V$. Wówczas
1. $V = W \oplus W^\perp$
2. jeśli $\dim W = k$ to $\dim W^\perp = n-k$
3. $(W^\perp)^\perp = W$

*Dowód.* 
(a) Dowodzimy, że $W \cap W^\perp = \{0\}$ oraz, że $W + W^\perp = V$. 

Pierwsza część jest trywialna, bo $w \in W \cap W^\perp \implies \langle w, w\rangle =0 \implies w = 0$.

Niech $\alpha_1, \ldots, \alpha_k$ będzie bazą prostopadłą $W$, czyli $\langle \alpha_i, \alpha_j \rangle =0$ dla $i \ne j$. Taka baza istnieje z [[Istnienie bazy prostopadłej]]. Dla każdego wektora $\alpha \in V$ definiujemy
$$\alpha ' = \sum_{i=1}^k \frac{\langle \alpha, \alpha_i \rangle}{\langle \alpha_i, \alpha_i \rangle} \alpha_i$$
Wówczas $\alpha \in W$ (suma wielokrotności $\alpha_i$). Mamy też $\alpha - \alpha' \in W^\perp$, bo dla każdego $j = 1, \ldots, k$ mamy
$$\langle \alpha - \alpha', \alpha_j \rangle = \langle \alpha - \sum_{i=1}^k \frac{\langle \alpha, \alpha_i \rangle}{\langle \alpha_i, \alpha_i\rangle} \alpha_i, \alpha_j \rangle = \langle \alpha, \alpha_j \rangle  - \frac{\langle \alpha, \alpha_j \rangle}{\langle \alpha_j, \alpha_j \rangle} \langle \alpha_j, \alpha_j\rangle = \langle \alpha, \alpha_j\rangle - \langle \alpha, \alpha_j \rangle = 0$$
Udowodniliśmy, że każdy $\alpha \in V$ ma rozkład na $\alpha = \alpha' + \alpha''$ takie, że $\alpha' \in W, \alpha'' \in W^\perp$.

(b) Wynika z (a)

(c) Stosując (b) otrzymujemy
$$\dim (W^\perp)^\perp = n - \dim (W^\perp) = n - (n-\dim W) = \dim W$$
a zatem $W= (W^\perp)^\perp$.