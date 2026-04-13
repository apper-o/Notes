
Niech $A \subset \mathbb{R}$, a $x_0$ będzie punktem skupienia zbioru $A$. Oraz $f_n: A \to \mathbb{R}$. 

Załóżmy, że:
1. Ciąg $f_n(x)$ zbiega jednostajnie na zbiorze $A$ do pewnej funkcji granicznej $f(x)$.
2. Dla każdego $n \in \mathbb{N}$ istnieje skończona granica funkcji w punkcie $x_0$. Oznaczmy ją jako:
$$\lim_{x \to x_0} f_n(x) = L_n$$

Wówczas
1. Istnieje granica ciągu liczbowego $(L_n)$, czyli $\lim_{n \to \infty} L_n = L$.
2. Istnieje granica funkcji granicznej $f(x)$ w punkcie $x_0$ i jest ona równa $L$:
$$\lim_{x \to x_0} f(x) = L$$
a zatem otrzymujemy
$$\lim_{x \to x_0} \left( \lim_{n \to \infty} f_n(x) \right) = \lim_{n \to \infty} \left( \lim_{x \to x_0} f_n(x) \right)$$

**Dowód.**

Część 1: Wykażemy, że ciąg $(L_n)$ spełnia warunek Cauchy'ego, a zatem jest zbieżny.

Z założenia wiemy, że $f_n(x)$ zbiega jednostajnie na $A$. Oznacza to, że spełnia **jednostajny warunek Cauchy'ego**: dla każdego ustalonego $\epsilon > 0$ istnieje takie $N$, że dla wszystkich $n, m > N$ oraz dla **każdego** $x \in A$ zachodzi:
$$|f_n(x) - f_m(x)| < \varepsilon$$
Ustalmy teraz dowolne wskaźniki $n, m > N$. Powyższa nierówność jest prawdziwa dla wszystkich $x \in A$, więc możemy z $x$ przejść do granicy przy $x \to x_0$. Z własności granic (oraz ciągłości modułu) nierówność ostra może zamienić się na słabą:
$$\lim_{x \to x_0} |f_n(x) - f_m(x)| \le \varepsilon$$
Z definicji ciągów $L_n$ (gdzie $\lim_{x \to x_0} f_n(x) = L_n$), otrzymujemy:
$$|L_n - L_m| \le \epsilon$$
Pokazaliśmy, że od pewnego momentu $N$ odległość między dowolnymi wyrazami $L_n$ i $L_m$ jest mniejsza lub równa $\epsilon$. Zatem ciąg $(L_n)$ jest ciągiem Cauchy'ego, więc **jest zbieżny**. Oznaczmy jego granicę jako $L$:

$$L = \lim_{n \to \infty} L_n$$
Część 2: Pokazanie, że $\lim_{x \to x_0} f(x) = L$. Korzystając z nierówności trójkąta:
$$|f(x) - L| \le \underbrace{|f(x) - f_n(x)|}_{\text{Składnik 1}} + \underbrace{|f_n(x) - L_n|}_{\text{Składnik 2}} + \underbrace{|L_n - L|}_{\text{Składnik 3}}$$

_Oszacowanie Składnika 1 i 3_
1. Ponieważ ciąg $L_n$ dąży do $L$, istnieje wskaźnik $N_1$ taki, że dla $n > N_1$ zachodzi $|L_n - L| < \frac{\epsilon}{3}$.
2. Ponieważ $f_n$ dąży **jednostajnie** do $f$, istnieje wskaźnik $N_2$ taki, że dla $n > N_2$ i dla **wszystkich** $x \in A$ zachodzi $|f(x) - f_n(x)| < \frac{\epsilon}{3}$.
Wybierzmy jedno, konkretne $n$, które jest większe zarówno od $N_1$, jak i od $N_2$.Dzięki temu mamy pewność, że Składnik 1 i Składnik 3 są mniejsze niż $\frac{\epsilon}{3}$.
*Oszacowanie Składnika 2*

Wiemy z założeń, że dla ustalonego $n$ $\lim_{x \to x_0} f_n(x) = L_n$. Z definicji granicy istnieje takie otoczenie punktu $x_0$ (czyli istnieje takie $\delta > 0$), że dla każdego $x \in A$ spełniającego $0 < |x - x_0| < \delta$ zachodzi:
$$|f_n(x) - L_n| < \frac{\epsilon}{3}$$
To gwarantuje nam, że **Składnik 2** jest mniejszy niż $\frac{\epsilon}{3}$.

Podsumowując, dla dowolnie zadanego $\epsilon > 0$ wskazaliśmy $\delta > 0$, przy której dla każdego $x \in A$ oddalonego od $x_0$ o mniej niż $\delta$, spełniona jest nierówność:
$$|f(x) - L| < \frac{\epsilon}{3} + \frac{\epsilon}{3} + \frac{\epsilon}{3} = \epsilon$$
Z definicji oznacza to dokładnie, że:
$$\lim_{x \to x_0} f(x) = L$$
$$\qed$$