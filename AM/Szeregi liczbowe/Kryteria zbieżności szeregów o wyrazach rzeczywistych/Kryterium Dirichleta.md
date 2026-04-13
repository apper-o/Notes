
Niech $(a_n)\subset \C$ taki, że $A_N = \sum_{n=n_0}^N a_n$, oraz $a_n,b_n \subset \R$.

Załóżmy, że
1. $|A_n| \le C$ ($A_n$ ograniczony)
2. $b_n \to 0$ 
3. $b_n$ monotoniczny

Wówczas szereg $\sum a_nb_n$ jest zbieżny.

*Dowód.* Sprawdzamy czy spełnione są założenia [[Uogólnione kryterium Dirichleta]]. Mamy oczywiście $|A_n| \le C$ oraz $b_n \to 0$. Pozostało sprawdzić czy $\sum |b_n - b_{n+1}| < \infty$. Rozważmy przypadek, gdy $(b_n)$ jest nierosnącym ciągiem liczb nieujemnych zbieżnym do $0$ (symetryczny przypadek dostajemy dla $(-b_n)$). 
$$\sum_{n=n_0}^N |b_n-b_{n+1}| = \sum_{n=n_0}^N (b_n - b_{n+1}) = b_{n_0} - b_{N+1} \le b_{n_0} < \infty$$
$$\qed$$