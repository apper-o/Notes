Niech $(V, h)$ będzie przestrzenią dwuliniową.
### Przestrzeń nieosobliwa
Przestrzeń dwuliniowa $(V, h)$ jest **nieosobliwa**, jeśli dla każdej bazy $\mathcal A$ przestrzeni $V$ macierz $G(h, \mathcal A)$ jest odwracalna. 
Wówczas mówi się, że $h$ jest **formą nieosobliwą** oraz $V$ jest **nieosobliwa**.

Jeśli $G(h, \mathcal A)$ nie jest odwracalna to przestrzeń dwuliniowa (odpowiednio forma / przestrzeń) jest **osobliwa**.
### Przestrzeń całkowicie zdegenerowana
Jeśli $h(v, w) = 0$ dla każdych $v,w \in V$ to forma $h$ (przestrzeń $V$) jest **całkowicie zdegenerowana**. 

### Obserwacja
Niech $(V, h)$ będzie przestrzenią dwuliniową. Następujące warunki są równoważne
1. $(V, h)$ jest nieosobliwa
2. dla każdego $\alpha \in V, \alpha \ne 0$ istnieje $\beta \in V$ taki, że $h(\alpha, \beta) \ne 0$.

*Dowód.* $(1) \implies (2)$ Dowód nie wprost. Założymy, że $(V, h)$ jest nieosobliwa oraz, że dla pewnego niezerowego $\alpha \in V$ mamy $h(\alpha, \beta) = 0$, dla wszystkich $\beta \in V$. Wektor $\alpha$ dopełniamy do bazy $\mathcal{A}$ przestrzeni $V$ postaci $(\alpha, \beta_1, \dots, \beta_s)$. Wówczas $G(h, \mathcal{A})$ ma zerowy pierwszy wiersz i kolumnę, bo $h(\alpha, \alpha) = 0$ oraz $h(\alpha, \beta_i) = h(\beta_i, \alpha) = 0$, dla $i = 1, \dots, s$. A zatem $G(h, \mathcal{A})$ jest osobliwa, sprzeczność.

$(2) \implies (1)$ załóżmy, że zachodzi (ii), ale dla pewnej bazy $\mathcal{A} = (\alpha_1, \dots, \alpha_n)$ macierz $G(h; \mathcal{A})$ jest osobliwa. Oznacza to, że rząd tej macierzy nie jest maksymalny. A zatem kolumny tej macierzy są liniowo zależne, czyli istnieje wektor niezerowy $(x_1, \dots, x_n) \in K^n$ taki, że:

$$x_1 \begin{bmatrix} h(\alpha_1, \alpha_1) \\ \vdots \\ h(\alpha_1, \alpha_n) \end{bmatrix} + x_2 \begin{bmatrix} h(\alpha_2, \alpha_1) \\ \vdots \\ h(\alpha_2, \alpha_n) \end{bmatrix} + \dots + x_n \begin{bmatrix} h(\alpha_n, \alpha_1) \\ \vdots \\ h(\alpha_n, \alpha_n) \end{bmatrix} = \begin{bmatrix} 0 \\ \vdots \\ 0 \end{bmatrix}$$

Korzystając z liniowości formy dwuliniowej względem pierwszej zmiennej mamy zatem:

$$\begin{bmatrix} h(x_1\alpha_1 + x_2\alpha_2 + \dots + x_n\alpha_n, \alpha_1) \\ \vdots \\ h(x_1\alpha_1 + x_2\alpha_2 + \dots + x_n\alpha_n, \alpha_n) \end{bmatrix} = \begin{bmatrix} 0 \\ \vdots \\ 0 \end{bmatrix}$$

Niech $\alpha = x_1\alpha_1 + x_2\alpha_2 + \dots + x_n\alpha_n$. Zauważmy, że skoro $h(\alpha, \alpha_i) = 0$, dla każdego $i = 1, \dots, n$, to $h(\alpha, \beta) = 0$, dla każdego $\beta \in V$ (bo każde $\beta$ jest sumą $\alpha_i$). Skoro w $(V, h)$ zachodzi (ii), to $\alpha = 0$. Ale $\alpha$ to kombinacja wektorów bazowych przestrzeni $(V, h)$ o współczynnikach $x_1, \dots, x_n$. A zatem $x_1 = \dots = x_n = 0$, co przeczy wyborowi elementów $x_i$ jako współczynników liniowej zależności kolumn $G(h; \mathcal{A})$. $\square$

