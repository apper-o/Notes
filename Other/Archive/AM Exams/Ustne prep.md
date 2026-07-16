# Test 
### Zad 1
$f(x) = f(x_0) + f'(x_0)(x-x_0) + \frac{f''(x_0)}{2}(x-x_0)^2 + o(x^2)$
Skoro $f^{(k)}(0) = 0$ dla $k=0,1,2$ to

$\lim_{x\to 0} \frac{f'(x)}{x^2} = 0 \implies$ (a) TAK, (c) TAK

(b) NIE bo możemy wziąć funkcję $f(x) = x^4\sin \frac 1x$ i wtedy mamy $f'(x) = x^2(4x \sin \frac 1x - \cos \frac 1x)$.

### Zad 2
Sprawdzamy, czy pochodna jest ograniczona.
(a) $g'(x) = f'(f(x)) \cdot f'(x)$ - TAK, ograniczona
(b) $g'(x) = 2f(x)f'(x)$ - NIE, kontrprzykład to $f(x) = x$
(c) Korzystamy z twierdzenia zasadniczego analizy. Niech $F(x) = \int_0^{f(x)} \sin(2026 + t^2) dt$. Wtedy
$F'(x) = \sin(2026 + f(x)^2) \cdot f'(x)$ TAK - ograniczona

### Zad 3
(a) Pochodna dąży do $-\infty$ dla $x \to -1$
(b) Tak, funkcje ograniczone
(c) Tak, funkcja ograniczona (przede wszystkim ciągła)

### Zad 4
Wystarczy obliczyć ze wzoru Cauchy'ego-Hadamarda.
(a) $\frac 1R = \lim_{n\to \infty} \sqrt[n]{(a_n)^2} = (\frac{1}{R})^2$ TAK
(b) $\frac 1R = \lim_{n\to \infty} \sqrt[n^2]{a_n} = 1$ TAK
(c) $\frac 1R = \lim_{n\to \infty} \sqrt[n]{a_n} = \lim_{n\to \infty} a_n$ - Jeśli $a_n \to \infty$ to wtedy $R = 0$ NIE

### Zad 5
(a) Zbieżność punktowa nie jest warunkiem wystarczającym, aby granica z całki była równy granicy w całce np. $n^2xe^{-nx}$.
(b) Twierdzenie o różniczkowaniu ciągów funkcyjnych
(c) Zbieżność punktowa nie jest warunkiem wystarczającym - może np. zbiegać do $f(x) = |x|$.

### Zad 6
(a) TAK, mamy $f_n(x) = S_n(x) - S_{n-1}(x)$, a $S$ spełnia warunek zbieżności Cauchy'ego.
(b) TAK, zbieżność jednostajna $\implies$ zbieżność punktowa
(c) TAK, to definicja zbiezności punktowej
### Zad 7
Stosujemy wzór na długość krzywej $\int \sqrt{1 + (f'(x))^2}dx$.
TAK
TAK
TAK

### Zad 8
(a) NIE - podzielić na osobne całki
(b) TAK, kryterium Dirichleta
(c) TAK, kryterium porównawcze

### Zad 9
(a) NIE. Zerowanie się pochodnej jest jedynie warunkiem koniecznym - z lewej strony może być coś co psuje ekstremum
(b) NIE. Tak samo można wziąć $(x) =x^3$ z lewej strony
(c) To najtrudniejszy przypadek, bo warunek $f''(x_n) > 0$ oznacza, że w punktach $x_n$ funkcja ma **ścisłe minima lokalne**.

Skoro w $\frac{1}{n}$ są minima, to na prawo od zera funkcja "odbija się" w górę. Z ciągłości drugiej pochodnej ($f \in C^2$) na granicy otrzymujemy $f''(0) = \lim_{n \to \infty} f''(x_n) \ge 0$.

Jeśli $f''(0)$ byłoby ostro większe od zera, mielibyśmy gwarancję minimum lokalnego. Problem polega na tym, że granica tego ciągu może wynosić dokładnie $0$ (czyli $f''(0) = 0$).

Jeśli $f''(0) = 0$, to ponownie możemy skonstruować kontrprzykład bazujący na lewej stronie osi. Możemy stworzyć funkcję $g(x)$, która dla $x > 0$ ma minima w $\frac{1}{n}$, ale jej pochodne $g'(0)$ i $g''(0)$ wygasają do zera. Wtedy definiujemy naszą funkcję kawałkami:

$$f(x) = \begin{cases} g(x) & \text{dla } x \ge 0 \\ x^3 & \text{dla } x < 0 \end{cases}$$

### Zad 10
(a) NIE, mogą być "górki" coraz wyższe, ale coraz mniejsze
(b) TAK, warunek Cauchy'ego zbieżności
(c) NIE, podobnie jak "górki" w (a)
_Kontrprzykład:_ Wyobraźmy sobie ciąg trójkątów równoramiennych umieszczonych na osi OX w punktach naturalnych $n \ge 2$.
Niech $n$-ty trójkąt ma:
- środek w punkcie $n$,
- wysokość równą $n$,
- podstawę o długości $\frac{1}{n^3}$.
Pole takiego pojedynczego trójkąta wynosi:
$$P_n = \frac{1}{2} \cdot a \cdot h = \frac{1}{2} \cdot \frac{1}{n^3} \cdot n = \frac{1}{2n^2}$$
Całkowite pole pod wykresem takiej funkcji to suma pól wszystkich trójkątów:
$$\int_1^\infty f(x) dx = \sum_{n=2}^\infty \frac{1}{2n^2}$$

### Zad 11
Wystarczy interpretować całkę jako pole pod wykresem.
(a) TAK
(b) TAK
(c) TAK


### Zad 12
(a) TAK, $\Gamma$ JEST log-wypukła
(b) TAK, wykorzystujemy $\Gamma(n+1) = n!$ oraz $n! \approx \sqrt{2\pi n} (\frac ne) ^n$
(c) NIE, $$\ln(n!) = \sum_{k=1}^n \ln k > \int_1^n \ln x \, dx$$
Całka z logarytmu to $\int \ln x \, dx = x \ln x - x$. Obliczając ją w granicach od $1$ do $n$, otrzymujemy:

$$\ln(n!) > n \ln n - n + 1$$

Nakładając na obie strony funkcję eksponencjalną (która jest rosnąca), mamy:

$$n! > e^{n \ln n - n + 1} = n^n \cdot e^{-n} \cdot e^1 = e \cdot \left(\frac{n}{e}\right)^n$$

Skoro $e > 1$, to tym bardziej możemy napisać, że:

$$n! > \left(\frac{n}{e}\right)^n$$

Gdy teraz wyciągniemy z obu stron pierwiastek $n$-tego stopnia, otrzymamy ścisłą nierówność dla wszystkich $n \ge 1$:

$$\sqrt[n]{n!} > \frac{n}{e}$$


# Egzamin
### Zadanie 1
$$f(x) = \log t - t^2 + 3t -2$$
$$f'(x) = \frac 1t -2t +3 =-\frac{2t^2-3t-1}{t}$$
$$\Delta  =9+8 = 17$$
$x_1 = \frac{3-\sqrt{17}}{4}$
$x_2 = \frac{3+\sqrt{17}}{4}$

### Zadanie 2
Aby obliczyć sumę tego szeregu, najwygodniej jest rozbić wyraz ogólny na ułamki proste, a następnie powiązać powstałe sumy z szeregiem potęgowym dla funkcji arcus tangens.

##### Krok 1: Rozkład na ułamki proste
Zauważmy, że mianownik ułamka można rozłożyć:
$$\frac{1}{(2n+1)(2n+3)} = \frac{1}{2} \left( \frac{1}{2n+1} - \frac{1}{2n+3} \right)$$
Dzięki temu wyjściowy szereg $S$ możemy zapisać jako różnicę dwóch prostszych szeregów:
$$S = \frac{1}{2} \underbrace{\sum_{n=1}^\infty \frac{(-1)^n}{(2n+1)3^n}}_{S_1} - \frac{1}{2} \underbrace{\sum_{n=1}^\infty \frac{(-1)^n}{(2n+3)3^n}}_{S_2}$$
### Krok 2: Powiązanie z szeregiem Maclaurina
Skorzystamy ze znanego rozwinięcia w szereg potęgowy funkcji arcus tangens:
$$\arctan(x) = \sum_{n=0}^\infty \frac{(-1)^n x^{2n+1}}{2n+1} = x - \frac{x^3}{3} + \frac{x^5}{5} - \dots$$
Obecność czynnika $3^n$ w mianowniku sugeruje podstawienie $x^2 = \frac{1}{3}$, czyli $x = \frac{1}{\sqrt{3}}$. Podstawiając tę wartość do szeregu, otrzymujemy:
$$\arctan\left(\frac{1}{\sqrt{3}}\right) = \sum_{n=0}^\infty \frac{(-1)^n}{(2n+1) (\sqrt{3})^{2n+1}} = \frac{1}{\sqrt{3}} \sum_{n=0}^\infty \frac{(-1)^n}{(2n+1)3^n}$$
Wiemy, że $\arctan\left(\frac{1}{\sqrt{3}}\right) = \frac{\pi}{6}$, co pozwala nam wyznaczyć kluczową, "bazową" sumę (zaczynającą się od $n=0$):
$$\sum_{n=0}^\infty \frac{(-1)^n}{(2n+1)3^n} = \frac{\pi\sqrt{3}}{6}$$
##### Krok 3: Obliczenie szeregu $S_1$
Szereg $S_1$ jest prawie identyczny z naszą bazową sumą, ale zaczyna się od $n=1$. Musimy zatem odjąć wyraz dla $n=0$:
$$S_1 = \sum_{n=1}^\infty \frac{(-1)^n}{(2n+1)3^n} = \sum_{n=0}^\infty \frac{(-1)^n}{(2n+1)3^n} - \frac{(-1)^0}{(1)3^0} = \frac{\pi\sqrt{3}}{6} - 1$$
##### Krok 4: Obliczenie szeregu $S_2$
Dla drugiego szeregu dokonujemy przesunięcia indeksu, podstawiając $k = n+1$ (zatem $n = k-1$). Gdy $n$ startuje od $1$, to $k$ startuje od $2$:
$$S_2 = \sum_{k=2}^\infty \frac{(-1)^{k-1}}{(2k+1)3^{k-1}} = -3 \sum_{k=2}^\infty \frac{(-1)^k}{(2k+1)3^k}$$
Suma po prawej stronie to znów nasza suma bazowa, tym razem pozbawiona pierwszych dwóch wyrazów (dla $k=0$ i $k=1$). Policzmy je:
- Dla $k=0$: $\frac{1}{1 \cdot 3^0} = 1$
- Dla $k=1$: $\frac{-1}{3 \cdot 3^1} = -\frac{1}{9}$
Odejmujemy te wyrazy od sumy od zera:
$$\sum_{k=2}^\infty \frac{(-1)^k}{(2k+1)3^k} = \frac{\pi\sqrt{3}}{6} - 1 - \left(-\frac{1}{9}\right) = \frac{\pi\sqrt{3}}{6} - \frac{8}{9}$$
Wracając do $S_2$:
$$S_2 = -3 \left( \frac{\pi\sqrt{3}}{6} - \frac{8}{9} \right) = -\frac{\pi\sqrt{3}}{2} + \frac{8}{3}$$
##### Krok 5: Wynik końcowy
Podstawiamy wyliczone sumy $S_1$ i $S_2$ do głównego równania:
$$S = \frac{1}{2} (S_1 - S_2) = \frac{1}{2} \left[ \left( \frac{\pi\sqrt{3}}{6} - 1 \right) - \left( -\frac{\pi\sqrt{3}}{2} + \frac{8}{3} \right) \right]$$
$$S = \frac{1}{2} \left[ \frac{\pi\sqrt{3}}{6} + \frac{3\pi\sqrt{3}}{6} - \frac{11}{3} \right] = \frac{1}{2} \left[ \frac{4\pi\sqrt{3}}{6} - \frac{11}{3} \right]$$
$$S = \frac{2\pi\sqrt{3}}{6} - \frac{11}{6} = \frac{2\pi\sqrt{3} - 11}{6}$$
Ostatecznie, suma badanego szeregu wynosi **$\frac{2\pi\sqrt{3} - 11}{6}$**.