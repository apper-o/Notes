Niech $V$ będzie przestrzenią liniową nad ciałem $K$. Funkcję $q : V \to K$ nazywamy **formą kwadratową na przestrzeni** $V$, jeśli istnieje forma dwuliniowa $h : V \times V \to K$ taka, że dla każdego $\alpha \in V$ zachodzi
$$q(\alpha) = h(\alpha, \alpha)$$

### Przykłady
$$q_1((x_1, x_2)) = 2x_1^2 + 3x_1x_2 - 5x_2^2 \quad h_1((x_1, x_2),(y_1,y_2)) = 2x_1y_1+3x_1y_2-5x_2y_2$$


### Obserwacja
Niech $V$ będzie skończenie wymiarową przestrzenią liniową nad $K$ i niech $(\alpha_1, \ldots, \alpha_n)$ będzie bazą przestrzeni $V$. Następujące warunki są równoważne:
1. Funkcja $q : V \to K$ jest formą kwadratową na przestrzeni $V$
2. Istnieją elementy $a_{ij} \in K$, dla $i, j = 1, \ldots, n$ takie, że dla każdych skalarów $x_1, \ldots, x_n$ z ciała $K$ zachodzi równość
$$q(x_1\alpha_1 + \ldots + x_n\alpha_n) = \sum_{i,j=1}^n a_{ij}x_ix_j$$
*Dowód.* Niech $q(\alpha) = h(\alpha, \alpha)$ dla pewnej formy dwuliniowej $h$ na $V$. Niech $a_{ij} = h(\alpha_i, \alpha_j)$. Dla $x_1,\ldots, x_n,y_1,\ldots, y_n \in K$ mamy
$$h(x_1\alpha_1 + \ldots + x_n\alpha_n, y_1\alpha_1 + \ldots + y_n\alpha_n) = \sum_{i,j=1}^na_{ij}x_iy_j$$
więc w szczególności $$q(x_1\alpha_1 + \ldots + x_n\alpha_n) = \sum_{i, j =1}^n a_{ij}x_ix_j$$
$(2) \Rightarrow (1)$ mając $q(x_1\alpha_1 + \ldots + x_n\alpha_n) = \sum_{i,j=1}^n a_{i,j = 1}^n a_{ij}x_ix_j$ dla każdych $x_1, \ldots, x_n \in K$ zadajemy formę dwuliniową $h$ wzorem
$$h(x_1\alpha_1 + \ldots + x_n\alpha_n, y_1\alpha_1 + \ldots + y_n\alpha_n) = \sum_{i,j=1}^n a_{ij}x_iy_j$$
Wówczas dla każdego $\alpha = x_1\alpha_1 + \ldots + x_n\alpha_n$ mamy $h(\alpha, \alpha) = q(\alpha)$.