Niech $f_n: X\to \R$ oraz $a_n$ to ciąg liczbowy.

Załóżmy, że 
1.  $|f_n(x)|<a_n$, gdzie $\Sum_{n=1}^\infty a_n$  zbieżny.

Wówczas
1. $\Sum_{n=1}^\infty f_n(x)$ zbieżny jednostajnie 
2. $\Sum_{n=1}^\infty |f_n(x)|$ zbieżny jednostajnie (szereg $\sum f_n(x)$ zbieżny jednostajnie bezwzględnie)

*Dowód.* Niech $S_m(x) =|\Sum_{n=1}^mf_n(x)|$. Mamy $|f_n(x)| \leq a_n$, a zatem dla $m > k$ otrzymujemy
$$ |S_m(x)-S_k(x)| = S_m(x) - S_k(x) \le a_{k+1} + \ldots + a_{m}$$
Z zbieżności $\Sum a_n$ szereg ten spełnia warunek Cauchy'ego, a zatem dla $m, k > n_0(\varepsilon)$:    $$ S_m(x)-S_k(x) \leq a_{k+1} + \ldots + a_m  < \varepsilon$$Ciąg funkcyjny $S_n$ spełnia jednostajny warunek Cauchy'ego na $X$, a zatem jest zbieżny jednostajnie.

W dowodzie jednostajnej zbieżności warunkowej należy skorzystać z nierówności trójkąta, z zatem
$$|S_m(x) - S_k(x)| = \left |\sum_{i=k+1}^m f_i(x) \right| \le \sum_{i=k+1}^m |f_i(x)| \le \sum_{i={k+1}^m} a_i < \eps$$
$$\qed$$

