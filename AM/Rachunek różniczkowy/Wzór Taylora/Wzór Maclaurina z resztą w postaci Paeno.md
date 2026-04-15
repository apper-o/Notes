
Niech $I \subset \R$ będzie przedziałem takim, że $0 \in I$.

> [!definition] Wzór Maclaurina
Załóżmy, że $f:I \to \R$ ma $n-1$ pochodnych w przedziale $I$ oraz $n$-tą pochodną w punkcie $0$. Wówczas
$$f(x) = \sum_{k=0}^n \frac{f^{(k)}(0)}{k!}x^k + r(x)$$
gdzie $r(x)$ spełnia warunek
$$\lim_{x\to 0} \frac{r(x)}{x^n} = 0$$

*Intuicja.* Funkcję, która ma $n-1$ pochodnych oraz $n$ tą pochodną w pewnym punkcie $x_0$ (zob. Wzór Taylora) można przybliżać w pobliżu tego punktu wielomianami stopnia $k$, przy czym błąd przybliżenia $r(x)$ dla $x \to x_0$ jest o rząd mniejszy, niż $x^k$ ($\lim_{x\to 0} \frac{r(x)}{x} = 0)$.

**Dowód.**
*Krok 1:* Przypadek $k = 1$: Wzór przyjmuje postać $f(x) = f(x_0) + f'(x_0)x + r(x)$, a zatem
$$\lim _{x\to 0} \frac{r(x)}{x} = \lim_{x\to 0} \left ( \frac{f(x)-f(x_0)}{x} - f'(x_0) \right )$$
co wynika z definicji pochodnej.

*Krok 2:* Rozpatrujemy przypadek szczególny dla $\phi : I \to \R$ spełniającego 
$$\phi^{(j)}(0) = 0 \quad \quad \text{ dla } j=0,1,\ldots, k$$
Wówczas wzór Maclaurina przyjmuje postać
$$\phi(x) = r(x)$$
Teraz indukcyjnie udowodnimy, że $\lim_{x\to 0} \frac{r(x)}{x} = 0$. Dla $k=1$ już zostało wykazane w kroku 1. Załóżmy, że $\phi$ spełnia warunek dla $k= q+1$. Wtedy $\psi = \phi'$ spełnia ten sam warunek dla $k= q$.  

Stosując twierdzenie Lagrange'a dla pewnego $t\in (0,1)$ mamy
$$\frac{\phi(x)}{x^{q+1}} = \phi'(tx) \cdot \frac{1}{x^q} = \frac{\psi(tx)}{(tx)^q} \cdot t^q \overset{x\to 0}{\to} 0$$
ostanie przejście graniczne jest z założenia indukcyjnego.

*Krok 3.* Przypadek ogólny.