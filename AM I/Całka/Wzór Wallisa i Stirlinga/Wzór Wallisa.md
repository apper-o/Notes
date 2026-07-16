Niech
$$A_n = \frac 1n \left ( \frac{2 \cdot 4 \cdot \ldots \cdot 2n}{1 \cdot 3 \ldots \cdot (2n-1)} \right)^2$$
Wówczas $\lim_{n\to \infty} A_n = \pi$.

*Dowód.* Korzystam z całki
$$I _ k = \int_0^ {\pi/2} (\sin x)^k \ dx$$
Całkując przez części otrzymujemy
$$I_k = \frac{k-1}{k} I_{k-2} \quad \text{dla } k \ge 2, \quad I_0 = \frac \pi 2, \quad I_1 =1$$
