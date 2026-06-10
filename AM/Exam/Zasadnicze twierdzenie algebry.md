To twierdzenie (będące bezpośrednią konsekwencją **Zasadniczego Twierdzenia Rachunku Całkowego**) oraz wynikający z niego wzór na **pochodną całki z górną granicą będącą funkcją** to niezwykle potężne narzędzie egzaminacyjne.

Na kolokwiach i egzaminach (szczególnie na kierunkach takich jak Matematyka czy Informatyka na MIMUW) ten wzór pojawia się najczęściej w czterech typach zadań.

### 1. Obliczanie granic funkcji zdefiniowanych całką (Reguła de l'Hôpitala)

To absolutny klasyk egzaminacyjny. Dostajesz granicę z wyrażeniem nieoznaczonym typu $\left[\frac{0}{0}\right]$ lub $\left[\frac{\infty}{\infty}\right]$, gdzie w liczniku lub mianowniku znajduje się całka, której **nie da się** jawnie obliczyć (całka nieelementarna).

**Przykład:** Oblicz granicę:

$$\lim_{x \to 0} \frac{\int_0^{x^2} \cos(t^2) \, dt}{x^2}$$

- **Analiza:** Gdy $x \to 0$, górna granica całki dąży do $0$, więc licznik dąży do $0$. Mianownik również dąży do $0$. Mamy symbol nieoznaczony $\left[\frac{0}{0}\right]$. Funkcje są ciągłe, więc stosujemy regułę de l'Hôpitala, różniczkując licznik i mianownik po zmiennej $x$.
- **Zastosowanie wzoru do licznika:** Tutaj $f(t) = \cos(t^2)$ oraz $g(x) = x^2$.
$$\frac{d}{dx} \int_0^{x^2} \cos(t^2) \, dt = \cos\big((x^2)^2\big) \cdot (x^2)' = \cos(x^4) \cdot 2x$$
- **Obliczenie granicy:**
$$\lim_{x \to 0} \frac{\cos(x^4) \cdot 2x}{2x} = \lim_{x \to 0} \cos(x^4) = \cos(0) = 1$$
### 2. Badanie przebiegu zmienności funkcji określonych całką
Dostajesz funkcję zdefiniowaną jako całka i musisz znaleźć jej ekstrema lokalne, przedziały monotoniczności lub punkty przegięcia. Aby to zrobić, musisz znać jej pochodną.
**Przykład:** Znajdź ekstrema lokalne funkcji $F(x) = \int_0^x (t^2 - 3t + 2) \, dt$ dla $x > 0$.
- **Obliczenie pochodnej:** Zgodnie z twierdzeniem (tutaj $g(x) = x$, więc $g'(x) = 1$):
$$F'(x) = x^2 - 3x + 2$$
- **Szukanie punktów stacjonarnych:** Przyrównujemy pochodną do zera:
$$x^2 - 3x + 2 = 0 \implies (x-1)(x-2) = 0 \implies x = 1 \lor x = 2$$
- **Wniosek:** Badając zmianę znaku pochodnej $F'(x)$, stwierdzamy, że funkcja $F$ ma maksimum lokalne w $x=1$ i minimum lokalne w $x=2$. Zauważ, że znaleźliśmy ekstrema funkcji $F$ bez ani jednego tradycyjnego scałkowania!
### 3. Szukanie rozwinięcia w szereg Maclaurina/Taylora
Często pojawia się zadanie: „Rozwiń funkcję $F(x) = \int_0^x f(t) \, dt$ w szereg potęgowy”. Zamiast całkować skomplikowane wyrażenia, najpierw różniczkujemy funkcję $F(x)$, rozwijamy jej pochodną (czyli funkcję $f(x)$) w znany szereg, a potem całujemy ten szereg wyraz po wyrazie.

**Przykład:** Rozwiń w szereg Maclaurina funkcję $F(x) = \int_0^x \frac{\sin t}{t} \, dt$ (jest to tzw. sinus całkowy, funkcja nieelementarna).

- **Pochodna:** $F'(x) = \frac{\sin x}{x}$.
- **Rozwinięcie pochodnej:** Wiemy, że $\sin x = \sum_{n=0}^{\infty} \frac{(-1)^n x^{2n+1}}{(2n+1)!}$, stąd:
$$F'(x) = \frac{1}{x} \sum_{n=0}^{\infty} \frac{(-1)^n x^{2n+1}}{(2n+1)!} = \sum_{n=0}^{\infty} \frac{(-1)^n x^{2n}}{(2n+1)!}$$
- **Scałkowanie szeregu:** Ponieważ $F(0) = 0$, integracja wyraz po wyrazie daje natychmiastowy wynik:
$$F(x) = \sum_{n=0}^{\infty} \frac{(-1)^n x^{2n+1}}{(2n+1) \cdot (2n+1)!}$$
### 4. Równania integralne (całkowe)
To zadania, w których niewiadomą nie jest liczba, lecz funkcja $f(x)$, a samo równanie zawiera tę funkcję uwięzioną pod znakiem całki. Najprostszą metodą ich rozwiązywania jest obustronne zróżniczkowanie całego równania po zmiennej $x$.

**Przykład:** Znajdź funkcję ciągłą $f(x)$ spełniającą równanie:

$$\int_0^x f(t) \, dt = x^2 + \sin x$$
- **Obustronne różniczkowanie:** Nakładamy operator $\frac{d}{dx}$ na obie strony równania:
$$\frac{d}{dx} \left( \int_0^x f(t) \, dt \right) = \frac{d}{dx} \left( x^2 + \sin x \right)$$
- **Wynik:** Po lewej stronie wzór z wniosku natychmiast „zdejmuje” całkę:
$$f(x) \cdot 1 = 2x + \cos x \implies f(x) = 2x + \cos x$$

Tak, to absolutnie klasyczny sposób konstruowania trudniejszych zadań na egzaminach z Analizy Matematycznej. Wykładowcy uwielbiają sprawdzać, czy student rozumie założenia twierdzenia, czy tylko bezmyślnie aplikuje wzór.

Oto cztery najczęstsze "haczyki" i triki związane z tym twierdzeniem, z którymi możesz się spotkać:

### 1. Pozorna nieciągłość (Uciąglanie funkcji)

To dokładnie sytuacja, o którą pytasz. Dostajesz do zróżniczkowania całkę, której funkcja podcałkowa ma punkt, w którym wzór "wybucha", np.:

$$F(x) = \int_0^x \frac{\sin t}{t} \, dt$$

Wydaje się, że nie możemy użyć twierdzenia, bo funkcja $f(t) = \frac{\sin t}{t}$ jest nieokreślona (a więc i nieciągła) w punkcie $t = 0$.

**Trik:** Granica $\lim_{t \to 0} \frac{\sin t}{t} = 1$ istnieje i jest skończona. Z punktu widzenia całki Riemanna (która "nie widzi" pojedynczych punktów) możemy tę funkcję po prostu przedłużyć do funkcji ciągłej, kładąc $f(0) = 1$. Skoro funkcja da się uciąglić, twierdzenie działa bezbłędnie:

$$F'(x) = \frac{\sin x}{x} \quad \text{dla } x \neq 0, \quad F'(0) = 1$$

### 2. Pułapka: Zmienna $x$ "uwięziona" pod całką

To najczęstszy błąd, na którym łapie się studentów. Masz zróżniczkować funkcję:

$$F(x) = \int_0^x x \sin(t) \, dt$$

Student w pośpiechu aplikuje wzór i pisze $F'(x) = x \sin(x) \cdot 1$. **To jest błąd!** Twierdzenie mówi o całce postaci $\int f(t) dt$, gdzie funkcja podcałkowa zależy **tylko** od zmiennej całkowania $t$. Jeśli pod całką pałęta się $x$, musisz się go stamtąd pozbyć przed zróżniczkowaniem.

**Trik:** Ponieważ całkujemy po $t$, zmienną $x$ traktujemy jak stałą i wyciągamy przed całkę. Otrzymujemy iloczyn dwóch funkcji zależnych od $x$, więc musimy zastosować **wzór na pochodną iloczynu**:

$$F(x) = x \cdot \int_0^x \sin(t) \, dt$$

$$F'(x) = (x)' \cdot \int_0^x \sin(t) \, dt + x \cdot \left( \int_0^x \sin(t) \, dt \right)'$$

$$F'(x) = 1 \cdot \int_0^x \sin(t) \, dt + x \cdot \sin(x)$$

### 4. Obie granice całkowania zależą od $x$

Twierdzenie w notatkach ma stałą $a$ w dolnej granicy. Na egzaminie często dostajesz zmienne w obu granicach:

$$F(x) = \int_{\sin x}^{x^2} \ln(1+t^2) \, dt$$

**Trik:** Rozbijasz całkę na dwie, wprowadzając sztuczną stałą $a$ (np. $a=0$) i korzystasz z własności zmiany znaku przy odwróceniu granic $\int_A^B = \int_A^0 + \int_0^B = -\int_0^A + \int_0^B$:

$$F(x) = \int_{0}^{x^2} \ln(1+t^2) \, dt - \int_{0}^{\sin x} \ln(1+t^2) \, dt$$

Teraz każdą z tych całek różniczkujesz osobno ze znanego Ci wzoru, używając reguły łańcuchowej (mnożąc przez pochodną granicy). Ogólny wzór wygląda tak:

$$\frac{d}{dx} \int_{h(x)}^{g(x)} f(t) \, dt = f(g(x))g'(x) - f(h(x))h'(x)$$