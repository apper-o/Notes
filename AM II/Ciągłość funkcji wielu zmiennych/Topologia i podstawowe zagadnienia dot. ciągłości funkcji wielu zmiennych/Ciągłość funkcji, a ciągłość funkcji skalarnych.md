Niech $f = (f_1, \ldots, f_m) : \R^n \supset A \to \R^m$ i $a \in A$. Następujące warunki są równoważne
1. Funkcja $f$ jest ciągła w punkcie $a$
2. Dla każdego $j=1,2, \ldots, m$ funkcja $f_j$ jest ciągła w punkcie $a$.

*Dowód.* 
$(1) \Rightarrow (2)$ Dla każdego $j_0 = 1, 2, \ldots, m$ i każdego ciągu $(\mathbf x_k) \subset A, \mathbf x_k \to \mathbf a$ mamy oczywiście
$$0 \le | f_{j_0}(\mathbf x_k) - f_{j_0}(\mathbf a) | \le \Big (\sum_{j=1}^m| f_{j_0}(\mathbf x_k) - f_{j_0}(\mathbf a) | \Big )^ \frac 12 = \| f(\mathbf x_k) - f(a) \|$$
Teza wynika z twierdzenia o 3 ciągach.
$(2) \Rightarrow (1)$ Wynika z własności arytmetycznych ciągłości.
$$\qed$$
W tym twierdzeniu ciągłość $f_j$ wynika także stąd, że $f_j$ jest złożeniem $f$ i rzutu na $j$-tą oś układu współrzędnych.

---
### Wniosek
* Każdy wielomian $n$ zmiennych rzeczywistych jest funkcją ciągłą.
* Wyznacznik macierzy jest funkcją ciągłą na zbiorze $\R^{n^2}$ wszystkich macierzy kwadratowych. Wynika to ze wzoru permutacyjnego wyznacznika (jest to wielomian $n^2$ zmiennych).

