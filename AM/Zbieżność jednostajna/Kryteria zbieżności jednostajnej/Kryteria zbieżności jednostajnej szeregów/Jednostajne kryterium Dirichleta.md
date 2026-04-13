
Niech $g_n : A \to \mathbb{C}$, $f_n : A \to \mathbb{R}$. Zdefiniujmy $G_n(x) = \sum_{k=1}^n g_k(x)$.

Załóżmy, że:
* $|G_n(x)| \le C$ dla każdego $x \in A$ oraz $n \ge n_0$,
* $f_n \to 0$ jednostajnie i punktowo monotonicznie.

Wówczas szereg $\sum f_n g_n$ jest zbieżny jednostajnie.

**Dowód.** Chcemy udowodnić, że $\sum f_ng_n$ spełnia jednostajny warunek Cauchy'ego. 

Ustalmy dowolne $\varepsilon > 0$. Z jednostajnej zbieżności $f_n \rightrightarrows 0$ wiemy, że istnieje takie $N \ge n_0$, że dla wszystkich $k \ge N$ (oraz wszystkich $x$) zachodzi $|f_k| < \eta$, gdzie $\eta > 0$ dobierzemy później pod $\eps$. Niech $m > n \ge N$.

$$
\begin{align*}
\left|\sum_{k=n+1}^m f_kg_k\right| &= \left|\sum_{k=n+1}^m f_k(G_k-G_{k-1})\right| \\ 
&= \left|-f_{n+1}G_{n} + \sum_{k=n+1}^{m-1} G_k(f_k-f_{k+1})  + f_mG_m \right| \\
&\le |f_{n+1}G_{n}| + \sum_{k=n+1}^{m-1} |G_k||f_k-f_{k+1}| + |f_mG_m| \\ 
&\le C\left(|f_{n+1}| + \sum_{k=n+1}^{m-1}|f_k-f_{k+1}| + |f_m|\right) \\ 
&= C\left(|f_{n+1}| + \left|\sum_{k=n+1}^{m-1}(f_k-f_{k+1})\right| + |f_m|\right) \\
&= C\left(|f_{n+1}| + |f_{n+1} - f_{m}| + |f_m|\right) \\ 
&\le C\left(|f_{n+1}| + |f_{n+1}| + |f_m| + |f_m|\right) \\
&= 2C(|f_{n+1}| + |f_m|) \\
&< 2C \cdot 2\eta<2C \cdot \frac{2\varepsilon}{4C} = \varepsilon
\end{align*}
$$
$$\qed$$