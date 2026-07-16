### Definicja: Zupełność
~
Przestrzeń metryczna $(X, \varrho)$ jest zupełna wtw, gdy każdy ciąg $(x_n) \subset X$ spełniający warunek Cauchy'ego jest zbieżny w $X$.
<!--SR:!2026-07-17,2,230-->

---
##### Przykłady

1. Przestrzeń $\R$ z metryką $\varrho (x,y) = |x-y|$ jest zupełna. Podobnie $\R^n$ z metryką zadaną przez jakąkolwiek normę jest przestrzenią zupełną.

2. Każdy podzbiór $Y$ przestrzeni metrycznej zupełnej $(X, \varrho)$, z odziedziczoną metryką $\varrho$, jest przestrzenią metryczną zupełną. Natomiast podzbiór przestrzeni metrycznej zupełnej, który nie jest domknięty, **nie jest** zupełny (są w $Y$ ciągi zbieżne, których granice nie należą do $Y$).
 
3. Przestrzeń funkcji ciągłych $C([0,1], \R)$ z metryką $\varrho(f, g) = \sup_{x \in I} |f(x) - g(x)|$ jest zupełna. Zbieżność w metryce $\varrho$ to zbieżność jednostajna; jeśli ciąg funkcji ciągłych spełnia jednostajny warunek Cauchy'ego, to jest jednostajnie zbieżny, a jego granica też jest funkcją ciągłą.

4. Przestrzeń $C_b^1(\R)$ funkcji $f : \R \to \R$ klasy $C^1$, które są ograniczone i mają ograniczoną pochodną, z metryką $\varrho_1(f, g) = \sup_{x \in \R}f(x)-g(x)|| + \sup_{x \in \R}|f'(x)-g'(x)|$ jest zupełna. Zbieżność ciągu funkcji $(f_m)$ w metryce $\varrho_1$ to zbieżność jednostajna wraz z pochodnymi. 

5. Niech $r>0$ i $B = B(\mathbf 0, r) \subset \R^n$. Przestrzeń $C(\overset B, \R^m)$ wszystkich funkcji ciągłych $f : \overset B \to \R^m$ z metryką $\varrho(f,g) = \sup_{x \in \overline B} \|f(\mathbf x) - g(\mathbf x) \|$ jest zupełna.