#### Wstępne definicje
* [[Macierz symetryczna]]
* [[Główne minory wiodące macierzy kwadratowej]]
#### Treść kryterium
Niech $h$ będzie symetryczną formą dwuliniową na $n$-wymiarowej przestrzeni liniowej $V$ nad $\R$ oraz niech $A = G(h, \mathcal A)$ będzie macierzą tej formy w bazie $\mathcal A$.

Następujące warunki są równoważne
1. $h$ jest iloczynem skalarnym 
2. $\det A^{(i)} > 0$ dla $i = \{1, \ldots, n\}$

*Dowód*. 
$1. \implies 2.$ Jeśli $h$ jest iloczynem skalarnym na $V$, to $A$ jest macierzą formy $h$ w bazie $\mathcal A = (\alpha_1, \ldots, \alpha_n)$. Ograniczenie $h _{|W_i}$ do podprzestrzeni $W_i = \{\alpha_1, \ldots, \alpha_i\}$ jest iloczynem skalarnym na przestrzeni $W_i$ dla $i \in \{1, \ldots, n\}$. Na mocy [[Fakty o macierzach kongruentnych]] $A^{(i)} mają zatem dodatnie wyznaczniki.

$2. \implies 1.$ Zakładamy, że $A$ ma dodatnie główne minory wiodące. Rozważmy postać blokową:
$$G(h;\mathcal A) = \begin{bmatrix} G(h; \mathcal A^{(n-1)} & \alpha \\ \alpha^T & b\end{bmatrix}$$
dla $\alpha \in \R^{n-1}, b \in \R$.

Główne minory wiodące macierzy $G(h;\mathcal A)^{(n-1)}$ są głównymi minorami wiodącymi macierzy $G(h;\mathcal A).$ Zakładamy indukcyjnie, że $g = h_{|W_{n-1}}$ jest iloczynem skalarnym na przestrzeni $W_{n-1} = \lin(\alpha_1, \ldots, \alpha_{n-1})$. 

Załóżmy, że $\mathcal C = (\beta_1, \ldots, \beta_{n-1})$ jest bazą $W_{n-1}$. Wówczas w bazie $\mathcal B = (\beta_1, \ldots, \beta_{n-1}, \alpha_n)$ przestrzeni $V$ macierz $G(h;\beta)$ ma postać
$$G(h;\beta) = \begin{bmatrix} G(g; \mathcal C) & \gamma \\ \gamma^T & b\end{bmatrix}$$
dla $\gamma \in \R^{n-1}$.

Wobec założenia $\det G(h;\mathcal A) > 0$ możemy przyjąć, że $\det G(h; \mathcal B) > 0$. Bez straty ogólności zakładamy, że $\mathcal C$ jest ortonormalna.

Wobec tego macierz formy $h$ w bazie $(\beta_1, \dots, \beta_{n-1}, \alpha_n)$ ma postać:

$$G(h; \mathcal{B}) = \begin{bmatrix} 1 & 0 & 0 & \dots & 0 & a_1 \\ 0 & 1 & 0 & \dots & 0 & a_2 \\ 0 & 0 & 1 & \dots & 0 & a_3 \\ \vdots & \vdots & \vdots & \ddots & \vdots & \vdots \\ 0 & 0 & 0 & \dots & 1 & a_{n-1} \\ a_1 & a_2 & a_3 & \dots & a_{n-1} & b \end{bmatrix}$$

Niech $P^T$ będzie macierzą powstałą przez zamianę ostatniego wiersza w macierzy identycznościowej $I_n \in M_n(\mathbb{R})$ na wiersz:
$$[-a_1 \quad -a_2 \quad -a_3 \quad \dots \quad -a_{n-1} \quad 1]$$
czyli macierzą postaci:
$$P^T = \begin{bmatrix} 1 & 0 & 0 & \dots & 0 & 0 \\ 0 & 1 & 0 & \dots & 0 & 0 \\ 0 & 0 & 1 & \dots & 0 & 0 \\ \vdots & \vdots & \vdots & \ddots & \vdots & \vdots \\ 0 & 0 & 0 & \dots & 1 & 0 \\ -a_1 & -a_2 & -a_3 & \dots & -a_{n-1} & 1 \end{bmatrix}$$

Łatwo sprawdzić patrząc jakie operacje elementarne związane są z mnożeniem przez $P$ oraz $P^T$, że iloczyn $P^T X$ powstaje z $X$ przez operacje wierszowe:
- odjęcie od ostatniego wiersza wiersza pierwszego pomnożonego przez $a_1$,
- odjęcie od ostatniego wiersza wiersza drugiego pomnożonego przez $a_2$,
- $\dots$,
- odjęcie od ostatniego wiersza wiersza $n-1$-wszego pomnożonego przez $a_{n-1}$.

Analogicznie macierz $X P$ powstaje z $X$ przez operacje kolumnowe:
- odjęcie od ostatniej kolumny kolumny pierwszej pomnożonej przez $a_1$,
- odjęcie od ostatniej kolumny kolumny drugiej pomnożonej przez $a_2$,
- $\dots$,
- odjęcie od ostatniej kolumny kolumny $n-1$-wszej pomnożonej przez $a_{n-1}$.

Wynika stąd, że istnieje $d \in \mathbb{R}$, że:
$$P^T G(h; \mathcal{B}) P = \begin{bmatrix} I_{n-1} & 0 \\ 0 & d \end{bmatrix}$$
Skoro zaś uzyskana macierz jest to kolejna macierz formy $h$ (znowu dokonaliśmy zmiany bazy), to musi mieć dodatni wyznacznik (bo największy minor jest dodatni). Zatem $d > 0$ i $h$ jest w sposób oczywisty iloczynem skalarnym. $$\qed$$
>[!example] Przykład
Przykład: niech $h : \mathbb{R}^3 \times \mathbb{R}^3 \to \mathbb{R}$, gdzie
$$h((x_1, x_2, x_3), (y_1, y_2, y_3)) = (4 - r)x_1y_1 + x_1y_2 + x_1y_3 + x_2y_1 + x_2y_2 + x_2y_3 + x_3y_1 + x_3y_2 + rx_3y_3.$$
>- Dla jakich $r \in \mathbb{R}$ funkcja $h$ jest iloczynem skalarnym na $\mathbb{R}^3$?
>- Dla jakich $r \in \mathbb{R}$ funkcja $h|_W$ jest iloczynem skalarnym na przestrzeni $W = \text{lin}((1, 1, -1), (0, 1, 1))$?
Rozwiązanie. Funkcja $h$ jest dwuliniowa i symetryczna, a zatem możemy zastosować kryterium Sylvestera. Bierzemy bazę standardową $(\epsilon_1, \epsilon_2, \epsilon_3)$ przestrzeni $\mathbb{R}^3$ i macierz o wyrazach $h(\epsilon_i, \epsilon_j)$ postaci:
$$\begin{bmatrix} 4 - r & 1 & 1 \\ 1 & 1 & 1 \\ 1 & 1 & r \end{bmatrix}.$$
Aby macierz ta była macierzą iloczynu skalarnego, trzeba i wystarcza, aby:
$$4 - r > 0, \quad \begin{vmatrix} 4 - r & 1 \\ 1 & 1 \end{vmatrix} > 0,$$
oraz
$$\begin{vmatrix} 4 - r & 1 & 1 \\ 1 & 1 & 1 \\ 1 & 1 & r \end{vmatrix} > 0.$$
A zatem dostajemy układ warunków:
$$4 > r, \quad 3 > r, \quad -r^2 + 4r - 3 = -(r - 1)(r - 3) > 0.$$
Stąd $h$ jest iloczynem skalarnym na $\mathbb{R}^3$ wtedy i tylko wtedy, gdy $r \in (1, 3)$.
Odpowiedzmy na drugie pytanie. Bierzemy
$$\alpha_1 = (1, 1, -1), \quad \alpha_2 = (0, 1, 1).$$
Wyznaczamy macierz o wyrazach $h(\alpha_i, \alpha_j)$. Ma ona postać:
$$\begin{bmatrix} 3 & 3 - r \\ 3 - r & 3 + r \end{bmatrix}.$$
A zatem jest ona macierzą iloczynu skalarnego wtedy i tylko wtedy, gdy $3(3 + r) - (3 - r)^2 > 0$, co daje $-r^2 + 9r > 0$, czyli $r(9 - r) > 0$. A zatem w tym przypadku $r \in (0, 9)$.
