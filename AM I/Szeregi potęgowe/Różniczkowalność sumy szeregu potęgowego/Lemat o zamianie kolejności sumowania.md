>[!lemma] 
>Niech $a_{ij} \in \C$. Załóżmy, że
$$\sum_{j=1}^\infty|a_{ij}| = b_i \quad \text{dla } i=1,2,\ldots \quad \quad \sum_{i=1}^\infty b_i < +\infty $$
Wówczas 
$$\sum_{i=1}^\infty \sum_{j=1}^\infty a_{ij} = \sum_{j=1}^\infty \sum_{i=1}^\infty a_{ij}$$

*Dowód.* Niech $E = \{x_0, x_1, x_2, \ldots\} \subset \R$. Załóżmy, że 
1. $x_i$ parami różne
2. $\lim_{n\to\infty} x_n = x_0$ 

Zdefiniujmy funkcje $f_i, g$ następująco
$$
\begin{align}
f_i(x_0) &= \sum_{j=1}^\infty a_{ij} \quad \text{dla } i \in \N \\ 
f_i(x_n) &= \sum_{j=1}^n a_{ij} \quad \text{dla } i,n \in \N \\ 
g(x) &= \sum_{i=1}^\infty f_i(x) \quad \text{dla } x\in E
\end{align}
$$
Z definicji sumy szeregu mamy
$$\lim_{n\to \infty} f_i(x_n) = f_i(x_0)$$
Ponieważ z założenia $|f_i(x)| \le b_i$ na $E$ to na mocy kryterium Weierstrassa i zbieżności szeregu $\sum b_i$ szereg definiujący funkcję $g$ jest zbieżny jednostajnie na $E$. Wynika stąd, że $g$ jest ciągła w $x_0$ jako granica funkcji ciągłych w $x_0$ zbieżnych jednostajnie. 

Mamy
$$
\begin{align*}
\sum_{i=1}^\infty \sum_{j=1}^\infty a_{ij} &= \sum_{i=1}^\infty f_i(x_0) = g(x_0) = \lim_{n\to \infty} g(x_n) \\
&= \lim_{n\to \infty} \sum_{i=1}^\infty f_i(x_n) = \lim_{n\to \infty} \sum_{i=1}^\infty \sum_{j=1}^n a_{ij} = \lim_{n\to \infty} \sum_{j=1}^n \sum_{i=1}^\infty a_{ij} = \sum_{j=1}^\infty \sum_{i=1}^\infty a_{ij}
\end{align*}
$$
Ostatnia równość wynika wynika z faktu, że można zamieniać sumę skończoną z nieskończoną.
$$\qed$$