Jeśli funkcja $f : (0, \infty) \to (0, \infty)$ spełnia warunki:
* $f$ jest logarytmicznie wypukła,
* $f(1) = 1$ oraz $f(x+1) = xf(x)$ dla wszystkich $x$
To wówczas $f(x) = \Gamma(x)$.

*Dowód.* 
*Krok 1.* Po pierwsze $f(n) = (n-1)!$ dla $n \in \N$. Po drugie $f$ jest jednoznacznie wyznaczona przez swoje wartości na odcinku $(0, 1]$ (wzór rekurencyjny).  Wystarczy zatem pokazać, że dla $x \in (0, 1]$ mamy
$$f(x) = \Gamma(x) \quad \text{ dla wszystkich } x\in(0, 1]$$
*Krok 2.* Ustalmy $x \in (0, 1]$. Skoro $\log f$ jest logarytmicznie wypukła to z monotoniczności ilorazów różnicowych otrzymujemy
$$\frac{\log f(n) - \log f(n-1)}{1} \le \frac{\log f(x+n) - \log f(n)}{x} \le \frac{\log f(n+1) - \log f(n)}{1} $$
przekształcając otrzymujemy
$$\log(n-1)^x = x\log(n-1) \le \log f(x+n) - \log ((n-1)!) \le x\log n = (\log n)^x $$
Zatem
$$\log((n-1)! (n-1)^x) \le \log f(x+n) \le \log((n-1)!n^x)$$
czyli
$$(n-1)!(n-1)^x \le f(x+n) \le (n-1)! n^x$$
Jednak $f(x+n) = (x+n-1)f(x+n-1) = \ldots = (x+n-1)\cdot \ldots \cdot (x+1) x f(x)$. Podstawiając tę równość wyżej otrzymujemy przybliżenie $f$ z góry i z dołu
$$\frac{(n-1)!(n-1)^x}{(x+n-1)\cdot \ldots \cdot (x+1)x} \le f(x) \le \frac{(n-1)!n^x}{(x+n-1)\cdot \ldots \cdot (x+1)x}$$
Przypisując
$$\Gamma_n(x) = \frac{n!n^x}{(x+n)\cdot \ldots \cdot (x+1)x} \le f(x) \le \frac{(n-1)!n^x}{(x+n-1)\cdot \ldots \cdot (x+1)x} = \Gamma_n(x) \cdot \frac{x+n}{n}$$
Liczba $\Gamma_n(x)$ spełnia
$$f(x) \cdot \frac{n}{n+x} \le \Gamma_n(x) \le f(x)$$
na mocy twierdzenia o $3$ ciągach, granica $\Gamma_n(x)$ dla $n \to \infty$ istnieje i jest równa $f(x)$.
