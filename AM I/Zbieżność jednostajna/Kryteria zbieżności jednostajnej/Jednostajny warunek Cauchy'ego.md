Funkcja spełnia jednostajny warunek Cauchy'ego, jeśli 
$$\forall \eps \quad \exists n_0 \quad \forall n, m > n_0 \quad \forall x \in X \quad  |f_n(x) - f_m(x) | < \eps$$
Ciąg $(f_n)$ jest zbieżny jednostajnie na $X$ do $f:X\to \R$ $\iff$ Ciąg $(f_n)$ spełnia jednostajny warunek Cauchy'ego.

*Dowód.*
$(\Rightarrow)$ Zakładamy, że $(f_n)$ jednostajnie zbieżny, a więc istnieje $\delta>0$, że dla każdego $\eps > 0$ i każdego $x\in X$ prawdziwa jest nierówność $|f(x)-f_n(x) | < \eps$. Z nierówności trójkąta
$$|f_n(x)-f_m(x)| < |f_n(x)-f(x)| + |f(x)-f_m(x)| < \frac \eps 2 + \frac \eps 2 = \eps $$
$(\Leftarrow)$ Zakładamy, że $|f_n(x) - f_m(x)| < \frac \eps 2$. Dla dowolnego $x\in X$ ciąg $(f_n(x))$ spełnia warunek Cauchy'ego dla ciągów, a więc $f_n(x) \to f(x)$. Biorąc $m \to \infty$ otrzymujemy
$$|f_n(x)-f(x)| \leq \frac \eps 2 <\eps $$
$$\qed$$
