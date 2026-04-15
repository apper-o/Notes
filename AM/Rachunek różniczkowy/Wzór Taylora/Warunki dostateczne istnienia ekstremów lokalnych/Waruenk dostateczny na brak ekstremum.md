Załóżmy, że $f:(a,b) \to \R$ ma pochodne do rzędu $2n$ oraz istnieje $f^{(2n+1)}(x_0)$. Niech 
$$f^{(k)}(x_0) = 0 \quad \text{ dla } k=1,\ldots, 2n \quad \quad f^{(2n+1)}(x_0) \ne 0$$

Wówczas $f$ nie ma ekstremum w $x_0$.

*Dowód.* Bez straty ogólności załóżmy, że $f^{(2n+1)}(x_0) > 0 można ewentualnie rozpatrzeć $-f$. Ze wzoru Taylora z resztą w postaci Peano w punkcie $x_0$ otrzymujemy:
$$
\begin{align*}
f(x) - f(x_0) &= \frac{f^{(2n+1)}(x_0)}{(2n+1)!}(x-x_0)^{2n+1} + o((x-x_0)^{2n+1}) \\
&= (x-x_0)^{2n+1} \left[ \frac{f^{(2n+1)}(x_0)}{(2n+1)!} + \frac{o((x-x_0)^{2n+1})}{(x-x_0)^{2n+1}} \right]
\end{align*}
$$
Niech $\varepsilon = \frac{1}{2} \cdot \frac{f^{(2n+1)}(x_0)}{(2n+1)!}$. Ponieważ założyliśmy, że pochodna jest dodatnia to $\varepsilon > 0$. Z definicji granicy istnieje takie $\delta > 0$, że dla wszystkich $x$ spełniających $0 < |x-x_0| < \delta$ zachodzi:
$$\left|\frac{o((x-x_0)^{2n+1})}{(x-x_0)^{2n+1}}\right| < \varepsilon = \frac{1}{2} \cdot \frac{f^{(2n+1)}(x_0)}{(2n+1)!}$$
Oznacza to, że cały nawias kwadratowy w naszym równaniu jest ściśle dodatni (jest sumą pewnej stałej dodatniej i czegoś bardzo małego, co nie jest w stanie tej stałej "zdominować" i sprowadzić poniżej zera). Cały nawias przyjmuje więc wartości z przedziału:
$$\left( \frac{1}{2} \cdot \frac{f^{(2n+1)}(x_0)}{(2n+1)!}, \ \frac{3}{2} \cdot \frac{f^{(2n+1)}(x_0)}{(2n+1)!} \right)$$
Skoro nawias kwadratowy jest zawsze dodatni dla $x$ bliskich $x_0$, to znak całej różnicy $f(x) - f(x_0)$ zależy wyłącznie od znaku wyrażenia przed nawiasem, czyli $(x-x_0)^{2n+1}$.

Ponieważ potęga $2n+1$ jest nieparzysta, wyrażenie to zmienia znak w punkcie $x_0$:
- Dla $x \in (x_0, x_0 + \delta)$ mamy $(x-x_0)^{2n+1} > 0$, więc $f(x) - f(x_0) > 0$ (czyli $f(x) > f(x_0)$).
- Dla $x \in (x_0 - \delta, x_0)$ mamy $(x-x_0)^{2n+1} < 0$, więc $f(x) - f(x_0) < 0$ (czyli $f(x) < f(x_0)$).

Zatem w dowolnie małym otoczeniu punktu $x_0$ funkcja przyjmuje wartości zarówno mniejsze, jak i większe od $f(x_0)$. Oznacza to, że $f$ nie ma ekstremum lokalnego w tym punkcie.
$$\qed$$