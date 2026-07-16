#### 1. Liniowość całki oznaczonej
Jeśli $f, g : [a,b] \to \R$ są ciągłe oraz $\alpha, \beta \in \R$ to
$$\int_a^b (\alpha f(x) + \beta g(x))dx = \alpha \int _a^bf(x)dx + \beta \int_a^b g(x) dx$$
#### 2. Wzór na całkowanie przez części dla całek oznaczonych
Jeśli $f, g : [a,b] \to \R$ są klasy $C^1$ to
$$\int _a ^b f(x) \cdot g'(x) dx = f(b)g(b) - f(a)g(a) - \int_a^bf'(x)\cdot g(x) dx$$
Stosując ten wzór i definicję całki oznaczonej przyjmuje się oznaczenia:
$$F \Big|_a^b =F(b)-F(a) \quad \quad fg \Big |_a^b = f(b)g(b)-f(a)g(a)$$
#### 3. Wzór na całkowanie przez podstawienie
Niech $g:[a,b] \to [g(a), g(b)]$ będzie funkcją klasy $C^1$ i niech $f$ będzie ciągła na przedziale $[g(a), g(b)].$ Wówczas
$$\int _a ^b f(g(x))g'(x) dx = \int_{g(a)}^{g(b)}f(t)dt = F(g(b)) - F(g(a))$$

#### 4. Addytywność całki jako funkcji przedziału
Załóżmy, że $f$ jest ciągła na $I$ i niech $a,b,c \in I$. Wtedy
$$\int_a^b f(x) dx = - \int _b^a f(x) dx$$
$$\int _a ^b f(x) dx + \int _b ^c f(x) dx = \int_a^c f(x)dx$$
*Dowód.* Pierwsza część wynika z definicji całki oznaczonej. Druga część wynika z równości $F(b) - F(a) + F(c) - F(b) = F(c) - F(a)$.
#### 5. Monotoniczność całki
Jeśli $f, g : [a,b] \to \R$ są ciągłe i $f \ge g$ na $[a,b]$ to wówczas
$$\int_a^b f(x)dx \ge \int _a^bg(x)dx$$
Analogicznie ścisła nierówność.
*Dowód.* Niech $\Psi$ będzie funkcją pierwotną $f-g$ na $[a,b]$. Skoro $\Psi' = f-g \ge 0$ to $\Psi$ jest niemalejąca. Zatem
$$0 \le \Psi(b) - \Psi(a) = \int_a^b (f(x)-g(x))dx = \int_a^bf(x)dx - \int_a^bg(x)dx$$
