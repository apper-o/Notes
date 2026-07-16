Niech $f, f_n : [a,b] \to \R$, gdzie $n \in \N$.

Załóżmy, że
1. $f$ ciągła
2. $f_n \to f$ punktowo na $[a,b]$
3. $f_n:[a,b] \to \R$ są niemalejące

Wówczas
1. $f_n \rrarrow f$ na $[a,b]$

Niech $\eps > 0$ i $\eta > 0$. Na mocy [[Funkcja ciągła na przedziale obustronnie domkniętym|twierdzenia o funkcji ciągłej na przedziale domkniętym]] $f$ jest funkcją jednostajnie ciągłą na $[a,b]$, a więc istnieje taka $\delta > 0$, że 
$$|f(x)-f(y)| < \eta \quad \text{ dla } |x-y|<\delta $$
Podzielmy $[a,b]$ na $N$ przedziałów o równych długościach $\frac{b-a}{N} < \delta$. Niech $x_0, \ldots, x_N$ oznaczają końce tych przedziałów. Wybierzmy $n_0$ tak, że dla $n > n_0$ mamy
$$|f_n(x_k) - f(x_k)| < \eta \quad \text{ dla } k=0,1,...,N \tag{1}$$
(tutaj wybieramy takie $n_0$ dla wszystkich ustalonych $x_k$ - możemy to zrobić z zbieżności punktowej).

Wybierzmy $x \in [x_k,x_{k+1}]$ dla pewnego $k$, a zatem z monotoniczności i nierówności
$$f(x_k) - \eta \overset{(1)}< f_n(x_k) \le f_n(x) \le f_n(x_{k+1}) \overset{(1)}< f(x_{k+1}) + \eta \tag{2}$$
Funkcja $f$ jest niemalejąca granica ciągu funkcji niemalejących, a zatem 
$$f(x_k) \le f(x) \le f(x_{k+1}) \tag{3}$$
Zatem zarówno $f_n(x)$ i $f(x)$ są w przedziale $[f(x_k)-\eta, f(x_{k+1})+\eta]$. Łącząc nierówności (2) i (3) otrzymujemy
$$ |f(x)-f_n(x)| < |f(x_{k+1}) + \eta - f(x_k) +\eta| < 3\eta =\eps$$
dla $\eta = \frac \eps 3$.