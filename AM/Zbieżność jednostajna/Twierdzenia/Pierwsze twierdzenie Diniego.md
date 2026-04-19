Niech $f, f_n : [a,b] \to \R$, gdzie $n \in \N$.

Załóżmy, że
1. $f, f_n$ ciągłe
2. $f_n \to f$ punktowo na $[a,b]$
3. $f_1\le f_2 \le f_3 \le \ldots \le f_n \le \ldots$

Wówczas
1. $f_n \rrarrow f$ na $[a,b]$

*Dowód.* Przez zaprzeczenie. Załóżmy, że $f_n \to f$ nie jest jednostajna, a zatem istnieje $\eps > 0$ takie, że dla każdego $n \in \N$ istnieje $m>n$ i punkt $x_m\in [a,b]$, dla których.
$$|f(x_m)-f_m(x_m)| = f(x_m)-f_m(x_m) \ge \eps > 0$$
Przekształcając dostaniemy 
$$f_m(x_m) \leq f(x_m)-\eps$$
Skoro $\R$ jest zwarty to z [[Twierdzenie Bolzano-Weierstrassa|twierdzenia Bolzano-Weierstrassa]] wnioskujemy, że istnieje podciąg zbieżny do $x\in \R$. Bez straty ogólności możemy założyć $x_m \to x$. Dla dowolnego $m>k$ otrzymujemy 
$$f_k(x_m) < f_m(x_m) \leq f(x_m)-\eps$$
Z ciągłości funkcji
$$f_k(x) = \Lim_{m\to\infty}f_k(x_m) < \Lim_{m\to \infty} f(x_m)-\eps = f(x)-\eps$$
co przeczy punktowej zbieżności $f_k \to f$. Granica $(f_k(x))$ powinna być równa $f(x)$.
