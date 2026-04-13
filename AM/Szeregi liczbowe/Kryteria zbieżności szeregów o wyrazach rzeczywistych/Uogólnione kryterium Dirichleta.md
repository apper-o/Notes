Niech $(a_n), (b_n) \in \C$. Załóżmy, że
1. $|A_n| = |\sum a_k| \le C$ dla wszystkich $n>n_0$ i pewnej stałej $C \ge 0$.
2. $\sum |b_n-b_{n+1}| < \infty$
3. $b_n \to 0$

Wówczas 
1. $\sum a_nb_n$ zbieżny 
2. $\sum a_nb_n = \sum A_k(b_k-b_{k-1})$

*Dowód.* Niech $S_n = \sum a_kb_k$. Chcemy pokazać, że $(S_n)$ jest zbieżny. Korzystając z [[Przekształcenie Abela]] otrzymujemy
$$S_n = \sum_{k=n_0}^{n-1} A_k(b_k - b_{k+1}) + A_nb_n$$Mamy $0 \le |A_nb_n| \le C|b_n| \to 0$, a zatem z twierdzenia o 3 ciągach mamy $A_nb_n \to 0$.

Zauważmy, że $|A_k(b_k-b_{k+1})| \le C|b_k-b_{k+1}|$. Zatem szereg $\sum A_k(b_k-b_{k+1})$ jest zbieżny bezwzględnie na mocy [[I kryterium porównawcze]].