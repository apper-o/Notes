Niech $(V, \langle, \rangle)$ będzie przestrzenią euklidesową oraz $\gamma_1, \ldots, \gamma_n$ jest bazą przestrzeni $V$. 

Układ $\alpha_1, \ldots ,\alpha_n$ zadany indukcyjnie wzorami $\alpha_1 = \gamma_1$ oraz dla $j > 1$ 
$$\alpha_j = \gamma_j - \sum_{i=1}^{j-1} \frac{\langle \gamma_j, \alpha_i \rangle}{\langle \alpha_i, \alpha_i \rangle} \alpha_i$$
jest bazą prostopadłą przestrzeni $V$ oraz dla każdego $j=1, \ldots, n$ mamy
$$\lin(\alpha_1, \ldots, \alpha_j) = \lin(\gamma_1, \ldots, \gamma_j)$$

*Dowód.* Indukcja względem $n$. Dla $n=1$ teza jest oczywista.

Załóżmy, że teza jest prawdziwa dla $n-1$ i dowodzimy dla $n$. Niech $W = \lin(\gamma_1, \ldots, \gamma_{n-1})$. Na mocy założenia indukcyjnego wzory określone w tezie definiują bazę prostopadłą $\alpha_1, \ldots, \alpha_{n-1}$ przestrzeni $W$. Otrzymujemy rozkład wektora $\gamma_n$ na sumę wektorów z $W$ oraz $W^\perp$, której składnikami są
$$\sum_{i=1}^{n-1} \frac{\langle \gamma_n, \alpha_i \rangle}{\langle \alpha_i, \alpha_i \rangle} \alpha_i \in W \quad \quad \text{oraz} \quad \quad \gamma_n-\sum_{i=1}^{n-1} \frac{\langle \gamma_n, \alpha_i \rangle}{\langle \alpha_i, \alpha_i \rangle} \alpha_i \in W^\perp $$
Drugi z tych składników jest niezerowy bo $\gamma_n \notin \lin(\gamma_1, \ldots, \gamma_{n-1}) = \lin(\alpha_1, \ldots, \alpha_n)$, a zatem układ
$$\alpha_1, \ldots, \alpha_{n-1}, \gamma_n - \sum_{i=1}^{n-1} \frac{\langle \gamma_n, \alpha_i \rangle}{\langle \alpha_i, \alpha_i \rangle} \alpha_i $$
składa się z $n$ niezerowych wektorów. Jest to więc baza prostopadła $V$.

>[!hint]
>Każdy układ prostopadły (odpowiednio ortonormalny) można dopełnić do bazy prostopadłej przestrzeni $V$.
*Dowód.* Korzystamy z tw. Steinitza i dopełniamy układ prostopadły do bazy w $V$, a następnie stosujemy algorytm ortogonalizacji Grama-Schmidta.

