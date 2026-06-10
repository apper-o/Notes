Niech $f : [a, \infty) \to \R$. Całka $\int_a^\infty f(x)dx$ jest **zbieżna bezwzględnie**, a funkcja $f$ jest **bezwzględnie całkowalna** na $[a, \infty)$ wtw, gdy zbieżna jest całka
$$\int_a^\infty|f(y)|dy$$
Jeśli całka $\int_a^\infty f(x)dx$ jest zbieżna, ale nie jest zbieżna bezwzględnie, to jest zbieżna **warunkowo**. Wtedy $f$ jest **warunkowo całkowalna** na $[a, \infty)$.

### Obserwacja
Jeśli $f : [a , \infty) \to \R$ jest bezwzględnie całkowalna na $[a, \infty)$ to całka $\int _a^\infty f(x)dx$ jest zbieżna.

*Dowód.* Stosujemy [[Warunek Cauchy'go dla całek niewłaściwych]] i nierówność trójkąta dla całek:
$$\Big  | \int_{y_1}^{y_2} f(x)dx \Big | < \int_{y_1}^{y_2} |f(x)|dx$$
jeśli całki z prawej strony nierówności są dowolnie małe dla wszystkich $y_2 > y_1$ dostatecznie dużych, to i całki z lewej strony są dowolnie małe dla wszystkich $y_2 > y_1$ dostatecznie dużych.
##### Odwrotne twierdzenie nie jest prawdziwe
Niech $f(x) = \frac{\sin x}{x}$ dla $x>0$ i $f(0) = 1$. Wtedy funkcja $f$ jest ciągła na $[0, \infty)$, bo $\frac{\sin x}{x} \to 1$ dla $x \to 0$. Wykażemy, że całka niewłaściwa funkcji $f$ (tzw. całka Dirichleta) postaci:
$$\int_0^\infty \frac{\sin x}x dx$$
jest zbieżna tylko warunkowo, tzn. zbieżna, ale nie bezwzględnie zbieżna.

**Rozbieżność:** Niech $n \in \N$ oraz $0 \le k \le n$. Mamy
$$\frac {|\sin x|}{x} > \frac{|\sin x|}{(k+1)\pi} \quad \text{dla } x\in(k\pi, (k+1)\pi)$$
dlatego
$$\begin{align*}
\int_0^{(n+1)\pi} \frac{|\sin x|}{x}dx &= \sum_{k=0}^n \int_{k\pi}^{(k+1)\pi} \frac{|\sin x|}{x}dx \\ 
&\ge \sum_{k=0}^n \frac 1{(k+1)\pi} \int_{k\pi}^{(k+1)\pi}|\sin x|dx \\ 
&= \sum_{k=0}^n \frac{1}{(k+1)\pi} \int_{0}^{\pi} \sin x \; dx \\
&= \frac 2 \pi \sum_{j=1}^{n+1} \frac 1j \to +\infty \text{ dla } n \to \infty
\end{align*}$$
co wynika z faktu, że szereg harmoniczny $\sum \frac 1n$ jest rozbieżny. Zatem całka $\int_0^\infty |f(x)| dx$ jest rozbieżna.

**Zbieżność:** Oznaczmy
$$I_k = \int_{k\pi}^{(k+1)\pi} \frac{\sin x}{x}dx \quad k=0,1,2,\ldots$$
Aby wykazać zbieżność całki Dirichleta sprawdzimy najpierw, że szereg liczbowy $\sum_{k}^\infty I_k$ jest zbieżny. Wykorzystamy w tym celu kryterium Leibniza. 
Dla każdego $k = 0, 1, \ldots$ mamy
$$I_{2k} > 0 > I_{2k+1}$$
Wynika to z monotoniczności całki i faktu, że sinus jest dodatni na przedziałach $(2k\pi, 2k\pi + \pi)$, a ujemny na przedziałach $(2k\pi + \pi, (2k+2) \pi)$. Skoro w każdej z całek $I_k$ funkcja podcałkowa ma stały znak to dla każdego $k=0,1,2,\ldots$ mamy
$$\begin{align*}
|I_k| = \int_{k\pi}^{(k+1)\pi} \frac{|\sin x|}{x}dx &\ge \frac{1}{(k+1)\pi} \int_{k\pi}^{(k+1)\pi} |\sin x| dx \\ 
&= \frac{1}{(k+1)\pi} \int_{(k+1)\pi}^{(k+2)\pi} |\sin y|dy \ge \int_{(k+1)\pi}^{(k+2)\pi} \frac{|\sin y|}{y}dy = |I_{k+1}|
\end{align*}$$
co wynika z okresowości modułu sinusa oraz z nierówności
$$\frac 1x \ge \frac{1}{(k+1)\pi} \ge \frac 1y \quad \text{ dla wszystkich } 0\le k\pi < x \le (k+1)\pi \le y$$
Zatem znaki liczb $I_k$ zmieniają się na przemian, a ciąg $|I_k|$ jest malejący. Wnioskujemy też z szacowań w kroku 1, że $$|I_{k+1}| \le \frac 2 \pi (k+1)$$
Spełnione są więc wszystkie założenia kryterium Leibniza (ciąg monotoniczny). Na mocy kryterium szereg $\sum I_k$ jest zbieżny do pewnej sumy $S$.

Ustalmy teraz $\eps > 0$ i $M \in \N$ takie, że
$$|\sum_{k=0}^{n-1} I_k -S| < \frac \eps 2 \quad \quad \text{ dla } n > M$$
oraz $\frac 1x < \frac \eps{2\pi}$ dla $x > M$.


?????
$$\begin{align*}|\int_0^y \frac{\sin x}{x} dx - S| &= |\sum_{k=0}^{n-1}I_k + \int_{n\pi}^y \frac{\sin x}{x}dx - S| \\
&\le |\sum_{k=0}^{n-1}I_k -S| + \int_{n\pi}^y \frac{|\sin x|}{x}dx < \frac \eps 2 + (y - n\pi) \frac {\eps}{2\pi} < \eps \end{align*}$$


