Niech $a \in K$. Klatka Jordana o wartości własnej $a$ i wymiarze $n$ to macierz postaci 
$$
M = \begin{bmatrix} 
a & 1 & 0 & \dots & 0 \\
0 & a & 1 & \dots & 0 \\
\vdots & \vdots & \vdots & \ddots & \vdots \\
0 & 0 & 0 & \dots & 1 \\
0 & 0 & 0 & \dots & a
\end{bmatrix} \in M_n(K),
$$
przy czym $M = [a]$, gdy $n = 1$. Innymi słowy wyrazy $m_{ij}$ macierzy $M$ spełniają warunki:
$$
m_{ij} = \begin{cases} 
a, & \text{gdy } i = j, \\
1, & \text{gdy } j - i = 1, \\
0, & \text{w pozostałych przypadkach.}
\end{cases}
$$
---
>[!hint] Własności klatki Jordana. 
>Niech $M$ będzie klatką Jordana. Wówczas:
>* $M$ nie jest diagonalizowalna nad $K$.
>* $w_M(\alpha) = (a-\lambda)^n$.
>* Krotność algebraiczna wartości własnej $a$ wynosi $n$.
>* Krotność geometryczna wartości własnej $a$ wynosi 1 (wymiar przestrzeni rozwiązań układu o macierzy $M - aI)$.
>* Macierz $M - aI$ jest macierzą nilpotentą (podniesiona do odpowiedniej potęgi da macierz zerową). Kolejna potęga tej macierzy "przesuwa" w lewo 1 jedną pozycje wektory z bazy i ostatni zeruje.
