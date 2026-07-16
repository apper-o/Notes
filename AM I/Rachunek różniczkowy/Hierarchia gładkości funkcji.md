Przez funkcje klasy $C^k$ oznaczamy zbiór 
$$C^k(I) = \{f : I \to \R : f', ..., f^{(k)} \text{ istnieją i są ciągłe na I}\}$$
Przykładowo 
1. $C(P)$ lub $C^0(P)$ to zbiór wszystkich funkcji ciągłych na przedziale $P$ np. $f(x) = |x|$
2. **$C^1(P)$:** to zbiór funkcji różniczkowalnych w sposób ciągły. Oznacza to, że nie tylko sama funkcja $f$ jest ciągła, ale jej pierwsza pochodna $f'$ istnieje w każdym punkcie przedziału $P$ i ta pochodna również jest funkcją ciągłą.
3. $C^k(P)$ uogólniając, jest to klasa funkcji, dla których istnieją ciągłe pochodne aż do rzędu $k$ włącznie.3. 

Funkcje gładkie lub funkcje klasy $C^\infty$ to funkcje dla których istnieją i są ciągłe pochodne wszystkich rzędów.
$$C^\infty(I) = \bigcap_{k=1}^\infty C^k(I)$$
Przykład
$f(x) = \begin{cases} 0, x \le 0 \\ e^{\frac {-1}x}, x>0 \end{cases}$
