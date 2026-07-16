Niech $g_n : A \to \mathbb{C}$, $f_n : A \to \mathbb{R}$.

Załóżmy, że:
1. szereg $\sum g_n$ jest zbieżny jednostajnie,
2. $f_n$ jest punktowo monotoniczny oraz $|f_n(x)| \le C$ dla każdego $x \in A$ oraz $n \ge n_0$.

Wówczas szereg $\sum f_n g_n$ jest zbieżny jednostajnie.

**Dowód.** Chcemy udowodnić, że $\sum f_ng_n$ spełnia jednostajny warunek Cauchy'ego. 

Ustalmy dowolne $\varepsilon > 0$. Z jednostajnej zbieżności szeregu $\sum g_n$ wiemy, że spełnia on jednostajny warunek Cauchy'ego. Zatem istnieje takie $N \ge n_0$, że dla wszystkich $m > n \ge N$ (oraz wszystkich $x$) zachodzi $\left|\sum_{i=n+1}^k g_i\right| < \eta$ dla każdego $k \in \{n+1, \dots, m\}$, gdzie $\eta > 0$ dobierzemy później pod $\varepsilon$. 

Zdefiniujmy pomocniczo $S_k = \sum_{i=n+1}^k g_i$ dla $k \ge n+1$ oraz $S_n = 0$. Wówczas $g_k = S_k - S_{k-1}$ oraz $|S_k| < \eta$.

$$
\begin{align*}
\left|\sum_{k=n+1}^m f_kg_k\right| &= \left|\sum_{k=n+1}^m f_k(S_k-S_{k-1})\right| \\ 
&= \left|-f_{n+1}S_{n} + \sum_{k=n+1}^{m-1} S_k(f_k-f_{k+1})  + f_mS_m \right| \\
&= \left|\sum_{k=n+1}^{m-1} S_k(f_k-f_{k+1}) + f_mS_m \right| \\ 
&\le \sum_{k=n+1}^{m-1} |S_k||f_k-f_{k+1}| + |f_mS_m| \\ 
&\le \eta\left(\sum_{k=n+1}^{m-1}|f_k-f_{k+1}| + |f_m|\right) \\ 
&= \eta\left(\left|\sum_{k=n+1}^{m-1}(f_k-f_{k+1})\right| + |f_m|\right) \\
&= \eta\left(|f_{n+1} - f_{m}| + |f_m|\right) \\ 
&\le \eta\left(|f_{n+1}| + |f_m| + |f_m|\right) \\
&= \eta(|f_{n+1}| + 2|f_m|) \\
&\le \eta(C + 2C) \\
&= 3C\eta < 3C \cdot \frac{\varepsilon}{3C} = \varepsilon
\end{align*}
$$
$$\qed$$
