### Permutacje i macierze permutacyjne

Niech $S_n$ oznacza **grupę symetryczną**, czyli zbiór wszystkich bijekcji (permutacji) zbioru $n$-elementowego.

Dla dowolnej permutacji $\sigma \in S_n$ określamy **macierz permutacji** $P_{\sigma} \in M_n(K)$, której $i$-ta kolumna stanowi $\sigma(i)$-ty wektor bazy standardowej przestrzeni $K^n$.

> [!warning] Uwaga!
> Podzbiór macierzy $M_n(K)$ złożony ze wszystkich macierzy permutacyjnych tworzy grupę izomorficzną z $S_n$, dlatego często również oznacza się go (przez nadużycie notacji) jako $S_n$.

#### Znak permutacji

Dla dowolnej permutacji $\sigma$, jej **znak** oznaczamy przez $\text{sgn}(\sigma) \in \{-1, 1\}$. Definiuje się go jako wyznacznik odpowiadającej jej macierzy permutacyjnej:

$$\text{sgn}(\sigma) = \det P_\sigma$$

Ze względu na wartość znaku, permutacje dzielimy na:
- **Parzyste:** $\text{sgn}(\sigma) = 1$
- **Nieparzyste:** $\text{sgn}(\sigma) = -1$

**Interpretacja:**
Znak permutacji odzwierciedla parzystość liczby zamian dwóch kolumn (transpozycji), które trzeba wykonać, aby doprowadzić macierz identycznościową do danej macierzy $P_\sigma$ (parzysta lub nieparzysta liczba zmian).

#### Permutacyjny wzór na wyznacznik (Wzór Leibniza)
Dla dowolnej macierzy kwadratowej $A = [a_{ij}] \in M_n(K)$ wzór permutacyjny definiuje jej **wyznacznik** $\det(A)$ w następujący sposób:
$$\det(A) = \sum_{\sigma \in S_n} \text{sgn}(\sigma)a_{\sigma(1)1}a_{\sigma(2)2} \cdot \ldots \cdot a_{\sigma(n)n}$$
> [!hint] Warto wiedzieć: 
> Równoważnie wzór ten można zapisać sumując po drugich indeksach (kolumnach), co wynika z własności permutacji odwrotnej:
> $$\det(A) = \sum_{\sigma \in S_n} \text{sgn}(\sigma)a_{1\sigma(1)}a_{2\sigma(2)} \cdot \ldots \cdot a_{n\sigma(n)}$$


