Dla $x \in \R \setminus \mathbb Z$ oraz funkcji $\phi$ zdefniowanej jako
$$\phi(x) = \frac 1 \pi \Gamma(x)\Gamma(1-x)\sin \pi x$$
mamy $\phi \equiv 1$. 
### Wniosek 1
Dla wszystkich $x \in \R \setminus \Z$ prawdziwy jest wzór
$$\frac{1}{\Gamma(1+x)\Gamma(1-x)} = \frac{\sin \pi x}{\pi x}$$
*Dowód.* Z równości $x \Gamma(x) = \Gamma(1+x)$ otrzymujemy
$$\frac{1}{\Gamma(1+x)\Gamma(1-x)} = \frac{1}{x\Gamma(x)\Gamma(1-x)} = \frac 1x \cdot \frac 1 \pi \cdot \sin \pi x$$
### Wniosek 2
Dla wszystkich $x \in \R$ prawdziwy jest wzór
$$\sin \pi x = \pi x \lim_{n\to \infty} \prod_{k=1}^n (1- \frac{x^2}{k^2})\pi x = \pi x \prod_{k=1}^\infty (1-\frac{x^2}{k^2})$$
*Dowód.* Korzystamy z [[Wzór iloczynowy Weierstrassa]].