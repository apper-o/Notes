Niech $f:[c,d] \to \R$. Załóżmy, że 
1. $f$ ciągła na $[c,d]$
2. $f$ różniczkowalna na $(c,d)$

Następujące warunki są równoważne:
1. $f$ spełnia warunek Lipschitza ze stałą $M$
2. dla $x \in (c,d)$ mamy $|f'(x)| \le M$ 

*Dowód.*
$(1 \implies (2)$. Mamy $$|f(x) - f(y)| \le M|x-y|$$
przekształcając nierówność i przechodząc do granicy $y \to x$ otrzymamy
$$|f'(x)| \le M$$
$(2) \implies (1)$. Z twierdzenia Lagrange'a dla dowolnych $[a,b] \in [c,d]$ istnieje $c_x\in (a,b)$ takie, że 
$$f'(c_x) = \frac{f(b) - f(a)}{b-a}$$
Możemy zapisać
$$|f(b) - f(a)| = |f'(c_x)| |b-a| \le M|b-a|$$
$$\qed$$