### Definicja: wielowskaźnik
~
Wielowskaźnik $\alpha = (\alpha_1, \ldots, \alpha_n)$ to wektor o współrzędnych $\alpha_i$ całkowitych nieujemnych, lub równoważnie element zbioru $(\N \cup \{0\})^n$. Dla wielowskaźników $\alpha, \beta$ i każdego punktu $\mathbf x = (x_1, \ldots, x_n) \in \R^n$ piszemy
1. $\alpha! = \alpha_1! \cdot \ldots \cdot \alpha_n!$
2. $|\alpha| = \alpha_1 + \ldots + \alpha_n$
3. $\mathbf x^\alpha = x_1^{\alpha_1} \cdot \ldots \cdot x_n^{\alpha_n}$
4. $\beta \le \alpha \iff \beta_i \le \alpha_i$ dla wszystkich $i= 1, \ldots, n$
5. $\binom \alpha \beta = \frac{\alpha !}{\beta !}(\alpha - \beta)!$ dla $\beta \le \alpha$
gdzie $\alpha - \beta = (\alpha_1 - \beta_1, \ldots, \alpha_n - \beta_n)$.

##### Zastosowanie (Notacja skrócona dla pochodnych)
Wielowskaźniki stosuje się najczęściej do zapisu pochodnych cząstkowych wyższych rzędów. Dla powyższego $\alpha = (3,1,2)$, zapis $D^\alpha f$ oznacza:
$$D^\alpha f = \frac{\partial^{|\alpha|} f}{\partial x_1^{\alpha_1} \partial x_2^{\alpha_2} \partial x_3^{\alpha_3}} = \frac{\partial^6 f}{\partial x^3 \partial y \partial z^2}$$
<!--SR:!2026-07-25,10,270-->
