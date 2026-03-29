
Dla każdych $p_0,p_1,...,p_k,p \in V$ oraz $a_0,...,a_k \in K$ spełniających $a_0 + ...+a_k = 1$ mamy
$$ p = a_0p_0+...a_kp_k \quad \iff \quad \overrightarrow{p_op} = a_1\overrightarrow{p_0p_1} + ... +a_k\overrightarrow{p_0p_k} $$

*Dowód*. Jeśli $p=a_0p_0 + ... +a_kp_k$ to
$$ 
	\begin{align*}
		\vec{p_0p} &= p - p_0 \\ 
        &= a_0p_0 + ...+a_kp_k - p_0 \\ 
        &= a_0p_0+...+a_kp_k - (a_0+...+a_k)p_0 \\ 
        &= a_1(p_1-p_0)+...+a_k(p_k-p_0) \\ 
        &= a_1\vec{p_0p_1} + ... + a_k\overrightarrow{p_0p_k}
	\end{align*}
$$
W drugą stronę mamy
$$
	\begin{align*}
        p &= p_0 + \overrightarrow{p_0p_k} \\
        &= (a_0+...a_k)p_0 + \overrightarrow{p_0p_k} \\ 
        &= a_0p_0 + ...+a_kp_k
    \end{align*}
$$