### Twierdzenie
Jeśli $f$ jest funkcją ciągłą na przedziale $P$ to $f$ ma funkcję pierwotną na $P$, a zatem istnieje takie $F$, że $F'(x) = f(x)$ dla $x \in P$.
### Wniosek
Dla funkcji ciągłej $f$ prawdziwy jest wzór:
$$\frac {d}{dx} \int_a^{g(x)} f(t)dt = f \Big (g(x)\Big) \cdot g'(x)$$
*Dowód.* Niech $F(u) = \int_a^{u} f(t)dt$. Skoro $f$ jest ciągła to istnieje funkcja pierwotna tej funkcji oraz
$$F'(u) = \frac{d}{du} \Big( \int_a^u  f(t)dt \Big) = f(u)$$ Mamy zatem $F(g(x)) = \int_a^{g(x)} f(t)dt$, a zatem
$$\frac d{dx} F(g(x)) = F'(g(x))g'(x) = \frac{d}{dx} \int_a^{g(x)} f(t)dt$$
