Wprowadzamy następujące oznaczenia ([[Hierarchia gładkości funkcji]]).
1. $C^k(P):$ to zbiór wszystkich funkcji $f: P \to \R$ mających ciągłe pochodne do rzędu $k$ włącznie
2. $C^\infty(P):$ to zbiór wszystkich funkcji $f: P \to \R$ mających ciągłe pochodne wszystkich rzędów
3. $C^\omega(P):$ to zbiór wszystkich funkcji $f: P \to \R$ dla których dla każdego $a \in P$ istnieje $R_a > 0$ takie, że $f(x) = \sum_{n=0}^\infty a_n(x-a)^n$, gdy $|x-a|<R_a$.
Funkcje w $C^\infty$ to funkcje **gładkie**. Funkcje w $C^\omega$ to funkcje **analityczne**.

Dla każdego przedziału otwartego $I\subset \R$ mamy $C^\omega(I) \subsetneq C^\infty(I)$.

*Dowód.* Niech $a \in P$. Definiujemy
$$f(x) = 
\begin{cases} 
\exp(-1 / x^2) \quad &x \ne 0 \\ 
0 \quad &x=0
\end{cases}$$
Przesuwamy teraz funkcję na $f(x-a)$. Otrzymujemy funkcję gładką. Załóżmy nie wprost, że też jest analityczna. Wówczas
$$f(x) = a_0 + a_1x + a_2x^2 + \ldots $$
Skoro funkcja daje się rozwinąć w szereg potęgowy to współczynniki $a_n$ tego szeregu muszą być określone wzorem Taylora-Maclaurina, a zatem
$$a_n = \frac{f^{(n)}(0)}{n!} = 0$$
Zatem suma szeregu to po prostu $0$ dla każdego $x$, a nie jest to funkcja $f$ - sprzeczność.