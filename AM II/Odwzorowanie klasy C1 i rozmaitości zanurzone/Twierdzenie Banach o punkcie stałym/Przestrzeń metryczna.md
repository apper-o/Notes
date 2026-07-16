### Definicja: Przestrzeń metryczna
**Przestrzenią metryczną** nazywamy parę $(X, \varrho)$, gdzie $X \neq \emptyset$ jest zbiorem, a $\varrho: X \times X \to [0, \infty)$ jest funkcją (zwaną **metryką** lub odległością) spełniającą dla wszystkich $x, y, z \in X$ następujące aksjomaty:

1. **Tożsamość nierozróżnialnych:** $\varrho(x, y) = 0 \iff x = y$
2. **Symetria:** $\varrho(x, y) = \varrho(y, x)$
3. **Nierówność trójkąta:** $\varrho(x, y) \le \varrho(x, z) + \varrho(z, y)$

Dla uproszczenie można przyjmować $X = \R^n$ oraz $\varrho$ jest standardową metryczną euklidesową.