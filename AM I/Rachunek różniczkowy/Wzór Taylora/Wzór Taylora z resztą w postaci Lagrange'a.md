Załóżmy, że $f:(a,b) \to \R$ ma w przedziale $(a,b)$ pochodne rzędu do $n+1$ włącznie. Wówczas dla każdego $x,x_0 \in (a,b)$ istnieje taki punkt $c\in (x,x_0)$ lub $c\in (x_0, x)$, że 
$$f(x) = \sum_{k=0}^n \frac{f^{(k)}(x_0)}{k!}(x-x_0)^k + \frac{f^{(n+1)}(c)}{(n+1)!}(x-x_0)^{n+1}$$



Na przykładzie wzoru z resztą w postaci Lagrange'a możemy zdefiniować wzór na rozwinięcie w dowolnym punkcie. Niech $t = x-x_0$, a zatem $x = t + x_0$. Mamy wówczas
$$f(t + x_0) = \sum_{k=0}^n \frac{f^{(k)}(x_0)}{k!}t^k + \frac{f^{(n+1)}(c)}{(n+1)!}t^{n+1}$$
Zatem musi być spełniona równość `f(koniec) = f'(start) * krok + ...`.
