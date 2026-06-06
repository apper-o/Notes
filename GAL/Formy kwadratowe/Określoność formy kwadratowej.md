Mówimy, że forma kwadratowa $q : V \to \R$ jest
1. Dodatnio określona, jeśli $q(\alpha) > 0$ dla każdego $\alpha \in V, \alpha \ne 0$
2. Ujemnie określona, jeśli $q(\alpha) < 0$ dla każdego $\alpha \in V, \alpha \ne 0$
3. Dodatnio półokreślona określona, jeśli $q(\alpha) \ge 0$ dla każdego $\alpha \in V, \alpha \ne 0$
4. Ujemnie półokreślona, jeśli $q(\alpha) \le 0$ dla każdego $\alpha \in V, \alpha \ne 0$
5. Nieokreślona jeśli istnieją $\alpha, \beta \in V$ takie, że $q(\alpha) > 0$ oraz $q(\beta) < 0$.
### Dla macierzy kwadratowej
Mówimy, że symetryczna macierz kwadratowa $A \in M_n(\mathbb{R})$ jest
* **DODATNIO OKREŚLONA**, jeśli $v^T Av > 0$, dla każdego $v \in \mathbb{R}^n \setminus \{0\}$,
* **UJEMNIE OKREŚLONA**, jeśli $v^T Av < 0$, dla każdego $v \in \mathbb{R}^n \setminus \{0\}$,
* **DODATNIO PÓŁOKREŚLONA**, jeśli $v^T Av \ge 0$, dla każdego $v \in \mathbb{R}^n$,
* **UJEMNIE PÓŁOKREŚLONA**, jeśli $v^T Av \le 0$, dla każdego $v \in \mathbb{R}^n$,
* **NIEOKREŚLONA**, jeśli istnieją $v, w \in \mathbb{R}^n$, takie, że $v^T Av > 0$ oraz $w^T Aw < 0$.
### Wniosek
Jeśli rzeczywista forma kwadratowa $q$ ma w bazie $\mathcal A = (\alpha_1, \ldots, \alpha_n)$ postać diagonalną daną wzorem $q(x_1\alpha_1 + \ldots + x_n\alpha_n) = a_1x_1^2 + a_2x_2^2 + \ldots + a_nx_n^2$ dla pewnych $a_1, \ldots, a_n \in \R$, to forma $q$ jest
* Dodatnio określona $\iff$ $a_i > 0$
* Ujemnie określona $\iff$ $a_i < 0$
* Dodatnio półokreślona $\iff$ $a_i \ge 0$
* Ujemnie półokreślona $\iff$ $a_i \le 0$
* Nieokreślona $\iff$ istnieją $1 \le i,j \le n$ takie, że $a_i > 0$ oraz $a_j < 0$.
### Wniosek z twierdzenia Jacobiego
Niech $q : V \to \R$ będzie rzeczywistą formą kwadratową mającą w bazie $\mathcal A$ przestrzeni $V$ macierz $G(q; \mathcal A) = A \in M_n(\R)$. Wówczas forma $q$ jest:
* Dodatnio określona $\iff$ $\det A^{(i)} > 0$
* Ujemnie określona $\iff$ $(-1)^i \det A^{(i)} > 0$
