
Niech $(a_n), (b_n) \subset \C$ oraz $A_n = \sum_{k=n_0}^n a_k$. Dla $n_0 \le n < \le N$ mamy
$$\sum _{k=n_0}^n a_kb_k = \sum_{k=n_0}^{n-1} A_k(b_k - b_{k+1}) + A_nb_n$$
*Dowód.* Mamy $a_n = A_n - A_{n-1}$ oraz przyjmujemy $A_{n_0 - 1} = 0$.
$$\sum_{k=n_0}^n a_kb_k = \sum_{k=n_0}^n (A_k-A_{k-1})b_k = -A_{n_0-1}b_{n_0} + \sum_{k=n_0}^n A_k(b_k-b_{k+1}) + A_nb_n = \sum_{k=n_0}^n A_k(b_k-b_{k+1}) + A_nb_n $$
Wystarczy ewentualnie rozpisać tą sumę i widać, że przejścia są prawdziwe.