Dla $a > 0$ definiujemy
$$\Gamma(a) = \int_0^\infty t^{a-1}e^{-t} \; dt$$
całkę tą nazywamy funkcją gamma Eulera.

**Poprawność definicji:** 
*Szacowanie 1:* Dla każdego parametru $a > 0$ całka jest zbieżną, ponieważ $e^{-t} \le 1$ dla $t \ge 0$, a co za tym idzie
$$\int_0^1 t^{a-1}e^{-t} dt \le \int_0^1 t^{a-1}dt = \frac{t^a}{a} \Big |_0^1 = \frac 1a < \infty$$
*Szacowanie 2:* Dla $t > 1$ i $k > a-1$ mamy też
$$e^{t/2} \ge \frac{(t/2)^k}{k!} \ge \frac{t^{a-1}}{k! \cdot 2^k}$$
bo porównujemy funkcję $e^t$ z $k$-tym wyrazem jej szeregu potęgowego, a następnie korzystamy z monotoniczności funkcji wykładniczej o podstawie $t > 1$. Dlatego
$$\int _1^\infty e^{-t}t^{a-1} \; dt \le k! \cdot 2^{k} \int_1^\infty e^{-t}e^{t/2} \; dt = k!\cdot 2^k \int_1^{\infty} e^{-t/2}dt = k! \cdot 2^{k+1} \cdot e^{-1/2} < \infty $$
Całka określająca funkcję gamma jest sumą całek wyżej, więc jest zbieżna.
