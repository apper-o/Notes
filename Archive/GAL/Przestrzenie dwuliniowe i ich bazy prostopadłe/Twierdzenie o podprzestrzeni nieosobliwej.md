Niech $(V, h)$ będzie przestrzenią dwuliniową nad ciałem $K$ i niech $W$ będzie podprzestrzenią przestrzeni $V$. Następujące warunki są równoważne:
1. $V = W \oplus W^\perp$
2. $W$ jest nieosobliwa

*Dowód.* $(1) \Rightarrow (2)$ Załóżmy, że $V = W \oplus W^\perp$. Mamy zatem $W \cap W^\perp = \{0\}$. Gdyby $W$ była osobliwa to istniałby wektor $\alpha \in W$ taki, że dla każdego $\beta \in W$ mielibyśmy $h(\alpha, \beta) = 0$ (zobacz [[Przestrzeń i forma nieosobliwa, całkowicie zdegenerowana]]). W szczególności $h(\alpha, \alpha) = 0$, czyli $\alpha \in W^\perp$, a zatem $\alpha \in W \cap W^\perp$, czyli mamy sprzeczność.

$(2) \Rightarrow (1)$. Niech $W$ będzie nieosobliwa. Chcemy wykazać, że dla każdego $\alpha \in V$ istnieje jednoznaczny rozkład $\alpha = \alpha' + \alpha''$ taki, że $\alpha ' \in W$ oraz $\alpha '' \in W^\perp$.
Niech $\mathcal A = (\alpha_1, \ldots, \alpha_k$) będzie bazą przestrzeni $W$. Istnienie i jednoznaczność wektora $\alpha ' = \sum_{i=1}^k x_i\alpha_i$ spełniającego powyższe warunki jest równoważne istnieniu i jednoznaczności współczynników $x_1, \ldots, x_k \in K$ takich, że 
$$\alpha - (x_1\alpha_1 + \ldots + x_k\alpha_k) \in W^\perp$$
Sprawdzenie czy jakiś wektor leży w $W^{\perp}$ jest równoważne sprawdzeniu, czy wektor ten jest prostopadły do każdego wektora z bazy $W$ (na mocy dwuliniowości $h$). A zatem teza jest równoważna temu, że zachodzi układ warunków 

$$ h\left(\alpha_j, \alpha - (x_1\alpha_1 + \ldots + x_k\alpha_k)\right) = 0, \quad \text{dla każdego } j = 1, \ldots, k 
$$ 
czyli (1) równoważne jest, z liniowości $h$, istnieniu jednoznacznego rozwiązania $(x_1, \ldots, x_k)$ układu równań $$
\begin{cases} x_1 h(\alpha_1, \alpha_1) + x_2 h(\alpha_1, \alpha_2) + \ldots + x_k h(\alpha_1, \alpha_k) &= h(\alpha_1, \alpha) \\ x_1 h(\alpha_2, \alpha_1) + x_2 h(\alpha_2, \alpha_2) + \ldots + x_k h(\alpha_2, \alpha_k) &= h(\alpha_2, \alpha) \\ &\vdots \\ x_1 h(\alpha_k, \alpha_1) + x_2 h(\alpha_k, \alpha_2) + \ldots + x_k h(\alpha_k, \alpha_k) &= h(\alpha_k, \alpha) \end{cases} 
$$ Macierzą współczynników tego (być może niejednorodnego) układu jest macierz $G(h|_{W}, \mathcal{A})$. Skoro $W$ jest nieosobliwa, to macierz ta jest odwracalna, a zatem jej rząd wynosi $k$. Także rząd macierzy całego układu (rozmiarów $k \times (k + 1)$) wynosi $k$, a zatem na mocy Twierdzenia Kroneckera-Capelliego układ ten ma dokładnie jedno rozwiązanie. To kończy dowód istnienia i jednoznaczności wektora $\alpha'$, więc i $\alpha''$. \hfill $\square$