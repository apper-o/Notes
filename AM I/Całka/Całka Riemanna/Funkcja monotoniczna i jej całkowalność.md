Jeśli $f$ jest monotoniczna na $[a,b]$ to $f \in \mathscr R([a,b])$.

**Dowód:**

Wykażemy, że funkcja $f$ spełnia warunek całkowalności z wniosek

1. Ustalmy dowolne $\varepsilon > 0$.
2. Dla ustalenia uwagi niech $f$ będzie funkcją niemalejącą (dla funkcji nierosnących dowód jest w pełni analogiczny).
3. Wybierzmy podział $P = (x_0, x_1, x_2, \dots, x_n)$ odcinka $[a, b]$ na $n$ równych części. Wtedy średnica każdego podprzedziału wynosi:
$$\Delta x_i = x_i - x_{i-1} = \frac{b - a}{n}$$
4. Ponieważ funkcja $f$ jest niemalejąca, na każdym pododcinku $[x_{i-1}, x_i]$ przyjmuje:
	* kres górny w prawym końcu odcinka: $M_i = f(x_i)$,
	* kres dolny w lewym końcu odcinka: $m_i = f(x_{i-1})$.
5. Obliczamy różnicę między sumą górną $G(P, f)$ a sumą dolną $D(P, f)$:
$$0 \le G(P,f) - D(P,f) = \sum_{i=1}^n M_i \Delta x_i - \sum_{i=1}^n m_i \Delta x_i = \frac{b - a}{n} \sum_{i=1}^n \big(f(x_i) - f(x_{i-1})\big)$$
6. Suma w powyższym wyrażeniu jest sumą teleskopową, w której większość wyrazów się redukuje:
$$\sum_{i=1}^n \big(f(x_i) - f(x_{i-1})\big) = \big(f(x_1) - f(x_0)\big) + \big(f(x_2) - f(x_1)\big) + \dots + \big(f(x_n) - f(x_{n-1})\big) = f(x_n) - f(x_0)$$
Ponieważ $x_0 = a$ oraz $x_n = b$, otrzymujemy:
$$0 \le G(P,f) - D(P,f) = \frac{(b - a)\big(f(b) - f(a)\big)}{n}$$
7. Ponieważ wartości $a, b, f(a), f(b)$ są stałe, ułamek ten staje się dowolnie mały dla odpowiednio dużych $n$. Dobierając liczbę podziałów $n$ tak, aby:
$$n > \frac{(b - a)\big(f(b) - f(a)\big)}{\varepsilon}$$
uzyskujemy ostatecznie:
$$G(P,f) - D(P,f) < \varepsilon \quad \blacksquare$$