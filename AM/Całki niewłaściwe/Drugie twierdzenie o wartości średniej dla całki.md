1. Załóżmy, że $f, h \in C([a,b])$ i $h \ge 0$. Wówczas istnieje taki punkt $\xi \in [a,b]$, że
$$f(\xi) \int_a^b h(x)dx = \int _a ^b f(x)h(x)dx$$
2. Załóżmy, że $f, g \in C([a,b])$, a ponadto $g$ jest funkcją monotoniczną. Wówczas istnieje taki punkt $\xi \in [a,b]$, że
$$\int _a^b f(x)g(x)dx = g(a) \int_a^{\xi} f(x)dx + g(b)\int_{\xi}^b f(x)dx$$

*Dowód.* 
$(1)$ Skoro $h \ge 0$ to dla każdego $x \in [a,b]$ mamy:
$$h(x) \cdot \inf f \le f(x)h(x) \le h(x)\sup f$$
Dlatego z monotoniczności całki
$$\inf_{[a,b]} f \int_a^b h(x)dx \le I = \int_a^b f(x)h(x) dx \le \sup_{[a,b]} f \int_a^b h(x)dx$$
Jeśli $\int_a^b h(x)dx = 0$ to $fh \equiv 0$ i jako $\xi$ można wybrać dowolny punkt przedziału $[a,b]$. 
Jeśli $\int _a^b h(x) dx \ne 0$ to liczba 
$$\Big(\int_a^b f(x)h(x) dx\Big) \cdot \Big( \int_a^b h(x)dx\Big)^{-1}$$
należy do przedziału $[\inf f, \sup f]$, a więc na mocy własności Darboux jest wartością funkcji $f$ w pewnym punkcie $\xi \in [a,b]$.

$(2)$ Niech $F(x) = \int_a^x f(t)dt$ dla $x \in [a,b]$. Funkcja $F$ znika dla $x = a$ i jest funkcją pierwotną $f$. Załóżmy, że $g$ jest klasy $C^1$ i $g' \ge 0$ (wpp. można $g$ przemnożyć przez $-1$). Całkując przez części otrzymujemy:
$$\begin{align*}
\int_a^bf(x)g(x)dx &= F(b)g(b) - \int_a^bF(x)g'(x)dx \quad \text{bo } F(a)=0\\
&= F(b)g(b) - F(\xi)\int_a^b g'(x)dx \quad \text{na mocy punkut } 1. \\ 
&= F(b)g(b) - F(\xi)\Big(g(b)-g(a)\Big) \\ 
&=g(b) \int_{\xi}^b f(x)dx + g(a)\int_a^\xi f(x)dx
\end{align*}$$
