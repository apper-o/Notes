#### Wniosek 1: (ograniczoność całki oznaczonej)
Niech $f:[a,b] \to \R$ będzie ciągła. Wówczas
$$(b-a) \inf_{[a,b]} f \le \int_a^b f(x)dx \le (b-a)\sup_{[a,b]}f$$
oraz dla pewnego punktu $x_0 \in (a,b)$ mamy
$$f(x_0) = \frac 1{b-a} \int_a^bf(x)dx$$
*Dowód.* Nierówność otrzymujemy z monotoniczności całki dla $f$ oraz funkcji stałych $g_1 = \inf g$ oraz $g_2 = \sup f$.

Drugą część wniosku otrzymujemy zauważając, że
$$\frac 1 {b-a} \int _a^b f(x)dx = \frac{F(b)-F(a)}{b-a}$$
Z twierdzenie Lagrange'a o wartości średniej wynika, że prawa strona jest równa $F'(x_0) = f(x_0)$ dla pewnego $x_0 \in (a,b)$.

#### Wniosek 2: (Nierónowść z modułem)
Niech $f : [a,b] \to \R$ będzie ciągła. Wówczas
$$\left | \int _a ^b f(x)dx\right | \le \int_a^b |f(x)|dx$$
*Dowód.* Skoro $f \le |f|$ to $\int_a^bf(x) dx \le \int_a^b|f(x)|dx$ oraz
$$-\int_a^bf(x)dx = \int_a^b (-f(x))dx \le \int_a^b |f(x)|dx$$

