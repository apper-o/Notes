
Załóżmy, że $f:(a,b) \to \R$ ma pochodne do rzędu $(2n-1)$ oraz istnieje $f^{(2n)}(x_0)$. Niech 
$$f^{(k)}(x_0) = 0 \quad \text{ dla } k=1,\ldots, 2n-1 \quad \quad f^{(2n)}(x_0) \ne 0$$

Wówczas jeśli $f^{(2n)}(x_0) > 0$ to $f$ ma w $x_0$ minimum, a jeśli $f^{(2n)}(x_0) < 0$ to $f$ ma w $x_0$ maksimum.

*Dowód:* Rozpatrzmy przypadek $f^{(2n)}(x_0) > 0$. Ze wzoru Taylora z resztą w postaci Peano w punkcie $x_0$ otrzymujemy:
$$f(x) = f(x_0) + \sum_{k=1}^{2n} \frac{f^{(k)}(x_0)}{k!}(x-x_0)^k + o((x-x_0)^{2n})$$
Ponieważ $f^{(k)}(x_0) = 0$ dla $k=1, \dots, 2n-1$, suma redukuje się do jednego wyrazu:
$$f(x) - f(x_0) = \frac{f^{(2n)}(x_0)}{(2n)!}(x-x_0)^{2n} + o((x-x_0)^{2n})$$
Z definicji reszty Peano wiemy, że:
$$\lim_{x\to x_0} \frac{o((x-x_0)^{2n})}{(x-x_0)^{2n}} = 0$$

Skorzystajmy z definicji granicy. Ustalmy stały $\varepsilon = \frac{1}{2} \frac{f^{(2n)}(x_0)}{(2n)!} > 0$. Z definicji granicy istnieje takie $\delta > 0$, że dla wszystkich $x$ spełniających $0 < |x-x_0| < \delta$ zachodzi:
$$\left|\frac{o((x-x_0)^{2n})}{(x-x_0)^{2n}}\right| < \varepsilon = \frac{1}{2} \frac{f^{(2n)}(x_0)}{(2n)!}$$

Ponieważ wykładnik $2n$ jest parzysty, dla $x \neq x_0$ wyrażenie $(x-x_0)^{2n}$ jest ostro dodatnie. Możemy więc bezkarnie pomnożyć nierówność stronami przez ten człon:
$$\left| o((x-x_0)^{2n}) \right| < \frac{1}{2} \frac{f^{(2n)}(x_0)}{(2n)!}(x-x_0)^{2n}$$
Co w szczególności oznacza (opuszczając moduł z dołu), że:
$$o((x-x_0)^{2n}) > -\frac{1}{2} \frac{f^{(2n)}(x_0)}{(2n)!}(x-x_0)^{2n}$$
Wracając teraz do naszego początkowego równania, dla $x \in (x_0 - \delta, x_0 + \delta) \setminus \{x_0\}$ otrzymujemy:
$$f(x) - f(x_0) = \frac{f^{(2n)}(x_0)}{(2n)!}(x-x_0)^{2n} + o((x-x_0)^{2n}) > \frac{f^{(2n)}(x_0)}{(2n)!}(x-x_0)^{2n} - \frac{1}{2} \frac{f^{(2n)}(x_0)}{(2n)!}(x-x_0)^{2n}$$

$$f(x) - f(x_0) > \frac{1}{2} \frac{f^{(2n)}(x_0)}{(2n)!}(x-x_0)^{2n} > 0$$

Co za tym idzie, $f(x) > f(x_0)$ w sąsiedztwie $x_0$, czyli w punkcie $x_0$ funkcja przyjmuje **ścisłe minimum lokalne**.
$$\qed$$