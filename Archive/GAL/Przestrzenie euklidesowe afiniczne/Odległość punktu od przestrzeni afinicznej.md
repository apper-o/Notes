Niech $(H, \langle, \rangle)$ będzie przestrzenią euklidesową afiniczną. 

**Odległość punktu $p\in H$ od podprzestrzeni $M \subseteq H$** to odległość punktu $p$ od jego rzutu prostopadłego na $M$. Oznaczamy $\rho(p, M)$.

>[!hint]
Jeśli $M$ jest podprzestrzenią przestrzeni euklidesowej afinicznej $H$ i $p$ jest punktem przestrzeni $H$, to dla każdego punktu $q \in M$ mamy
$$\rho(p, q) \ge \rho(p, M)$$
*Dowód.* Niech $p_0$ będzie rzutem prostopadłym punktu $p$ na $M$. Mamy zatem $\rho(p, M) = \rho(p, p_0)$. Przy tym $\overrightarrow{pp_0} \perp \overrightarrow{p_0q}$ dla każdego $q\in M$. Z twierdzenia Pitagorasa $$||\overrightarrow{pq}||^2 = ||\overrightarrow{pp_0}||^2 + ||\overrightarrow{p_0q}||^2$$a zatem
$$\rho(p, q) = ||\overrightarrow{pq}|| \ge ||\overrightarrow{pp_0}|| = \rho(p, p_0)$$

>[!example]
W przestrzeni afinicznej $(\R^3, \langle, \rangle_{st})$ definiujemy $M = (2,3,1) + \lin((1,2,-1))$ i punkt $p = (5,4,7) \notin M$. Mamy $p = p_0 + \alpha = (2,3,1) + (3,1,6)$, a zatem rzut prostopadły $p$ na $M$ to:
$$(2,3,1) + \frac{\langle (3,1,6), (1,2,-1) \rangle}{\langle (1,2,-1), (1,2,-1)\rangle} (1,2,-1) = (2,3,1) - \frac 16 (1,2,-1) = \left ( \frac {11}6, \frac{16}6, \frac 76\right)$$
Odległość punktu $p$ od prostej $M$ jest równa
$$\rho\left( ( 5,4,7) (\frac{11}6, \frac{16}6, \frac 76 )\right) = ||\frac 16 (19,8,35)||$$

