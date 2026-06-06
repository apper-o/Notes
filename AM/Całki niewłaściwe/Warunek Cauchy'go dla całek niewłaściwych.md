Całka niewłaściwa $\int _a ^\infty f(x)dx$ jest zbieżna $\iff$ dla każdego $\eps > 0$ istnieje takie $M > a$, że dla wszystkich $y_2 > y_1 > M$ prawdziwa jest nierówność
$$\Big | \int_{y_1} ^{y_2} f(x)dx \Big | < \eps $$
Nierówność ta nazywana jest warunkiem Cauchy'ego dla całek niewłaściwych.

*Dowód.* $(\Rightarrow)$ Jeśli $\int_a^\infty f(x)dx$ jest zbieżna, czyli istnieje granica
$$g = \lim_{y\to\infty}I(y) \quad \quad \text{gdzie} \quad \quad I(y) = \int_a^yf(x)dx$$
to zgodnie z definicją granicy Cauchy'ego dla każdego $\eps > 0$ istnieje takie $M > 0$, że dla wszystkich $y > M$ jest $|I(y)-g| < \frac{\eps}{2}$. Zatem, dla $y_2 > y_1 > M$ jest
$$\Big | \int _{y_1}^{y_2} f(x)dx\Big| = |I(y_2)-I(y_1)| \le |I(y_2) -g| + |g-I(y_1)| < \eps$$

$(\Leftarrow)$ Zakładamy, że jest spełniony warunek z twierdzenia. Niech $(a_m) \subset [a, \infty)$ będzie dowolnym ciągiem zbieżnym do nieskończoności. Warunek Cauchy'ego dla całek jest po prostu warunkiem Cauchy'ego dla ciągu liczbowego $I(a_m)$. Zatem, istnieje granica tego ciągu, pewna liczba $g = \lim_{m\to \infty} I(a_m) \in \R$.
Ustalmy $\eps > 0$. Dobieramy do $\eps / 2$ liczbę $M > a$ tak, aby warunek Cauchy'ego dla całek zachodził dla wszystkich $y_2 > y_1 > M$ z liczbą $\eps / 2$ zamiast $\eps$ po prawej stronie nierówności. 
Niech $y > M$. Wybierzmy $m \in \N$ tak, aby $a_m > y$ oraz $|I(a_m)- g| < \eps / 2$. Wówczas
$$|I(y) -g| = \left |I(a_m) - \int_y^{a_m} f(x)dx - g \right | \le |I(a_m)-g| + \Big | \int_y^{a_m} f(x)dx \Big | < \frac \eps 2 + \frac \eps 2 = \eps$$
Wprost z definicji granicy $I(y) \to g$ dla $y \to \infty$.