Załóżmy, że funkcje $f_n : [a,b] \to \R$ są ciągłe oraz $f_n \rrarrow f$ na przedziale $[a,b]$. Wówczas
$$\lim_{n\to \infty} \int_a^b f_n(x)dx = \int_a^b f(x)dx$$
*Dowód.* Ustalmy $\eps > 0$. Dobierzmy $n_0 \in \N$ tak, żeby $|f_n(x) - f(x)| < \frac{\eps}{b-a}$ dla wszystkich $n > n_0$ i $x \in [a,b]$. Oznaczmy
$$I_n = \int_a^b f_n(x)dx \quad \quad I = \int_a^b f(x)dx$$
Z [[Własności całki oznaczonej]] mamy
$$
\begin{align*}
|I_n - I| = \left|\int_a^b (f_n(x) - f(x))dx \right| &\le \int_a^b |f_n(x) - f(x)|dx \\ 
&\le (b-a) \sup_{[a,b]} |f_n - f| < (b-a) \frac{\eps}{b-a} = \eps
\end{align*}
$$
Zatem z definicji granicy ciągu $\lim_{n\to \infty}I_n = I$.
$$\qed$$
