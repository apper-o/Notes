Rozważamy funkcję $f: \mathbb{R}^2 \to \mathbb{R}$ zdefiniowaną wzorem:
$$f(x,y) = \begin{cases} \frac{yx^2}{y^2+x^4}, & (x,y) \neq (0,0) \\ 0, & (x,y) = (0,0) \end{cases}$$

![[Pasted image 20260705182127.png]]
### Badanie granic wzdłuż prostych ($y = kx$)
Niech $k \in \mathbb{R}$. Wyznaczamy granicę funkcji przy zbliżaniu się do punktu $(0,0)$ wzdłuż dowolnej prostej niepionowej:
$$\lim_{x \to 0} f(x, kx) = \lim_{x \to 0} \frac{kx \cdot x^2}{(kx)^2 + x^4} = \lim_{x \to 0} \frac{kx^3}{k^2x^2 + x^4} = \lim_{x \to 0} \frac{kx}{k^2 + x^2} = 0$$
Dla osi pionowej ($x = 0$):
$$\lim_{y \to 0} f(0, y) = \lim_{y \to 0} 0 = 0$$
**Wniosek 1:** Granice we wszystkich kierunkach prostoliniowych istnieją i są równe wartości funkcji w punkcie, czyli $0$.

### Badanie granicy wzdłuż parabol ($y = cx^2$)
Rozważmy zbieżność do początku układu współrzędnych po krzywych wyższego rzędu – rodzinie parabol $y = cx^2$, gdzie $c \in \mathbb{R} \setminus \{0\}$:
$$\lim_{x \to 0} f(x, cx^2) = \lim_{x \to 0} \frac{cx^2 \cdot x^2}{(cx^2)^2 + x^4} = \lim_{x \to 0} \frac{cx^4}{c^2x^4 + x^4} = \lim_{x \to 0} \frac{cx^4}{x^4(c^2 + 1)} = \frac{c}{c^2 + 1}$$
W szczególności, wybierając parabolę $y = x^2$ ($c = 1$), otrzymujemy:
$$\lim_{x \to 0} f(x, x^2) = \frac{1}{2} \neq f(0,0)$$
#### Wnioski teoretyczne
1. **Brak ciągłości:** Ponieważ istnieje ciąg punktów $z_n = ( \frac{1}{n}, \frac{1}{n^2} ) \to (0,0)$, dla którego $\lim_{n \to \infty} f(z_n) = \frac{1}{2} \neq f(0,0)$, funkcja $f$ **nie jest ciągła** w punkcie $(0,0)$ w sensie Heinego.
2. **Warunek konieczny vs dostateczny:** Istnienie i równość wszystkich granic kierunkowych (wzdłuż linii prostych) jest warunkiem **zbyt słabym**, aby wnioskować o ciągłości funkcji wielu zmiennych. Topologia płaszczyzny $\mathbb{R}^2$ pozwala na zbieżność po dowolnych krzywych, co rodzi efekty niewidoczne w analizie jednowymiarowej.
