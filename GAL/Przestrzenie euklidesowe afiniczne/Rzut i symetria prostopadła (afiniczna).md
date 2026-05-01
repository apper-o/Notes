#### Definicja
Niech $(H , \langle, \rangle)$ będzie przestrzenią euklidesową afiniczną i niech $M\subseteq H$ będzie podprzestrzenią przestrzeni $H$. 

**Rzut prostopadły** na $M$ to przekształcenie afiniczne $f:H \to H$ będące rzutem na $M$ wzdłuż $q + T(M)^{\perp}$ dla pewnego $q \in H$.

**Symetria prostopadła** względem $M$ to przekształcenie afiniczne $g : H \to H$ będące symetrią względem $M$ wzdłuż $q+T(M)^{\perp}$ dla pewnego $q \in H$.

#### Wzory
Niech $M \subseteq H$ będzie podprzestrzenią przestrzeni euklidesowej afinicznej $(H, \langle, \rangle)$. Niech $p_0$ będzie punktem przestrzeni $M$, niech $\alpha_1, \ldots, \alpha_k$ będzie bazą prostopadłą przestrzeni $T(M)$ i niech $\alpha_{k+1}, \ldots, \alpha_n$ będzie bazą przestrzeni $T(M)^{\perp}$. 

Wówczas dla każdego wektora $\alpha \in T(H)$ **rzut prostopadły** punktu $p_0 + \alpha$ na $M$ wynosi
$$p_0 + \frac{\langle \alpha, \alpha_1 \rangle}{ \langle \alpha_1, \alpha_1 \rangle} \alpha_1 + \ldots + \frac{\langle \alpha, \alpha_k \rangle}{\langle \alpha_k \alpha_k \rangle} \alpha_k$$
obraz punktu $p_0 + \alpha$ w symetrii prostopadłej względem $M$ wynosi:
$$p_0 + \left (\frac{\langle \alpha, \alpha_1 \rangle}{ \langle \alpha_1, \alpha_1 \rangle} \alpha_1 + \ldots + \frac{\langle \alpha, \alpha_k \rangle}{\langle \alpha_k \alpha_k \rangle} \alpha_k \right )- \left (\frac{\langle \alpha, \alpha_{k+1} \rangle}{ \langle \alpha_{k+1}, \alpha_{k+1} \rangle} \alpha_{k+1} + \ldots + \frac{\langle \alpha, \alpha_n \rangle}{\langle \alpha_n \alpha_n \rangle} \alpha_{n} \right )$$

*Przykład.* Zobacz [[Odległość punktu od przestrzeni afinicznej]].
