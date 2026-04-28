W przestrzeni euklidesowej afinicznej $H = \R^n$ ze standardowym iloczynem skalarnym niech $M$ będzie podprzestrzenią opisaną równaniem $a_1x_1 + \ldots + a_nx_n = b$ dla $(a_1, \ldots, a_n) \ne (0, \ldots, 0)$.

Odległość punktu $p = (y_1, \ldots, y_n)$ od $M$ wynosi
$$\rho(p, M) = \frac{|a_1y_1 + \ldots + a_ny_n -b |}{\sqrt{a_1^2 + \ldots + a_n^2}}$$
*Dowód.* Niech $q$ będzie rzutem prostopadłym punktu $p$ na $M$. Z definicji wynika, że
$$\rho(p, M) = ||p-q||$$
Wiemy, że $p-q \in T(M)^{\perp}$. Przestrzeń $T(M)$ jest opisana równaniem 
$$a_1x_1 + \ldots + a_nx_n = 0$$
a zatem wektor $v \in \R^n = T(H)$ należy do $T(M)$ $\iff$ $v \perp (a_1, \ldots, a_n)$ (bo mamy standardowy iloczyn skalarny). Z tego wynika:
$$T(M) = \lin((a_1, \ldots, a_n))^\perp \quad \text{oraz} \quad T(M)^\perp = (\lin((a_1, \ldots, a_n))^\perp)^\perp = \lin(a_1, \ldots, a_n)$$
Niech $q = (z_1, \ldots, z_n)$. Skoro $p-q \in T(M)^\perp$ to istnieje takie $t \in \R$, że $$p-q = t(a_1, \ldots, a_n) = (y_1-z_1, \ldots, y_n-z_n)$$a zatem
$$\rho(p, M) = ||p-q|| = |t|\sqrt{a_1^2+\ldots + a_n^2} \tag{1}$$
Wyliczamy $t$:
$$
\begin{align*}
t(a_1^2 + \ldots + a_n^2) &= \langle t(a_1,\ldots, a_n), (a_1\ldots, a_n)\rangle\\
&=\langle (y_1-z_1, \ldots y_n-z_n), (a_1, \ldots, a_n)\rangle \\
&= y_1a_1 + \ldots + y_na_n - a_1z_1 - \ldots - a_nz_n \\
&= a_1y_1+\ldots+a_ny_n - b
\end{align*}
$$
ostatnia równość wynika z faktu, że $q \in M$. Otrzymujemy po przekształceniu
$$t = \frac{a_1y_1 + \ldots + a_ny_n - b}{a_1^2 + \ldots + a_n^2}$$
Podstawiamy $t$ do równania $(1)$:
$$\rho(p,M) = \frac{|a_1y_1+\ldots + a_ny_n -b|}{\sqrt{a_1^2 + \ldots + a_n^2}}$$
