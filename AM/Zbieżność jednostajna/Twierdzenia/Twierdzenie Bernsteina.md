Niech $f\in C([0,1])$. Definiujemy $n-ty wielomian Bernsteina funkcji $f$ jako
$$B_n(f)(x) = \Sum_{k=0}^n f\left(\frac kn\right) \binom nk x^k(1-x)^{n-k}$$
Twierdzenie mówi, że $B_n(f) \rrarrow f$ na $[0, 1]$.

*Dowód.* Najpierw należy udowodnić pomocnicze fakty:
1. Jeśli $f_1(x) = 1$ na $[0,1]$ to $B_n(f_1) = 1$ na $[0,1]$ dla każdego $n \in \N$
2. Jeśli $f_2(x) = x$ na $[0,1]$ to $B_n(f_2) = x$ na $[0,1]$ dla każdego $n \in \N$
3. Jeśli $f_3(x) = x^2$ na $[0,1]$ to $B_n(f_3) = x^2-\frac{x^2}n + \frac xn$ na $[0,1]$ dla każdego $n \in \N$
