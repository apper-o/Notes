
### Zbiór zwarty
Zbiór $K \subset \R^n$ jest zwarty wtw, gdy z każdego ciągu $(x_j) \subset K$ można wybrać podciąg $(x_{j_k})$ zbieżny do pewnego punktu $x \in K$

---
### Zbiór ograniczony
Zbiór $A \subset \R^n$ jest ograniczony, jeśli zawiera się w pewnej kuli.

---
### Warunki równoważne
1. Zbiór $K \subset \R^n$ jest zwarty
2. Zbiór $K \subset \R^n$ jest domknięty i ograniczony

*Dowód.* $(1) \implies (2)$. Zbieżność implikuje domkniętość na mocy [[Zbiór domknięty a zbieżność punktów]] (podciąg ciągu zbieżnego jest zbieżny do tej samej granicy, co cały ciąg). 
Gdyby $K$ był zwarty, ale nieograniczony, to dla każdego $j$ istniałby punkt $x_j \in K \setminus B(0, j)$. Można zatem założyć (ewentualnie przechodząc do podciągu), że $x_j \to x \in K$. Wtedy jednak z nierówności trójkąta i definicji granicy
$$j \le ||x_j|| \le ||x|| + ||x_j -x|| \to ||x|| < \infty \quad \text{dla } j \to \infty$$
a więc sprzeczność

$(2) \implies (1)$. Niech $K$ domknięty i ograniczony. Wskażemy podciąg $(\mathbf x_j)$ zbieżny do pewnego punktu w $K$. Dla każdego numeru $i = 1, \ldots, n$ ciąg współrzędnych $(x_{j,i})_{j=1,2,\ldots}$ jest ograniczonym ciągiem liczb rzeczywistych. Możemy wybrać podciąg $j_k'$ tak, aby otrzymać zbieżność na pierwszej współrzędnej, tzn. zbieżność $x_{j'_k,1} \to x_1$.Następnie, z $j'_k$ można wybrać kolejny podciąg $j_k''$ tak, aby otrzymać zbieżność także na drugiej współrzędnej itd. Po $n$ krokach wybierzemy ostatecznie podciąg $j_k$ taki, że $x_{j_k, i} \to x_i$ dla każdego $i = 1, \ldots, n$. Zatem na mocy [[Zbieżność ciągu punktów w Rn]] i domkniętości $K$ mamy $\mathbf x \in K$.
