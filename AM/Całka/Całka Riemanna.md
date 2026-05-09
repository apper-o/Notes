


Całka Riemanna
Niech $f: [a,b] \to \R$ będzie funkcją ciągłą. Wówczas
$$\lim_{n\to \infty} \frac{b-a}{n} \sum_{k=1}^n f\left(a+ k\frac{b-a}{n}\right) = \int _a ^b f(x) dx$$
*Dowód.* Punkty $x_k = a + k \frac{b-a}{n}$ dzielą $[a,b]$ na $n$ równych części. Korzystając z definicji granicy i twierdzenia o przybliżaniu całki otrzymujemy tezę.
$$\qed$$

Korzystając z tego wniosku można czasem obliczyć granicę ciągów, których $n$-ty wyraz jest sumą $n$ składników.
Przykład 1. 
Niech
$$c_n = \frac{1}{n+1} + \frac{1}{n+2} + \ldots + \frac{1}{n+n}$$
$c_n$ jest ograniczony z góry przez $1$ oraz z dołu przez $\frac 12$, więc jest zbieżny. Możemy zapisać
$$c_n = \frac 1n \left( \frac{1}{1+\frac 1n} + \frac 1{1+\frac 2n} + \ldots + \frac 1 {1+\frac nn}\right) = \frac 1n \sum_{k=1}^n f\left (\frac kn \right)$$
gdzie $f(x) = \frac 1 {1+x}$. Z definicji całki Riemanna:
$$\lim_{n\to \infty} \frac{1}{n} \sum_{k=1}^n f\left ( \frac{k}{n} \right) = \int_0^1 \frac 1{1+x} dx = \log|1+x| \Big|_0^1 = \log 2$$
