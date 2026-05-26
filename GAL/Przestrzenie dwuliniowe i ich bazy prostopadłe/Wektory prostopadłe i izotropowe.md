Niech $(V, h)$ będzie przestrzenią dwuliniową nad ciałem $K$.
Wektory $\alpha, \beta \in V$ są **prostopadłe** (ortogonalne), jeśli: $$h(\alpha, \beta) = 0 \quad \iff \quad \alpha \perp \beta$$
Jeśli $X, Y \subseteq V$ oraz $\alpha \perp \beta$ dla każdych $\alpha \in X$, $\beta \in Y$, to piszemy:
$$X \perp Y$$
**Dopełnienie ortogonalne (prawostronne):** Zbiór wszystkich wektorów prostopadłych do zbioru $X \subseteq V$ oznaczamy jako:
  $$X^\perp = \{ \beta \in V : \forall_{\alpha \in X} \; h(\alpha, \beta) = 0 \}$$Układ wektorów $\alpha_1, \dots, \alpha_k \in V$ nazywamy prostopadłym (ortogonalnym), jeśli:
  $$\forall_{i \neq j} \quad \alpha_i \perp \alpha_j \quad (\text{czyli } h(\alpha_i, \alpha_j) = 0)$$
**Baza prostopadła (ortogonalna):** Bazę przestrzeni dwuliniowej $(V, h)$ nazywamy prostopadłą, jeśli jest ona układem prostopadłym.
 
> [!warning]
 Uwaga dotycząca ogólnych przestrzeni dwuliniowych > O ile w przestrzeniach euklidesowych relacja $\perp$ jest symetryczna ze względu na symetrię iloczynu skalarnego, o tyle w ogólnych przestrzeniach dwuliniowych warunek $h(\alpha, \beta) = 0$ **nie musi** implikować $h(\beta, \alpha) = 0$. Powyższa definicja $X^\perp$ określa standardowe dopełnienie prawostronne.

### Wektory izotropowe
Wektor $\alpha \in V$ jest izotropowy, jeśli $h(\alpha, \alpha) = 0$, a zatem $\alpha \perp \alpha$.
