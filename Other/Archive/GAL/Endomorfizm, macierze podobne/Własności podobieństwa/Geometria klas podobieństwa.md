
* Dla dowolnej macierzy odwracalnej $C \in M_n(K)$ mamy $C^{-1} \cdot I \cdot C = I$, czyli klasa abstrakcji macierzy $I$ jest jednoelementowa. Oznacza to, że macierz jednostkowa jest niezmiennikiem zmiany bazy (w każdej bazie macierz tego przekształcenia wygląda tak samo).

* Niech $V = W \oplus U$ i niech $\mathcal A = (\alpha_1, ...,\alpha _n)$ będzie bazą przestrzeni $V$ taką, że $(\alpha_1, ...,\alpha_k)$ jest bazą $W$ i $(\alpha_{k+1},...,\alpha_n)$ jest bazą $U$. Niech $\varphi : V \to V$ będzie rzutem $V$ na $W$ oraz niech $\psi$ będzie symetrią $V$ względem $W$ wzdłuż $U$. Mamy

$$
M(\varphi)^\mathcal A_\mathcal{A} = \begin{bmatrix}
1 & 0 & 0 & \dots & 0 & 0 & \dots & 0 \\
0 & 1 & 0 & \dots & 0 & 0 & \dots & 0 \\
0 & 0 & 1 & \dots & 0 & 0 & \dots & 0 \\
\vdots & \vdots & \vdots & \ddots & \vdots & \vdots & \ddots & \vdots \\
0 & 0 & 0 & \dots & 1 & 0 & \dots & 0 \\
0 & 0 & 0 & \dots & 0 & 0 & \dots & 0 \\
\vdots & \vdots & \vdots & \ddots & \vdots & \vdots & \ddots & \vdots \\
0 & 0 & 0 & \dots & 0 & 0 & \dots & 0
\end{bmatrix}, \quad
M(\psi)_\mathcal A^\mathcal A = \begin{bmatrix}
1 & 0 & 0 & \dots & 0 & 0 & \dots & 0 \\
0 & 1 & 0 & \dots & 0 & 0 & \dots & 0 \\
0 & 0 & 1 & \dots & 0 & 0 & \dots & 0 \\
\vdots & \vdots & \vdots & \ddots & \vdots & \vdots & \ddots & \vdots \\
0 & 0 & 0 & \dots & 1 & 0 & \dots & 0 \\
0 & 0 & 0 & \dots & 0 & -1 & \dots & 0 \\
\vdots & \vdots & \vdots & \ddots & \vdots & \vdots & \ddots & \vdots \\
0 & 0 & 0 & \dots & 0 & 0 & \dots & -1
\end{bmatrix}.
$$

Zatem macierz $M(\varphi)_\mathcal A^\mathcal A$ jest podobna do macierzy każdego rzutu przestrzeni $n-$wymiarowej na podprzestrzeń wymiaru $k$. Analogicznie wnioskujemy dla $M(\psi)_\mathcal A ^\mathcal A$.
