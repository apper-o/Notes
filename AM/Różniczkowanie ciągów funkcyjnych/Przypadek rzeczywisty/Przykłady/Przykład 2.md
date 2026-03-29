Niech $f_n(x) = \frac{\arctan(\frac xn)}{n}$ dla $x\in \R$.

Dla $x_0 = 0$: $f_n(x) = 0$, a zatem szereg funkcyjny $\sum f_n(x)$ zbieżny w $x_0$.

Pochodna $f'_n = \frac 1n \cdot \frac{1}{1 + (x/n)^2} \cdot \frac 1n = \frac{1}{n^2 + x^2}$ spełnia nierówności
$$0 < f'_n(x) \leq \frac 1{n^2}$$
Ponieważ $\frac {1}{n^2}$ jest szeregiem zbieżnym, więc z [[Kryterium Weierstrassa (majoryzacyjne)|kryterium Weierstrassa]] $\sum f'_n$ jest zbieżny jednostajnie na $[a,b] \subset \R$. 

Na mocy [[Wniosek z twierdzenia|twierdzenia]] szereg 
$$f(x) = \sum_{n=1}^\infty \frac 1n \arctan \frac xn$$
jest zbieżny jednostajnie na $[a,b]$ oraz dla $x\in \R$ prawdziwa jest równość
$$f'(x) = \sum_{n=1}^\infty \frac 1 {n^2+x^2}$$
