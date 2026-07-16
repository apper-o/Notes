>[!example] Przykład 1
Niech $f_n :[0,1] \to \R$ będzie dane wzorem $f_n(x) = x^n$. Mamy
$$\lim_{n\to \infty} f_n(x) = \lim_{n\to \infty} x^n = f(x) := \begin{cases} 0 \text{ dla } x\in [0, 1) \\ 1 \text{ dla } x = 1\end{cases}$$ a zatem $f_n$ zbiega punktowo do $f$. Nie jest to zbieżność jednostajna bo dla ustalonego $n \in \N$ możemy dobrać $x = (\frac{1}{2})^{\frac{1}{n}}$. Mamy wówczas
$$f_n((\frac{1}{2})^{\frac{1}{n}}) - f((\frac{1}{2})^{\frac{1}{n}}) = \frac{1}{2} - 0 = \frac 12$$
a zatem warunek nie jest spełniony dla każdej liczby $\eps \le \frac 12$


>[!example] Przykład 2
Definiujemy $$f(x) = e^x \quad \quad f_n(x) = \sum_{k=0}^n \frac{x^k}{k!} \quad \quad \text{dla } x\in [0,1]$$Z definicji $\exp(x)$ $f_n \to f$ punktowo. Ponadto dla ustalonego $n_0$ i $\varepsilon$ mamy
$$ \begin{align*}
|f_n(x) -f(x)| = | \sum_{k=n+1}^\infty \frac{x^k}{k!} | &\le \sum_{k=n+1}^\infty \frac{1}{k!} \\ 
&= \frac{1}{(n+1)!}(1 + \frac{1}{n+2} + \frac{1}{(n+2)(n+3)} +\ldots) \\ 
&\le \frac{1}{(n+1)!}(1+\frac{1}{n+2} + \frac{1}{(n+2)^2} + \ldots) \\ 
&= \frac{1}{(n+1)!} \cdot \frac{1}{1-\frac{1}{n+2}} < \frac{2}{n!} 
\end{align*} $$
Zatem dla każdego $\eps$ istnieje $n_0$, że dla $n>n_0$ niezależnie od $x$ mamy $|f_n(x) - f(x)| < \frac{2}{n!} < \eps$.


Zbadajmy teraz $$f(x) = e^x \quad \quad f_n(x) = \sum_{k=0}^n \frac{x^k}{k!} \quad \quad \text{dla } x\in \R$$
Dla $x>0$ mamy 
$$|f_n(x) - f(x)| = \sum_{k=n+1}^\infty \frac{x^k}{k!} > \frac{x^{n+1}}{(n+1)!}$$
Dla ustalonego $n$ możemy wybrać $x = (n+1)^{\frac{1}{n+1}}$. Wówczas otrzymamy
$$|f_n(x) - f(x) > 1$$
a zatem dla $\eps \le 1$ nie istnieje $n_0$, które spełnia warunek jednostajnej zbieżności.