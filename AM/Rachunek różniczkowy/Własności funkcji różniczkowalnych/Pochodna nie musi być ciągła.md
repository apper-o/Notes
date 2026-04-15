Definiujemy 
$$f(x) = \begin{cases} x^2(2+\sin \frac 1x) &\text{ dla } x\ne 0 \\ 0 &\text{ dla } x=0\end{cases}$$

Dla $x\ne 0$ otrzymujemy
$$f'(x) = 2x(2+\sin (1/x))  + x^2 \cos \frac1x  \frac {-1}{x^2} = 2x(2+\sin \frac 1x) - \cos \frac 1x$$
Zatem pochodna istnieje dla $\R \setminus \{0\}$ i jest tam funkcją ciągła.

Obliczając pochodną w $x=0$ mamy 
$$0 \le \left | \frac{f(h)-f(0)}{h} \right | = \left|\frac{f(h)}{h}\right| \le 3|h| \to 0 \quad \quad \text{dla } h\to 0$$
Zatem z twierdzenia o 3 funkcjach wnioskujemy, że $f'(0) = 0$. Z drugiej strony
$$\lim_{x\to 0} f'(x) = \lim_{x\to 0} 2x(2+\sin \frac 1x) - \cos \frac 1x$$
W tej granicy pierwszy składnik dąży do $0$, natomiast $\cos \frac 1x$ nie ma granicy w $x \to 0$. Oznacza to, że funkcja nie jest ciągła w $0$.

Z wykresu widzimy też, że $f(x) = 0$ tylko dla $x=0$, a dla $x \ne 0$ mamy $f(x) > 0$, a zatem funkcja ma w $x=0$ minimum. Jednak z drugiej strony $f$ nie jest monotoniczna na żadnym z przedziałów $(0, \delta)$ lub $(-\delta, 0)$ dla $\delta > 0$, bo $f'$ zmienia tam znak nieskończenie wiele razy. 

W związku z obserwacją prawdziwy jest następujący fakt
>[!hint] Obserwacja
>Może się zdarzyć, że $f$ jest ciągła na $\R$ i ma w punkcie $x_0 \in \R$ ekstremum lokalne właściwe, jednak nie jest monotoniczna na żadnym przedziale $(x_0, x_0 + \delta)$, ani na żadnym przedziale $(x_0 - \delta, x_0)$ dla $\delta > 0$.

![[PochodnaBezCiaglosci.png]]