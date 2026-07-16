
>[!info] Definicja: Zbieżność ciągu punktów w $\R^n$
Ciąg $(x_j) \subset \R^n$ jest zbieżny do punktu $x \in \R^n$ wtw, gdy 
$$||x_j - x|| \to 0 \quad \text{dla } j\to \infty$$
a zatem odległość punktów jest zbieżna do $0$.

---
### Zbieżność ciągu punktów, a zbieżność poszczególnych współrzędnych tych punktów
Niech $x_j = (x_{j, 1}, \ldots, x_{j, n})$ dla $j \in \N$. Następujące warunki są równoważne
1. Ciąg $(x_j) \subset \R^n$ jest zbieżny do punktu $x = (x_1, \ldots, x_n) \in \R^n$
2. Dla każdego $i=1 \ldots n$ jest $\lim_{j \to \infty} x_{j,i} = x_i$ 

*Dowód.* 
$(1) \implies (2)$ Dla każdego $i_0 = 1, \ldots, n$ jest
$$0 \le |x_{j, i_0} - x_{i_0}| \le \Big( |x_{j,i} - x_i |^2\Big)^{1/2} = || x_j - x||$$
Na mocy twierdzenia o $3$ ciągach mamy $\lim_{j \to \infty} x_{j, i_0} = x_{i_0}$.
$(2) \implies (1)$ Wobec arytmetycznych własności granicy ciągu (suma $0$ daje $0$) i ciągłości pierwiastka, ciąg $||x_j - x|| \to 0$ dla $j \to \infty.$ 

