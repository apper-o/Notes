We wszystkich przykładach zakładamy 
* $0 < \delta < 1$ 
* $A > 1$

---
### Kryterium 1
Dla $\alpha \in \R$ całka
$$\int_0 ^\delta x^\alpha \ dx$$
jest zbieżna $\iff$ $\alpha > -1$. 

*Dowód.* Dla $\alpha \ne -1$ mamy
$$\int_0^\delta x^\alpha dx =\lim_{\eps \to 0^+} \int_\eps ^\delta x^\alpha \ dx = \lim_{\eps\to 0^+} \frac{\delta^{\alpha +1} - \eps^{\alpha + 1}}{\alpha + 1}$$
granica jest skończona wtw, gdy $\alpha + 1 > 0$. 
Dla $\alpha = -1$ dostajemy całkę logarytmiczną postaci:
$$\int_0^\delta x^{-1}dx = \lim_{\eps \to 0^+}\int_\eps ^\delta x^{-1} \ dx = \lim_{\eps \to 0} \delta - \log \eps = -\infty$$
zatem nie jest zbieżna.

---
### Kryterium 2
Dla $\alpha \in \R$ całka
$$\int _A ^\infty x^\alpha \ dx$$
jest zbieżna $\iff$ $\alpha < -1$.
*Dowód.* Wynika to z tego samego wzoru pierwotnego co kryterium 1. Dla $\alpha \ne -1$ mamy:
$$\int _A^R x^\alpha \ dx = \frac{R^{\alpha + 1}- A^{\alpha + 1}}{\alpha + 1}$$
dla $\alpha < -1$ mamy $R^{\alpha + 1} \to 0$, a dla $\alpha > -1$ mamy $R^{\alpha+1} \to \infty$. 
Z kolei dla $\alpha = -1$ znowu otrzymujemy całkę logarytmiczną, rozbieżną do $\infty$.

---
### Kryterium 3
Dla $\alpha, \beta \in \R$ całka
$$\int_0^\delta x^\alpha |\log x |^\beta dx$$
jest zbieżna $\iff$ $\alpha > -1$ albo $\alpha = -1 \text { i } \beta < -1$.
*Dowód.* Podstawiamy $x = e^{-t}$ i $dx = -e^{-t}dt$ oraz $|\log x | = t$, a zatem
$$\int_0^\delta x^\alpha |\log x|^\beta = \lim_{\eps \to 0^+} \int_\eps^\delta x^\alpha|\log x|^\beta = \lim_{R \to \infty} \int ^R _ {-\log \delta} e^{-t(\alpha + 1) }t^\beta dt$$
Dla $\alpha > -1$ czynnik wykładniczy zapewnia zbieżność dla każdego $\beta$ (na mocy kryterium porównawczego).
Dla $\alpha < -1$ czynnik wykładniczy powoduje rozbieżność.
Dla $\alpha =-1$ otrzymujemy przypadek $\lim_{R\to \infty} \int_{-\log \delta}^R t^{\beta} dt$, a całka ta jest zbieżna dla $\beta < -1$. (zobacz Kryterium 2)

---
### Kryterium 4
Dla $\alpha, \beta \in \R$ całka
$$\int _A^\infty x^\alpha(\log x)^\beta \ dx$$
jest zbieżna $\iff$ $\alpha < -1$ albo $\alpha = -1 \text{ i } \beta < -1$
*Dowód.* Podstawiamy $t = \log x$ oraz $x = e^t$ oraz $dx = e^t dt$. Jeśli $x \to \infty$ to również $t \to \infty$
$$\int_A^\infty x^\alpha(\log x)^\beta dx 
= \lim_{R \to \infty} \int_A^R x^\alpha(\log x)^\beta dx 
= \lim_{R \to \infty} \int_{\log A}^R e^{t(\alpha+1)}t^{\beta}dt$$
Dla $\alpha < -1$ całka jest zbieżna (czynnik wykładniczy).
Dla $\alpha > -1$ całka jest rozbieżna (czynnik wykładniczy)
Dla $\alpha = -1$ całka jest zbieżna $\iff$ $\beta < -1$ (Zobacz 2 kryterium)