Niech $(H_1, \langle \cdot, \cdot \rangle_1)$, $(H_2, \langle \cdot, \cdot \rangle_2)$ będą przestrzeniami euklidesowymi afinicznymi i niech $\rho_i$ oznacza odległość w przestrzeni $(H_i, \langle , \rangle_i)$, dla $i = 1, 2$. Powiemy, że funkcja $f : H_1 \to H_2$ **zachowuje odległość punktów**, jeśli dla każdych $p, q \in H_1$ zachodzi:
$$\rho_1(p, q) = \rho_2(f(p), f(q)).$$
### Obserwacja 17.9
Niech $(H, \langle , \rangle)$ będzie przestrzenią euklidesową afiniczną i niech $\rho$ będzie odległością w tej przestrzeni. Dla dowolnego przekształcenia afinicznego $f : H \to H$ następujące warunki są równoważne:
1. $f$ jest izometrią przestrzeni $H$,
2. $f$ zachowuje odległość punktów.

*Dowód.* $(1) \Rightarrow (2)$. Zgodnie z definicją przekształcenie $f' : T(H) \to T(H)$ jest izometrią. Zatem $f'$ zachowuje iloczyn skalarny i długości wektorów. Dla każdych punktów $p, q \in H$ mamy zatem
$$\rho(f(p), f(q)) = || \overrightarrow {f(p)f(q)}|| = ||f'(\overrightarrow {pq})||= ||\overrightarrow{pq}|| = f(p, q)$$
czyli $f$ zachowuje odległość punktów.
$(2) \Rightarrow (1)$. Wykażę, że $f'$ zachowuje długości wektorów, a zatem $f'$ jest izometrią i co za tym idzie $f$ też jest izometrią. Mamy 
$$||f'(\alpha)|| = ||f(p)-f(p_0)|| = \rho(f(p), f(p_0)) = \rho(p, p_0) = ||p-p_0||=||\alpha||$$

