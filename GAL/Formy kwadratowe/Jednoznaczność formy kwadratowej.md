Niech $V$ będzie przestrzenią liniową nad ciałem $K$ charakterystyki różnej od $2$. 
Jeśli $q : V \to K$ jest formą kwadratową, to istnieje **dokładnie jedna** forma dwuliniowa symetryczna $h : V \times V \to K$ taka, że dla każdego $\alpha \in V$ zachodzi $q(\alpha) = h(\alpha, \alpha)$. Dokładniej, dla ciała charakterystyki różnej od $2$ przyporządkowania:
1. $h \mapsto q$ gdzie $q(\alpha) = h(\alpha, \alpha)$ dla każdego $\alpha \in V$
2. $q \mapsto h$, gdzie $h(\alpha, \beta) = \frac 12 (q(\alpha + \beta) - q(\alpha) - q(\beta))$
zadają bijekcje pomiędzy formami dwuliniowymi symetrycznymi na przestrzeni $V$ a formami kwadratowymi na przestrzeni $V$.

### Przykład
Weźmy formę kwadratową $q : \mathbb{R}^2 \to \mathbb{R}$ daną wzorem
$$q((x_1, x_2)) = 3x_1^2 - 4x_2^2 + 6x_1x_2.$$

Istnieje naturalnie wiele form dwuliniowych $h : \mathbb{R}^2 \times \mathbb{R}^2 \to \mathbb{R}$ takich, że $q(\alpha) = h(\alpha, \alpha)$, dla każdego $\alpha \in V$, na przykład
$$h((x_1, x_2), (y_1, y_2)) = 3x_1y_1 + 2x_1y_2 + 4x_2y_1 - 4x_2y_2$$
lub
$$h((x_1, x_2), (y_1, y_2)) = 3x_1y_1 + 6x_1y_2 - 4x_2y_2.$$
ale istnieje wśród nich tylko jedna forma dwuliniowa symetryczna, mianowicie
$$h((x_1, x_2), (y_1, y_2)) = 3x_1y_1 + 3x_1y_2 + 3x_2y_1 - 4x_2y_2.$$

### Dowód
*Dowód.* Niech $h' : V \times V \to K$ będzie dowolną formą dwuliniową taką, że dla każdego $\alpha \in V$ zachodzi $q(\alpha) = h'(\alpha, \alpha)$. Wówczas funkcja $h : V \times V \to K$ zadana warunkami $h(\alpha, \beta) = \frac{1}{2}(h'(\alpha, \beta) + h'(\beta, \alpha))$ jest formą dwuliniową symetryczną na przestrzeni $V$ i mamy równość $q(\alpha) = h'(\alpha, \alpha) = h(\alpha, \alpha)$, dla każdego $\alpha \in V$. To dowodzi istnienia żądanej formy dwuliniowej symetrycznej $h$. Aby wykazać jej jednoznaczność zauważmy, że jeśli $h$ jest formą dwuliniową symetryczną spełniającą $q(\alpha) = h(\alpha, \alpha)$ dla każdego $\alpha \in V$, to dla każdych $\alpha, \beta \in V$ mamy
$$\frac{1}{2}(q(\alpha + \beta) - q(\alpha) - q(\beta)) = \frac{1}{2}(h(\alpha + \beta, \alpha + \beta) - h(\alpha, \alpha) - h(\beta, \beta)) = h(\alpha, \beta),$$
czyli $h$ jest wyznaczona jednoznacznie przez $q$. $\square$