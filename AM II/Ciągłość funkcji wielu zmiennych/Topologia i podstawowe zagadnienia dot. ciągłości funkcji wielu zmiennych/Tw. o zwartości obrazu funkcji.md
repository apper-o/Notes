Załóżmy, że
1. $K \subset \R^n$ jest zbiorem zwartym
2. funkcja $f : K \to \R^m$ jest ciągła 
Wówczas zbiór $f(K)$ jest zwarty w $\R^m$.

*Dowód.* Ustalmy dowolny ciąg punktów $(\mathbf y_j) \subset f(K)$. Z definicji obrazu zbioru, istnieją punkty $\mathbf x_j \in K$ takie, że $\mathbf y_j = f(\mathbf x_j)$ dla każdego $j \in \N$. Zbiór $K$ jest zwarty, więc istnieje podciąg $j_k$ taki, że $\mathbf x_{j_k} \to x \in K$. Wobec ciągłości $f$, otrzymujemy $\mathbf y_{j_k} = f(\mathbf x_{j_k}) \to f(\mathbf x) \in f(K)$, a zatem zbiór $f(K)$ jest zwarty.
