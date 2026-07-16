
Niech $(a_n), (b_n) \subset \C$.

Załóżmy, że
1. $\sum_{n=n_0}^\infty a_n$ zbieżny
2. $(b_n)$ to monotoniczny i ograniczony ciąg liczb rzeczywistych

Wówczas szereg $\sum a_nb_n$ jest zbieżny.

*Dowód.* Jako ciąg monotoniczny i ograniczony $(b_n)$ jest zbieżny do pewnej liczby $b$. Mamy
$$\sum a_nb_n = \sum a_n(b_n-b) + \sum a_nb$$
Szereg $\sum a_nb$ jest zbieżny z założenia. Szereg $\sum a_n(b_n-b)$ jest zbieżny na mocy [[Kryterium Dirichleta]], bo $A_n = \sum a_k$ jest ograniczony jako ciąg zbieżny oraz $b_n - b \to 0$ monotonicznie.