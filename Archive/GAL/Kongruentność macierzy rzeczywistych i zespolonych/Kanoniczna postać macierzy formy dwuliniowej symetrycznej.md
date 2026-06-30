Niech $(V, h)$ będzie przestrzenią dwuliniową nad ciałem $K$. Niech $h$ będzie formą symetryczną. Na mocy [[Twierdzenie o bazie prostopadłej formy dwuliniowej]]:
1. Jeśli $K = \C$ to istnieje taka baza prostopadła $(\alpha_1, \ldots, \alpha_n)$ przestrzeni $V$, taka że $h(\alpha_i, \alpha_i) \in \{0, 1\}$ dla $i = 1 , \ldots , n$. Zatem dla $i, j= 1, \ldots , n$ mamy:
$$h(\alpha_i, \alpha_j) = \begin{cases} 0 \text{ lub } 1 & \text{gdy } i= j \\ 0 & \text{gdy } i \ne j\end{cases}$$
2. Jeśli $K = \R$ to istnieje taka baza prostopadła $(\alpha_1, \ldots, \alpha_n)$ przestrzeni $V$, taka że $h(\alpha_i, \alpha_i) \in \{0, 1\}$ dla $i = 1 , \ldots , n$. Zatem dal $i, j= 1, \ldots , n$ mamy:
$$h(\alpha_i, \alpha_j) = \begin{cases} 0, 1 \text{ lub } -1 & \text{gdy } i= j \\ 0 & \text{gdy } i \ne j\end{cases}$$


*Dowód.* W obu przypadkach mamy ciała charakterystyki różnej od $2$, a zatem na mocy [[Twierdzenie o bazie prostopadłej formy dwuliniowej]] istnieje baza prostopadła przestrzeni $V$ - oznaczmy ją $(\beta_1, \ldots, \beta_n)$. Definiujemy bazę $(\alpha_1, \ldots, \alpha_n)$ przestrzeni $V$ jako
$$\alpha_i = \begin{cases} \beta_i & \text{dla } h(\beta_i, \beta_i) = 0 \\ \frac 1 {a_i}\beta_i & \text{dla } h(\beta_i, \beta_i) \ne 0\end{cases}$$
przy czym dla $i=1,\ldots, n$ element $a_i \in K$ jest:
* dowolną liczbą spełniającą $a_i^2 = h(\beta_i, \beta_i)$ dla $K = \C$.
* taki, że $a_i^2 = |h(\beta_i, \beta_i)|$, gdy $K = \R$.
Wówczas w przypadku $h(\beta_i, \beta_i) \ne 0$ mamy
$$h(\alpha_i, \alpha_i) = h\Big(\frac 1 {a_i} \beta_i, \frac 1 {a_i} \beta_i\Big) = \frac {1}{a_i^2} h(\beta_i , \beta_i) = \begin{cases} 1 & \text{gdy } K = \C \\ 1 & \text{gdy } K = \R \text{ oraz } h(\beta_i, \beta_i) > 0 \\ -1 & \text{gdy } K= \R \text{ oraz } h(\beta_i, \beta_i) < 0  \end{cases}$$

### Wniosek
##### Kongruentność nad $\C$
Każda niezerowa macierz symetryczna $A \in M_n(\mathbb{C})$ jest kongruentna (nad $\mathbb{C}$) do macierzy diagonalnej $D_A$, która ma na przekątnej $k$ jedynek, potem $n - k$ zer, gdzie $k = r(A)$ czyli:
$$D_A = \begin{bmatrix} 1 & & & & & \\ & \ddots & & & & \\ & & 1 & & & \\ & & & 0 & & \\ & & & & \ddots & \\ & & & & & 0 \end{bmatrix}$$
##### Kongruentność nad $\R$
Każda niezerowa macierz symetryczna $A \in M_n(\mathbb{R})$ jest kongruentna (nad $\mathbb{R}$) do takiej macierzy diagonalnej $D_A$, która ma na przekątnej $k$ jedynek, potem $s$ minus jedynek i wreszcie $n - k - s$ zer, gdzie $k$ jest liczbą dodatnich, a $s$ liczbą ujemnych wyrazów na przekątnej (w pewnej diagonalnej postaci kongruentnej), oraz $k + s = r(A)$, czyli:
$$D_A = \begin{bmatrix} 1 & & & & & & & \\ & \ddots & & & & & & \\ & & 1 & & & & & \\ & & & -1 & & & & \\ & & & & \ddots & & & \\ & & & & & -1 & & \\ & & & & & & 0 & \\ & & & & & & & \ddots & \\ & & & & & & & & 0 \end{bmatrix}$$
### Wniosek 
Symetryczne macierze $A, B \in M_n(\mathbb{C})$ są kongruentne wtedy i tylko wtedy, gdy mają ten sam rząd. Istnieje więc $n + 1$ klas kongruencji symetrycznych macierzy zespolonych $n \times n$.
*Dowód.* Każda macierz symetryczna jest kongruentna nad $\C$ do macierzy $D_A$ mającej $r(D_a)$ jedynek oraz $n - r(D_a)$ zer. Jeśli macierze symetryczne $A, B \in M_n(\C)$ mają ten sam rząd $k$ to obie są kongruentne do tej samej macierzy. Przechodniości relacji kongruencji macierze $A$ i $B$ są kongruentne nad $\C$. Macierzy $n \times n$ postaci $D_A$ opisanych wyżej jest $n+1$, przy czym parami rożne nie są kongruentne, bo mają różny rząd. Wynika stąd, że jest $n+1$ klas kongruencji symetrycznych macierzy zespolonych $n \times n$.