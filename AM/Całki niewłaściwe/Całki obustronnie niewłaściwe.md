## Definicja formalna

Aby zbadać zbieżność całki w granicach od $-\infty$ do $+\infty$, należy rozbić ją na sumę dwóch niezależnych całek jednostronnie niewłaściwych w dowolnym punkcie pośrednim $c \in \mathbb{R}$ (najczęściej $c = 0$):

$$\int_{-\infty}^{+\infty} f(x) \, dx = \int_{-\infty}^{c} f(x) \, dx + \int_{c}^{+\infty} f(x) \, dx$$

W ujęciu granicznym oznacza to wprowadzenie dwóch **niezależnych** parametrów dążących do nieskończoności:

$$\int_{-\infty}^{+\infty} f(x) \, dx = \lim_{A \to -\infty} \int_{A}^{c} f(x) \, dx + \lim_{B \to +\infty} \int_{c}^{B} f(x) \, dx$$

> [!IMPORTANT]
> 
> Całka obustronnie niewłaściwa jest **zbieżna wtedy i tylko wtedy, gdy obie całki składowe są zbieżne** (obie granice są skończone). Jeśli choć jedna z nich jest rozbieżna, cała całka jest rozbieżna.

## Pułapka: Wartość Główna Cauchy'ego (V.P.)

Niedozwolone jest automatyczne symetryczne przechodzenie do granicy z jednym parametrem: $\lim_{R \to \infty} \int_{-R}^{R} f(x) \, dx$. Wyrażenie to definiuje tzw. **wartość główną Cauchy'ego** ($V.P.$).

Istnienie skończonej wartości głównej **nie implikuje** zbieżności całki niewłaściwej.

### Przykład destrukcyjny: $f(x) = x$

- **Błędne podejście (V.P.):**
    
    $$\lim_{R \to \infty} \int_{-R}^{R} x \, dx = \lim_{R \to \infty} \left[ \frac{1}{2}x^2 \right]_{-R}^R = \lim_{R \to \infty} \left( \frac{1}{2}R^2 - \frac{1}{2}R^2 \right) = 0$$
    
- **Poprawne podejście (z definicji):**
    
    $$\int_{-\infty}^{0} x \, dx + \int_{0}^{+\infty} x \, dx = \lim_{A \to -\infty} \left[ \frac{1}{2}x^2 \right]_A^0 + \lim_{B \to +\infty} \left[ \frac{1}{2}x^2 \right]_0^B = [-\infty] + [+\infty]$$
    
    Otrzymujemy symbol nieoznaczony. Całki składowe są rozbieżne, więc całka $\int_{-\infty}^{+\infty} x \, dx$ jest **rozbieżna**.
    

## Wykorzystanie symetrii dziedziny

Jeżeli wykażemy, że całka jest **bezwzględnie zbieżna** ($\int_{-\infty}^{+\infty} |f(x)| \, dx < \infty$), symetria funkcji pozwala uprościć obliczenia:

- **Funkcja parzysta:** $\int_{-\infty}^{+\infty} f(x) \, dx = 2 \int_{0}^{+\infty} f(x) \, dx$
    
- **Funkcja nieparzysta:** $\int_{-\infty}^{+\infty} f(x) \, dx = 0$