Niech $(V, \langle, \rangle)$ będzie przestrzenią euklidesową liniową. Przekształcenie liniowe $\phi : V \to V$ jest **samosprzężone**, jeśli dla każdych $\alpha, \beta \in V$ zachodzi równość:
$$\langle \alpha, \phi(\beta) \rangle = \langle \phi (\alpha), \beta \rangle$$
### Obserwacja
Dla dowolnej bazy $\mathcal A = (\alpha_1, \ldots, \alpha_n)$ przestrzeni $V$ następujące warunki są równoważne:
* $\phi$ jest samosprzężony
* dla każdych $1 \le i,j \le n$ mamy $\langle \alpha_i , \phi(\alpha_j) = \langle \phi (\alpha_i), \alpha_j \rangle$
*Dowód.* **($\Rightarrow$)** Jeśli $\phi$ jest samosprzężone, to $\langle \alpha_i, \phi(\alpha_j) \rangle = \langle \phi(\alpha_i), \alpha_j \rangle$ dla każdych $i, j$.
**($\Leftarrow$)** Wówczas dla każdych wektorów $\alpha = x_1\alpha_1 + \ldots + x_n\alpha_n$ oraz $\beta = y_1\alpha_1 + \ldots + y_n\alpha_n$ mamy:
$$\begin{aligned} \langle\alpha, \phi(\beta)\rangle &= \langle x_1\alpha_1 + \ldots + x_n\alpha_n, \phi(y_1\alpha_1 + \ldots + y_n\alpha_n)\rangle \\ 
&= \langle x_1\alpha_1 + \ldots + x_n\alpha_n, y_1\phi(\alpha_1) + \ldots + y_n\phi(\alpha_n)\rangle \\ 
&= \sum_{i,j=1}^n x_i y_j \langle \alpha_i, \phi(\alpha_j) \rangle \\&= \sum_{i,j=1}^n x_i y_j \langle \phi(\alpha_i), \alpha_j \rangle \\ 
&= \langle x_1\phi(\alpha_1) + \ldots + x_n\phi(\alpha_n), y_1\alpha_1 + \ldots + y_n\alpha_n\rangle \\ &= \langle \phi(x_1\alpha_1 + \ldots + x_n\alpha_n), y_1\alpha_1 + \ldots + y_n\alpha_n\rangle = \langle \phi(\alpha), \beta \rangle. \end{aligned}$$

