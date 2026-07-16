Niech $I$ będzie zbiorem wypukłym (zbiór, w którym każdy odcinek łączący dwa dowolne punkty tego zbioru leży w całości w jego wnętrzu). 

Funkcja $f : I \to \R$ jest wypukła $\iff$ dla wszystkich $x, y\in I$ oraz dowolnej liczby $\lambda \in (0, 1)$ spełniona jest nierówność
$$f(\lambda x + (1-\lambda)y) \le \lambda f(x) + (1-\lambda)f(y) \tag{1}$$
Warunek (1) nazywany jest nierównością Jensena. Gdy powyższa nierówność jest ostra, to $f$ jest **ściśle wypukła**.


Funkcja $f:I \to \R$ jest wklęsła $\iff$ dla wszystkich $x,y \in I$ oraz dowolnej liczby $\lambda \in (0,1)$ spełniona jest nierówność
$$f(\lambda x + (1-\lambda)y) \ge \lambda f(x) + (1-\lambda)f(y)$$

>[!hint] Suma funkcji wypukłych
>Funkcja $f$ określona jako suma funkcji wypukłych $f_i$ jest wypukła. Dodatkowo, jeśli co najmniej jedna funkcja $f_i$ jest ściśle wypukła to $f$ też jest ściśle wypukła.

![[Wypuklosc.png]]