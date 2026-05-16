##### 1. Podać definicję funkcji wypukłej.
##### Odpowiedź
Niech $I$ będzie zbiorem wypukłym (zbiór, w którym każdy odcinek łączący dwa dowolne punkty tego zbioru leży w całości w jego wnętrzu). 
Funkcja $f : I \to \R$ jest wypukła $\iff$ dla wszystkich $x, y\in I$ oraz dowolnej liczby $\lambda \in (0, 1)$ spełniona jest nierówność    
$$f(\lambda x + (1-\lambda)y) \le \lambda f(x) + (1-\lambda)f(y) $$

---
##### 2. Podać przykład funkcji wypukłej $f\colon [0,1]\to \R$, która nie jest ciągła w końcach przedziału $[0,1]$.
##### Odpowiedź
$$f(x) = \begin{cases} 1 & \text{dla } x = 0 \\ 0 & \text{dla } x \in (0, 1) \\ 1 & \text{dla } x = 1 \end{cases}$$
Można łatwo udowodnić wypukłość rozpatrując przypadki dla $x,y$ w równaniu $f(\lambda x + (1-\lambda)y) \le \lambda f(x) + (1-\lambda) f(y)$

---
##### 3. Podać definicję pierwszej pochodnej.
##### Odpowiedź
Niech $A \subset \R$ i $a \in A$ będzie punktem skupienia zbioru $A$.
Funkcja $f$ jest różniczkowalna w punkcie $a$ $\iff$ istnieje skończona granica
$$\lim_{h\to 0} \frac{f(x+h) - f(x)}{h} = \lim_{x\to a} \frac{f(x)-f(a)}{x-a} = f'(a)$$
Liczba $f'(a)$ to **pochodna** funkcji $f$ w punkcie $a$. 
Stosunek $\frac{f(x)-f(a)}{x-a}$ nazywany jest **ilorazem różnicowym**.

---
##### 4. Podać przykład funkcji ciągłej $f\colon \R\to \R$, która nie ma pochodnej w punktach $0,\pm 1, \pm 2, \ldots$
##### Odpowiedź
$$f(x) = |\sin(\pi x)|$$
Pokazujemy, że $\lim_{x\to 0^+} \frac{f(x+k) - f(k)}{x} = \lim_{x\to 0^+} \frac{|sin((x+k)\pi)}{x} = \lim_{x\to 0^+} \frac{sin(x\pi)}{x} 1 \ne -1 = \lim_{x\to 0 ^-} \frac{f(x+k)-f(k)}{x}$ dla $k \in \Z$.

---
##### 5. Podać definicję pochodnych wyższych rzędów.
##### Odpowiedź
Jeśli funkcja $f : I \to \R$ ma w każdym punkcie przedziału pochodną do rzędu $(n-1)$ włącznie, to $f$ ma $n$-tą pochodną w $a$ (pochodną rzędu $n$ w $a$) $\iff$ $f^{(n-1)}$ jest różniczkowalna w $a$. 
Przyjmujemy
$$f^{(n)}(a) =\lim_{x\to a} \frac{f^{(n-1)}(x) - f^{(n-1)}(a)}{x-a}$$

---
##### 6. Podać definicję funkcji spełniającej na zbiorze $A\subset \R$ warunek Lipschitza ze stałą $L$.

##### Odpowiedź
Funkcja $f: A \to \mathbb{R}$ spełnia na $A$ **warunek Lipschitza ze stałą $L \ge 0$**, jeśli dla każdych dwóch punktów $x, y \in A$ zachodzi nierówność:
$$|f(x) - f(y)| \le L \cdot |x - y|$$

---
##### 7. Podać przykład funkcji ciągłej $f\colon \R\to \R$, która nie ma pochodnej w punktach $0,\pm 1, \pm 2, \ldots$, ale spełnia na $\R$ warunek Lipschitza ze stałą 1.

##### Odpowiedź
$$f(x) = \min_{k\in \Z} |x-2k| $$
a zatem funkcja $f$ zwraca odległość do najbliższej liczby parzystej od $x$.
**Lipschitzowskość:** Niech $f(x) = |x - 2m|$. Wiemy, że $f(y) \le |y-2m|$. Zatem
$$f(x) - f(y) \le |x-2m| - |y-2m| \le |x-y|$$
Analogicznie możemy wykazać, że $f(y) - f(x) \le |y-x|$, a zatem $|f(x) - f(y)| \le |x-y|$.

**Brak pochodnej w $k \in \Z$:** Niech $k$ będzie ustalonym punktem.
Dla parzystej liczby:
$$\lim_{x\to 0} \frac{f(2k+x)-f(2k)}{x} = \lim_{x\to 0} \frac{|x|}{x} = \pm 1$$
granica lewostronna jest różna od prawostronnej
Dla nieparzysttej liczby:
$$\lim_{x\to 0^+} \frac{f(2k+1+x )-f(2k+1)}{x} = \lim_{x\to 0^=} \frac{1-x-1}{x} =\frac {-x}x$$
$$\lim_{x\to 0^-} \frac{f(2k+1+x )-f(2k+1)}{x} = \lim_{x\to 0^-} \frac{|2k+1+x-2k|-1}{x} = \lim_{x\to 0^-} \frac{x}{x} = 1$$ 
---
##### 8. Podać przykład funkcji ciągłej $f\colon \R\to \R$, która nie ma pochodnej w punktach $0,\pm 1, \pm 2, \ldots$ i nie spełnia na $\R$ warunku Lipschitza ze stałą 10. 

##### Odpowiedź:
$$f(x) = 10|\sin \pi x|$$
Dla argumentów $x = \frac 12$ oraz $y = 0$ nie jest spełniony warunek Lipschitza:
$$|f(\frac 12 ) - f(0) | = 10|1 - 0| = 10 > 10|\frac 12 - 0| = 5$$

---
##### 9. Podać przykład funkcji ciągłej $f\colon \R\to \R$, która jest ograniczona i nie spełnia na $\R$ warunku Lipschitza z żadną stałą $L>0$.

##### Odpowiedź:
$$f(x) = \min \left (1, \sqrt{|x|} \right )$$
**Ciągłość.**
Z własności funkcji minimum dla dowolnych $a, b \in \mathbb{R}$ zachodzi $\min(a, b) = \frac{a + b - |a - b|}{2}$.Zatem dla każdego $x \in \mathbb{R}$ funkcję $f$ możemy zapisać w postaci:$$f(x) = \frac{1 + \sqrt{|x|} - |1 - \sqrt{|x|}|}{2}$$Funkcja ta jest ciągła na $\mathbb{R}$ jako złożenie funkcji ciągłych: stałej, wartości bezwzględnej oraz pierwiastka arytmetycznego.

**Ograniczoność.** Dla każdego $x \in \mathbb{R}$ zachodzi $\sqrt{|x|} \ge 0$, stąd z definicji funkcji minimum $f(x) \ge \min(1, 0) = 0$. Z drugiej strony, wprost z definicji funkcji minimum wynika, że dla każdego $x \in \mathbb{R}$ zachodzi $f(x) \le 1$.Wobec tego $0 \le f(x) \le 1$, zatem funkcja jest ograniczona. 

**Warunek Lipschitza.** Nie wprost. Załóżmy, że istnieje stała $L > 0$ taka, że dla wszystkich $x, y \in \mathbb{R}$ zachodzi:$$|f(x) - f(y)| \le L|x - y|$$Dla $y = 0$, otrzymujemy $|f(x) - f(0)| \le L|x|$. Ponieważ $f(0) = 0$, nierówność przyjmuje postać:$$|f(x)| \le L|x|$$Dla każdego $x \in (0, 1]$ musi zachodzić:$$\sqrt{x} \le Lx$$Dzieląc obustronnie przez $\sqrt{x}$ ($x > 0$), i przekształcając otrzymujemy: 
$$x \ge \frac{1}{L^2}$$
Zatem wystarczy wziąć $x < \frac 1{L^2}$ i wówczas warunek nie jest spełniony.

---
##### 10. Podać przykład funkcji różniczkowalnej $f\colon \R\to \R$, której pochodna nie jest ciągła w zerze.

##### Odpowiedź
Definiujemy 
$$f(x) = \begin{cases} x^2(2+\sin \frac 1x) &\text{ dla } x\ne 0 \\ 0 &\text{ dla } x=0\end{cases}$$
Dla $x\ne 0$ otrzymujemy
$$f'(x) = 2x(2+\sin (1/x))  + x^2 \cos \frac1x  \frac {-1}{x^2} = 2x(2+\sin \frac 1x) - \cos \frac 1x$$
Zatem pochodna istnieje dla $\R \setminus \{0\}$ i jest tam funkcją ciągła.
Obliczając pochodną w $x=0$ mamy 
$$0 \le \left | \frac{f(h)-f(0)}{h} \right | = \left|\frac{f(h)}{h}\right| \le 3|h| \to 0 \quad \quad \text{dla } h\to 0$$
Zatem z twierdzenia o 3 funkcjach wnioskujemy, że $f'(0) = 0$. Z drugiej strony
$$\lim_{x\to 0} f'(x) = \lim_{x\to 0} 2x(2+\sin \frac 1x) - \cos \frac 1x$$
W tej granicy pierwszy składnik dąży do $0$, natomiast $\cos \frac 1x$ nie ma granicy w $x \to 0$. Oznacza to, że funkcja pochodna nie jest ciągła w $0$.

---
##### 11. Podać przykład funkcji ciągłej na $[0,1]$, różniczkowalnej w $(0,1)$ i mającej nieograniczoną pochodną.
$$f(x) = \sqrt{x}$$
**1. Ciągłość na $[0, 1]$**
Funkcja $f(x) = \sqrt{x}$ jest elementarną funkcją algebraiczną, odwrotną do funkcji potęgowej $g(x) = x^2$ obciętej do przedziału $[0, \infty)$. Z twierdzenia o ciągłości funkcji odwrotnej wiemy, że $f$ jest funkcją ciągłą na całej swojej naturalnej dziedzinie $[0, \infty)$. Zatem jej obcięcie do przedziału $[0, 1]$ również jest funkcją ciągłą.

**2. Różniczkowalność na $(0, 1)$**
$$f'(x) = \left(x^{\frac{1}{2}}\right)' = \frac{1}{2}x^{-\frac{1}{2}} = \frac{1}{2\sqrt{x}}$$
Wobec tego funkcja $f$ jest różniczkowalna w każdym punkcie przedziału otwartego $(0, 1)$.

**3. Nieograniczoność pochodnej**
$$\lim_{x \to 0^+} f'(x) = \lim_{x \to 0^+} \frac{1}{2\sqrt{x}} = \infty$$
Fakt, że granica prawostronna w zerze wynosi nieskończoność, oznacza rygorystycznie, że dla każdej, dowolnie dużej liczby rzeczywistej $M > 0$, istnieje takie otoczenie prawostronne zera $(0, \delta)$, w którym zachodzi $f'(x) > M$. Zatem wewnątrz przedziału $(0, 1)$ pochodna przyjmuje dowolnie duże wartości, co dowodzi, że funkcja pochodna $f'$ jest nieograniczona z góry. $\blacksquare$

--- 
##### 12. Podać przykład funkcji ciągłej $f\colon \R\to \R$ i takiej, że granica ilorazów różnicowych $(f(h)-f(0))/h$ dla $h\to 0$ istnieje i jest nieskończona.
$$f(x) = \sqrt[3]{x}$$
**1. Ciągłość funkcji**
**2. Przekształcenie ilorazu różnicowego**
Zapiszmy iloraz różnicowy funkcji $f$ w punkcie $x_0 = 0$ dla przyrostu $h \neq 0$:
$$ \frac{f(0+h) - f(0)}{h} = \frac{\sqrt[3]{h} - \sqrt[3]{0}}{h} = \frac{\sqrt[3]{h}}{h} $$
$$ \frac{\sqrt[3]{h}}{h} = \frac{h^{1/3}}{h^1} = h^{\frac{1}{3} - 1} = h^{-\frac{2}{3}} = \frac{1}{h^{2/3}} = \frac{1}{\sqrt[3]{h^2}} $$
**3. Obliczenie granicy**
Badamy granicę uproszczonego ilorazu różnicowego przy $h \to 0$:

$$ \lim_{h \to 0} \frac{f(h) - f(0)}{h} = \lim_{h \to 0} \frac{1}{\sqrt[3]{h^2}} $$

Zauważmy, że dla każdego $h \neq 0$ kwadrat argumentu $h^2$ jest liczbą ściśle dodatnią. Wobec tego pierwiastek sześcienny $\sqrt[3]{h^2}$ jest również ściśle dodatni i dąży do zera po wartościach dodatnich, gdy $h \to 0$.
$$ \lim_{h \to 0} \frac{1}{\sqrt[3]{h^2}} = \left[ \frac{1}{0^+} \right] = +\infty $$
Granica ilorazu różnicowego istnieje i jest nieskończona (ściśle dodatnia z obu stron), co rygorystycznie dowodzi tezy. $\blacksquare$

---
##### 13. Podać przykład funkcji różniczkowalnej ściśle rosnącej, której pochodna zeruje się w pewnych punktach.

$$f(x) = x - \sin(x)$$
**1. Różniczkowalność funkcji**
$$f'(x) = 1 - \cos(x)$$
**2. Miejsca zerowe pochodnej**
Badamy, w jakich punktach pochodna funkcji $f$ przyjmuje wartość zero:
$$f'(x) = 0 \iff 1 - \cos(x) = 0 \iff \cos(x) = 1$$
Z własności funkcji cosinus wiemy, że równanie to jest spełnione dla argumentów będących całkowitymi wielokrotnościami $2\pi$:
$$x_k = 2k\pi, \quad k \in \mathbb{Z}$$
Zatem pochodna zeruje się w nieskończenie wielu punktach. W tych punktach styczna do wykresu funkcji jest idealnie pozioma.

**3. Dowód ścisłej monotoniczności**
Mamy $f'(x) = 1 - \cos(x) \ge 0$ dla każdego $x \in \mathbb{R}$, zatem $f$ jest funkcją niemalejącą.
Gdyby funkcja $f$ nie była ściśle rosnąca, to jako funkcja niemalejąca musiałaby być stała na pewnym przedziale otwartym $(a, b)$. To jednak pociągałoby za sobą warunek $f'(x) = 0$ dla wszystkich $x \in (a, b)$.
Zauważmy, że równanie $f'(x) = 0 \iff \cos(x) = 1$ zachodzi wyłącznie w punktach postaci $x = 2k\pi$ dla $k \in \mathbb{Z}$. Zbiór ten składa się wyłącznie z punktów izolowanych i nie zawiera żadnego przedziału otwartego.
Otrzymana sprzeczność dowodzi, że $f$ jest ściśle rosnąca na $\mathbb{R}$. $\blacksquare$

---
##### 14.  Podać przykład funkcji ściśle wypukłej $f\colon (-1,1)\to \R$,  która ma ciągłą pierwszą pochodną, ale nie wszędzie ma drugą pochodną. 

$$f(x) = x^\frac 43$$
**Ciągłość pierwszej pochodnej:**
Obliczamy pierwszą pochodną:
$$f'(x) = \left(x^{\frac{4}{3}}\right)' = \frac{4}{3}x^{\frac{1}{3}}$$
**Brak drugiej pochodnej w $x=0$:**
Obliczamy granicę ilorazu różnicowego dla pierwszej pochodnej w punkcie zero:
$$f''(0) = \lim_{h \to 0} \frac{f'(h) - f'(0)}{h} = \lim_{h \to 0} \frac{\frac{4}{3}\sqrt[3]{h} - 0}{h} = \lim_{h \to 0} \frac{4}{3\sqrt[3]{h^2}} = +\infty$$
Ponieważ granica jest niewłaściwa, druga pochodna $f''(0)$ nie istnieje.
**Ścisła wypukłość:**
Funkcja pochodna $f'(x) = \frac{4}{3}\sqrt[3]{x}$ jest funkcją ściśle rosnącą na przedziale $(-1, 1)$. Ścisła monotoniczność pierwszej pochodnej jest warunkiem równoważnym ścisłej wypukłości funkcji $f$ na tym przedziale. $\blacksquare$

>[!error] Uwaga!
>Sprawdzić dlaczego monotoniczność pierwszej pochodnej jest warunkiem równoważnym ścisłej wypukłości funkcji $f$.

---
##### 15. Podać przykład funkcji ściśle wypukłej $f\colon (-1,1)\to \R$, która nie ma w pewnych punktach pierwszej pochodnej.

$$f(x) = x^2 + \left|x - \frac{1}{2}\right| + \left|x + \frac{1}{2}\right|$$
**Brak pierwszej pochodnej w wybranych punktach:**
Miejsca podejrzane o brak różniczkowalności to punkty zerowania się wyrażeń pod modułami: $x_1 = -\frac{1}{2}$ oraz $x_2 = \frac{1}{2}$. Obliczamy pochodne jednostronne w punkcie $x_2 = \frac{1}{2}$:
Dla $x \in \left(0, \frac{1}{2}\right)$ funkcja przyjmuje postać $f(x) = x^2 + 1$, zatem $f'_-(1/2) = 1$.
Dla $x \in \left(\frac{1}{2}, 1\right)$ funkcja przyjmuje postać $f(x) = x^2 + 2x$, zatem $f'_+(1/2) = 3$.
Ponieważ pochodne jednostronne są różne ($1 \neq 3$), pochodna w punkcie $x_2 = \frac{1}{2}$ nie istnieje. Z uwagi na symetrię (funkcja jest parzysta), analogiczny brak pochodnej występuje w punkcie $x_1 = -\frac{1}{2}$.
**Ścisła wypukłość:**
Funkcja $g(x) = x^2$ jest ściśle wypukła na przedziale $(-1, 1)$, co wynika wprost z dodatniości jej drugiej pochodnej ($g''(x) = 2 > 0$).
Wykażemy wypukłość funkcji składnikowych postaci $h(x) = |x - c|$, gdzie $c \in \mathbb{R}$. Niech $x, y \in (-1, 1)$ oraz niech $t \in [0, 1]$. Korzystając z nierówności trójkąta dla wartości bezwzględnej oraz faktu, że $t \ge 0$ i $(1-t) \ge 0$, otrzymujemy:
$$h(tx + (1-t)y) = |tx + (1-t)y - c| = |t(x - c) + (1-t)(y - c)| \le$$
$$\le |t(x - c)| + |(1-t)(y - c)| = t|x - c| + (1-t)|y - c| = th(x) + (1-t)h(y)$$
Powyższy łańcuch nierówności dowodzi, że funkcje $h_1(x) = \left|x - \frac{1}{2}\right|$ oraz $h_2(x) = \left|x + \frac{1}{2}\right|$ spełniają analityczną definicję funkcji wypukłej.
Suma funkcji ściśle wypukłej $g(x)$ oraz funkcji wypukłych $h_1(x)$ i $h_2(x)$ jest funkcją ściśle wypukłą na całej dziedzinie $(-1, 1)$. $\blacksquare$

---
##### 16. Podać przykład świadczący, że zerowanie się pierwszej pochodnej nie jest warunkiem dostatecznym istnienia ekstremum lokalnego.
$$f(x) = x^3$$
**Zerowanie się pierwszej pochodnej:**
Obliczamy pierwszą pochodną i jej wartość w punkcie $x=0$:
$$f'(x) = 3x^2 \implies f'(0) = 0$$
**Brak ekstremum:**
Badamy znak pochodnej w sąsiedztwie punktu $x=0$:
Dla $x < 0$ zachodzi $f'(x) = 3x^2 > 0$
Dla $x > 0$ zachodzi $f'(x) = 3x^2 > 0$
Ponieważ pierwsza pochodna nie zmienia znaku przy przejściu przez punkt $x=0$ (jest dodatnia po obu stronach), funkcja nie posiada w tym punkcie ekstremum lokalnego. Funkcja pozostaje ściśle rosnąca na całej dziedzinie, a punkt $x=0$ jest jedynie punktem przegięcia (styczna pozioma przecina wykres). $\blacksquare$

---
##### 17. Podać przykład świadczący o istotności założenia o istnieniu granicy ilorazu pochodnych w regulede l’Hospitala.
Niech $f(x) = x + \sin(x)$ oraz $g(x) = x$. Badamy granicę dla $x \to \infty$.
**Istnienie granicy ilorazu funkcji:**
Obliczamy granicę wyjściowego ilorazu wprost, bez użycia reguły de l'Hospitala:
$$\lim_{x \to \infty} \frac{f(x)}{g(x)} = \lim_{x \to \infty} \frac{x + \sin(x)}{x} = \lim_{x \to \infty} \left( 1 + \frac{\sin(x)}{x} \right) = 1$$
Z twierdzenia o trzech funkcjach granica wyrażenia $\frac{\sin(x)}{x}$ dla $x \to \infty$ wynosi $0$. Zatem granica ilorazu funkcji istnieje i jest równa $1$. Mamy do czynienia z symbolem nieoznaczonym $\left[\frac{\infty}{\infty}\right]$.
**Brak granicy ilorazu pochodnych:**
Obliczamy pierwsze pochodne: $f'(x) = 1 + \cos(x)$ oraz $g'(x) = 1$. Tworzymy granicę ilorazu pochodnych:
$$\lim_{x \to \infty} \frac{f'(x)}{g'(x)} = \lim_{x \to \infty} \frac{1 + \cos(x)}{1} = \lim_{x \to \infty} (1 + \cos(x))$$
Powyższa granica nie istnieje, ponieważ funkcja cosinus oscyluje okresowo, przyjmując w nieskończoność wszystkie wartości z przedziału $[-1, 1]$. Zatem wartości ilorazu pochodnych oscylują w przedziale $[0, 2]$.
**Konkluzja:**
Granica $\lim_{x \to \infty} \frac{f(x)}{g(x)}$ istnieje, lecz granica $\lim_{x \to \infty} \frac{f'(x)}{g'(x)}$ nie istnieje. Dowodzi to, że istnienie granicy ilorazu pochodnych jest warunkiem dostatecznym, ale nie koniecznym istnienia granicy ilorazu funkcji. Brak spełnienia tego założenia uniemożliwia wyciągnięcie jakichkolwiek wniosków na mocy reguły de l'Hospitala. $\blacksquare$

---
##### 18. Podać przykład funkcji $f\colon (0,\infty)\to \R$ takiej, że $f(t)\to +\infty$ dla $t+\infty$ i jednocześnie
 * $\displaystyle \lim_{t\to +\infty} t^{-a} f(t)=0$ dla wszystkich $a>0$;
 * $\displaystyle \lim_{t\to +\infty} (\log t)^{-a} f(t)=0$ dla wszystkich $a>0$.

##### Odpowiedź
$$f(t) = \ln(\ln(t+e))$$
**Rozbieżność w nieskończoności:**
$$\lim_{t \to +\infty} \ln(\ln(t+e)) = +\infty$$
**Warunek pierwszy ($t^{-a} f(t) \to 0$):**
Dla każdego $a > 0$, korzystając ze słabszego wzrostu logarytmu, otrzymujemy oszacowanie:
$$0 \le \lim_{t \to +\infty} \frac{\ln(\ln(t+e))}{t^a} \le \lim_{t \to +\infty} \frac{\ln(t+e)}{t^a} = 0$$
Na mocy twierdzenia o trzech funkcjach granica wynosi $0$.
**Warunek drugi ($(\log t)^{-a} f(t) \to 0$):**
Dla dostatecznie dużych $t$ zachodzi nierówność $t+e \le t^2$, z której wynika oszacowanie $\ln(t+e) \le 2\ln t$. Zatem dla każdego $a > 0$:
$$0 \le \lim_{t \to +\infty} \frac{\ln(\ln(t+e))}{(\ln t)^a} \le \lim_{t \to +\infty} \frac{\ln(2\ln t)}{(\ln t)^a}$$
Stosując podstawienie $u = \ln t$ (gdzie $u \to +\infty$ gdy $t \to +\infty$), otrzymujemy standardową granicę:
$$\lim_{u \to +\infty} \frac{\ln(2u)}{u^a} = 0$$
Z twierdzenia o trzech funkcjach badana granica wynosi $0$. $\blacksquare$

---
##### 19. Podać przykład świadczący, że w tezie twierdzenia Rolle'a punkt, w którym  pochodna znika, nie musi być wyznaczony jednoznacznie. 
$$f(x) = \sin(x) \quad \text{dla } x \in [0, 2\pi]$$
Funkcja $f$ jest ciągła na przedziale domkniętym $[0, 2\pi]$ oraz różniczkowalna na przedziale otwartym $(0, 2\pi)$.
Wartości na końcach przedziału są równe: $f(0) = 0$ oraz $f(2\pi) = 0$. Założenia twierdzenia Rolle'a są spełnione.
Pochodna funkcji wyraża się wzorem $f'(x) = \cos(x)$. Przyrównując pochodną do zera wewnątrz przedziału $(0, 2\pi)$, otrzymujemy:
$$\cos(x) = 0 \implies x \in \left\{ \frac{\pi}{2}, \frac{3\pi}{2} \right\}$$
Wewnątrz przedziału istnieją dokładnie dwa różne punkty ($c_1 = \frac{\pi}{2}$ oraz $c_2 = \frac{3\pi}{2}$), w których pierwsza pochodna się zeruje. Dowodzi to, że punkt z tezy twierdzenia nie musi być wyznaczony jednoznacznie. $\blacksquare$

---
##### 20. Podać przykład świadczący, że w tezie twierdzenia Lagrange'a o wartości średniej punkt, w którym pochodna jest równa średniemu przyrostowi funkcji, nie musi być wyznaczony jednoznacznie. 
$$f(x) = \sin(x) \quad \text{dla } x \in \left[0, \frac{5\pi}{2}\right]$$
Funkcja $f$ jest ciągła na przedziale domkniętym i różniczkowalna na przedziale otwartym, co spełnia założenia twierdzenia Lagrange'a.

Obliczamy średni przyrost funkcji na zadanym przedziale:
$$\frac{f\left(\frac{5\pi}{2}\right) - f(0)}{\frac{5\pi}{2} - 0} = \frac{1 - 0}{\frac{5\pi}{2}} = \frac{2}{5\pi}$$
Pochodna funkcji to $f'(x) = \cos(x)$. Zgodnie z tezą przyrównujemy pochodną do średniego przyrostu:
$$\cos(x) = \frac{2}{5\pi}$$
Ponieważ zachodzi nierówność $0 < \frac{2}{5\pi} < 1$, funkcja okresowa $\cos(x)$ przyjmuje tę wartość wielokrotnie. W zadanym przedziale otwartym $\left(0, \frac{5\pi}{2}\right)$ równanie to posiada dokładnie trzy różne rozwiązania (punkty przecięcia z prostą $y = \frac{2}{5\pi}$). Dowodzi to, że punkt, w którym pochodna przyjmuje wartość średniego przyrostu, nie jest wyznaczony jednoznacznie. $\blacksquare$

---
##### 21. Podać przykład świadczący, że twierdzenie Lagrange'a o wartości średniej nie zachodzi dla funkcji różniczkowalnych $f\colon [0,2\pi]\to \R^2$.
$$f(t) = (\cos t, \sin t) \quad \text{dla } t \in [0, 2\pi]$$
Funkcja wektorowa $f$ jest ciągła na przedziale domkniętym $[0, 2\pi]$ i różniczkowalna na przedziale otwartym $(0, 2\pi)$.
Wartości funkcji na końcach przedziału są równe:
$$f(0) = (\cos 0, \sin 0) = (1, 0)$$
$$f(2\pi) = (\cos 2\pi, \sin 2\pi) = (1, 0)$$
Wektor średniego przyrostu funkcji na zadanym przedziale wynosi:
$$\frac{f(2\pi) - f(0)}{2\pi - 0} = \frac{(1, 0) - (1, 0)}{2\pi} = (0, 0)$$
Pochodna funkcji (wektor prędkości) wyraża się wzorem:
$$f'(t) = (-\sin t, \cos t)$$
Zgodnie z tezą twierdzenia Lagrange'a powinien istnieć punkt $c \in (0, 2\pi)$, dla którego wektor pochodnej jest równy wektorowi średniego przyrostu:
$$f'(c) = (0, 0) \implies (-\sin c, \cos c) = (0, 0)$$
Równość wektorów wymaga jednoczesnego spełnienia obu równań składowych: $\sin c = 0$ oraz $\cos c = 0$. Układ ten jest sprzeczny z podstawową tożsamością trygonometryczną $\sin^2 c + \cos^2 c = 1$. Zatem poszukiwany punkt $c$ nie istnieje, co dowodzi, że twierdzenie Lagrange'a nie uogólnia się na funkcje o wartościach w przestrzeniach wielowymiarowych. $\blacksquare$

22. Podać przykład funkcji różniczkowalnej $f\colon \R\to\R$, która ma nieskończenie wiele maksimów lokalnych właściwych w przedziale $(0,1)$.
$$f(x) = 
\begin{cases} 
x^2\sin \frac 1x &\text { dla } x\ne 0 \\ 
0 &\text{ dla } x =0
\end{cases}$$
**Różniczkowalność:**
Dla $x \neq 0$ funkcja jest różniczkowalna jako iloczyn i złożenie funkcji elementarnych. W punkcie $x=0$ wyznaczamy pochodną z definicji:
$$f'(0) = \lim_{x \to 0} \frac{x^2 \sin\left(\frac{1}{x}\right) - 0}{x} = \lim_{x \to 0} x \sin\left(\frac{1}{x}\right) = 0$$
Funkcja jest zatem różniczkowalna na całej prostej $\mathbb{R}$.
**Nieskończenie wiele maksimów lokalnych właściwych w $(0, 1)$:**
Zdefiniujmy ciąg punktów $x_n = \frac{1}{n\pi}$ dla $n \in \mathbb{N}_+$. Zauważmy, że dla każdego z nich $f(x_n) = 0$.
Rozważmy rodzinę nieskończenie wielu rozłącznych przedziałów $I_k = (x_{2k+1}, x_{2k})$ dla $k \ge 1$. Wszystkie one są w pełni zawarte w przedziale $(0, 1)$.
Dla dowolnego $x \in I_k$ zachodzi $\frac{1}{x} \in (2k\pi, (2k+1)\pi)$, skąd $\sin\left(\frac{1}{x}\right) > 0$, co implikuje $f(x) > 0$.
Z twierdzenia Weierstrassa funkcja ciągła $f$ osiąga na przedziale domkniętym $[x_{2k+1}, x_{2k}]$ swoją wartość największą. Ponieważ na brzegach przedziału wartość wynosi $0$, a wewnątrz jest dodatnia, to punkt realizujący to maksimum (oznaczmy go $c_k$) znajduje się ściśle wewnątrz przedziału $I_k$.
Z uwagi na fakt, że dla $x>0$ funkcja jest złożeniem funkcji analitycznych i nie jest lokalnie stała, punkt $c_k$ stanowi ścisłe (właściwe) maksimum lokalne. Każdy z nieskończenie wielu przedziałów $I_k$ zawiera takie maksimum, co kończy dowód. $\blacksquare$

### Zbieżność punktowa
##### 23.  Podać definicję zbieżności punktowej ciągu funkcyjnego.
##### Odpowiedź
Ciąg funkcji $(f_n)$ jest zbieżny punktowo do $f$ na zbiorze $X$ $\iff$ dla każdego $x \in X$ prawdziwa jest równość $f(x) = \lim\limits_{n\to\infty}f_n(x))$.
$$\forall x\in X \quad \forall \eps > 0 \quad \exists n_0 \in \N \quad \forall n > n_0 \quad |f(x) - f_n(x)| < \eps$$


##### 24. Podać przykład ciągu funkcji ciągłych, który jest zbieżny punktowo do funkcji nieciągłej.
##### Odpowiedź
$$f_n(x) = x^n \quad \text{dla } x \in [0, 1], \quad n \in \mathbb{N}_+$$
**Ciągłość wyrazów ciągu:**
Każda funkcja $f_n(x) = x^n$ jako wielomian jest funkcją ciągłą na zadanym przedziale domkniętym $[0, 1]$.

**Zbieżność punktowa i postać funkcji granicznej:**
Dla dowolnego ustalonego $x \in [0, 1)$ zachodzi $\lim_{n \to \infty} x^n = 0$.
Dla $x = 1$ zachodzi $\lim_{n \to \infty} 1^n = 1$.
Zatem ciąg $(f_n)$ jest zbieżny punktowo do funkcji granicznej $f$:
$$f(x) = \begin{cases} 0 & \text{dla } x \in [0, 1) \\ 1 & \text{dla } x = 1 \end{cases}$$
**Nieciągłość funkcji granicznej:**
Funkcja graniczna $f(x)$ jest nieciągła (lewostronnie) w punkcie $x=1$. Wynika to wprost z faktu, że granica lewostronna $\lim_{x \to 1^-} f(x) = 0$ jest różna od wartości funkcji w tym punkcie $f(1) = 1$. $\blacksquare$
##### 25. Podać przykład ciągu funkcji nieciągłych, który jest zbieżny punktowo do funkcji ciągłej.
##### Odpowiedź
$$f_n(x) = \begin{cases} \frac{1}{n} & \text{dla } x \neq 0 \\ 0 & \text{dla } x = 0 \end{cases}$$

**1. Nieciągłość wyrazów ciągu:**
Dla każdego ustalonego $n$ badamy ciągłość w zerze. Granica funkcji przy $x \to 0$ wynosi:
$$\lim_{x \to 0} f_n(x) = \frac{1}{n}$$
Jednak wartość funkcji w tym punkcie to $f_n(0) = 0$. Ponieważ granica nie jest równa wartości funkcji (skok o $\frac{1}{n}$), każda funkcja w tym ciągu jest **nieciągła**.

**2. Zbieżność punktowa do funkcji ciągłej:**
Sprawdzamy granicę przy $n \to \infty$ dla każdego punktu $x$:
- Dla $x \neq 0$: $\lim_{n \to \infty} f_n(x) = \lim_{n \to \infty} \frac{1}{n} = 0$
- Dla $x = 0$: $\lim_{n \to \infty} f_n(0) = \lim_{n \to \infty} 0 = 0$

Ciąg jest więc zbieżny punktowo do funkcji granicznej $f(x) = 0$. Otrzymana funkcja stała jest oczywiście **ciągła** na całym $\mathbb{R}$.

##### 26. Podać definicję zbieżności jednostajnej ciągu funkcyjnego.
##### Odpowiedź
Ciąg funkcji $(f_n)$ jest zbieżny jednostajnie do $f$ na zbiorze $X$ $\iff$ dla każdego $\varepsilon > 0$ istnieje $n_0(\varepsilon) \in \N$ takie, że dla $x\in X$ oraz $n > n_0$ mamy 
$$ |f(x)-f_n(x)| < \varepsilon$$
Inaczej
$$\forall \eps >0  \quad \exists n_0\in \N \quad \forall x \in X \quad \forall n > n_0 \quad |f(x)-f_n(x)| < \eps$$

##### 27. Wyjaśnić różnicę między definicją zbieżności punktowej i definicją zbieżności jednostajnej.

##### Odpowiedź
>[!hint] Zbieżność punktowa
$$\forall x\in X \quad \forall \eps > 0 \quad \exists n_0 \in \N \quad \forall n > n_0 \quad |f(x) - f_n(x)| < \eps$$
we wzorze $n_0$ jest zależne od $x$ i $\eps$.

>[!hint] Zbieżność jednostajna
$$\forall \eps >0  \quad \exists n_0\in \N \quad \forall x \in X \quad \forall n > n_0 \quad |f(x)-f_n(x)| < \eps$$
tutaj $n_0$ zależne jest tylko od $\eps$.

##### 28. Sformułować jednostajny warunek Cauchy'ego (warunek dla ciągu funkcyjnego, równoważny jego zbieżności jednostajnej).
##### Odpowiedź
Funkcja spełnia jednostajny warunek Cauchy'ego, jeśli 
$$\forall \eps \quad \exists n_0 \quad \forall n, m > n_0 \quad \forall x \in X \quad  |f_n(x) - f_m(x) | < \eps$$
Ciąg $(f_n)$ jest zbieżny jednostajnie na $X$ do $f:X\to \R$ $\iff$ Ciąg $(f_n)$ spełnia jednostajny warunek Cauchy'ego.

*Dowód.*
$(\Rightarrow)$ Zakładamy, że $(f_n)$ jednostajnie zbieżny, a więc istnieje $\delta>0$, że dla każdego $\eps > 0$ i każdego $x\in X$ prawdziwa jest nierówność $|f(x)-f_n(x) | < \eps$. Z nierówności trójkąta
$$|f_n(x)-f_m(x)| < |f_n(x)-f(x)| + |f(x)-f_m(x)| < \frac \eps 2 + \frac \eps 2 = \eps $$
$(\Leftarrow)$ Zakładamy, że $|f_n(x) - f_m(x)| < \frac \eps 2$. Dla dowolnego $x\in X$ ciąg $(f_n(x))$ spełnia warunek Cauchy'ego dla ciągów, a więc $f_n(x) \to f(x)$. Biorąc $m \to \infty$ otrzymujemy
$$|f_n(x)-f(x)| \leq \frac \eps 2 <\eps $$
$$\qed$$
##### 29. Podać przykład ciągu funkcji ciągłych, który jest zbieżny punktowo (ale nie jednostajnie) do funkcji ciągłej.
##### Odpowiedź
$$f_n(x) = x^n - x^{2n} \quad \text{dla } x \in [0, 1], \quad n \in \mathbb{N}_+$$
**Ciągłość wyrazów ciągu:**
Każda funkcja $f_n(x)$ jako wielomian jest oczywiście funkcją ciągłą na przedziale $[0, 1]$.

**Zbieżność punktowa i ciągłość funkcji granicznej:**
Dla każdego ustalonego argumentu $x \in [0, 1)$ mamy $\lim_{n \to \infty} x^n = 0$ oraz $\lim_{n \to \infty} x^{2n} = 0$, z czego wynika, że $\lim_{n \to \infty} f_n(x) = 0$.
Dla $x = 1$ wszystkie wyrazy ciągu są zerami: $f_n(1) = 1^n - 1^{2n} = 0$, co w granicy również daje $0$.
Otrzymujemy zbieżność punktową do funkcji stałej $f(x) = 0$, która jest funkcją ciągłą.

**Brak zbieżności jednostajnej:**
W celu znalezienia największego odchylenia $f_n(x)$ od zera, badamy ekstrema tej funkcji.
Stosując proste podstawienie $u = x^n$, gdzie dla $x \in [0,1]$ zmienna $u$ również przebiega przedział $[0,1]$, otrzymujemy do zmaksymalizowania funkcję kwadratową:
$$g(u) = u - u^2$$
Funkcja ta jest parabolą z ramionami skierowanymi w dół i osiąga maksimum w wierzchołku $u = \frac{1}{2}$. Wartość w tym maksimum wynosi $g\left(\frac{1}{2}\right) = \frac{1}{4}$.
Wracając do zmiennej $x$, widzimy, że dla każdego $n$ funkcja $f_n$ ma maksimum równe dokładnie $\frac{1}{4}$ (przyjmowane w punkcie $x_n = \frac{1}{\sqrt[n]{2}}$).
Ponieważ maksymalna odległość od funkcji granicznej $\sup_{x \in [0,1]} |f_n(x) - 0| = \frac{1}{4}$ nie dąży do zera (jest stała dla każdego $n$), zbieżność jednostajna nie zachodzi. $\blacksquare$

##### 30. Podać przykład ciągu funkcji nieciągłych, który jest zbieżny jednostajnie do funkcji ciągłej.
##### Odpowiedź

$$f_n(x) = \begin{cases} \frac{1}{n} & \text{dla } x = 0 \\ 0 & \text{dla } x \neq 0 \end{cases} \quad \text{dla } x \in \mathbb{R}, \quad n \in \mathbb{N}_+$$

**Nieciągłość wyrazów ciągu:**
Dla każdego ustalonego $n \in \mathbb{N}_+$ funkcja $f_n$ jest nieciągła w punkcie $x=0$, ponieważ wartość granicy funkcji w tym punkcie jest różna od wartości funkcji:
$$\lim_{x \to 0} f_n(x) = 0 \neq \frac{1}{n} = f_n(0)$$

**Postać i ciągłość funkcji granicznej:**
Dla dowolnego $x \in \mathbb{R}$ obliczamy granicę przy $n \to \infty$:
$$\lim_{n \to \infty} f_n(x) = 0$$
Ciąg jest zbieżny do funkcji granicznej $f(x) = 0$. Funkcja stała jest ciągła w każdym punkcie swojej dziedziny.

**Zbieżność jednostajna:**
Aby wykazać zbieżność jednostajną, badamy supremum modułu różnicy między wyrazami ciągu a funkcją graniczną na całej dziedzinie:
$$\sup_{x \in \mathbb{R}} |f_n(x) - f(x)| = \sup_{x \in \mathbb{R}} \left| f_n(x) - 0 \right| = \frac{1}{n}$$
Ponieważ supremum to dąży do zera niezależnie od $x$:
$$\lim_{n \to \infty} \left( \sup_{x \in \mathbb{R}} |f_n(x) - f(x)| \right) = \lim_{n \to \infty} \frac{1}{n} = 0$$
ciąg $(f_n)$ jest bezsprzecznie zbieżny jednostajnie do funkcji $f$. $\blacksquare$

##### 31. Podać przykład ciągu funkcji ciągłych $f_n:[0,1]\to \R$, który jest zbieżny punktowo na $[0,1]$ do funkcji stałej $f\equiv 0$ i spełnia warunek: $\sup_{[0,1]} f_n>n>-2026>\inf_{[0,1]} f_n$ dla każdego $n\in \N$.
##### Odpowiedź
$$f_n(x) = 32(n+2027) x^n (1-x^n)(1-2x^n) \quad \text{dla } x \in [0, 1]$$

**Uzasadnienie:**
**1. Ciągłość:**
Dla każdego $n \in \mathbb{N}_+$ funkcja $f_n(x)$ jest wielomianem, a zatem jest ciągła na całym przedziale $[0,1]$.

**2. Supremum i infimum:**
Oceńmy wartości funkcji w dwóch wybranych punktach, korzystając z podstawienia $x^n = \frac{1}{4}$ oraz $x^n = \frac{3}{4}$.
Niech $x_1 = \left(\frac{1}{4}\right)^{\frac{1}{n}} \in (0, 1)$. Wówczas:
$$f_n(x_1) = 32(n+2027) \cdot \frac{1}{4} \cdot \left(1 - \frac{1}{4}\right) \cdot \left(1 - \frac{2}{4}\right) = 32(n+2027) \cdot \frac{1}{4} \cdot \frac{3}{4} \cdot \frac{1}{2} = 3(n+2027)$$
Ponieważ funkcja osiąga wartość $3n + 6081$, jej supremum musi być co najmniej tak duże:
$$\sup_{[0,1]} f_n \ge 3n + 6081 > n$$
Niech $x_2 = \left(\frac{3}{4}\right)^{\frac{1}{n}} \in (0, 1)$. Wówczas:
$$f_n(x_2) = 32(n+2027) \cdot \frac{3}{4} \cdot \left(1 - \frac{3}{4}\right) \cdot \left(1 - \frac{6}{4}\right) = 32(n+2027) \cdot \frac{3}{4} \cdot \frac{1}{4} \cdot \left(-\frac{1}{2}\right) = -3(n+2027)$$
Ponieważ funkcja osiąga wartość $-3n - 6081$, jej infimum nie może być większe:
$$\inf_{[0,1]} f_n \le -3n - 6081 < -2026$$
Oba warunki wielkościowe są spełnione.

**3. Zbieżność punktowa:**
Dla $x = 0$ oraz $x = 1$ z postaci wielomianu natychmiast wynika $f_n(x) = 0$.
Dla ustalonego $x \in (0, 1)$ zachodzi $\lim_{n \to \infty} x^n = 0$.
Wobec tego nawiasy dążą do jedności: $(1-x^n)(1-2x^n) \to 1$. Przechodząc do granicy:
$$\lim_{n \to \infty} f_n(x) = \lim_{n \to \infty} 32n x^n \cdot (1) + \lim_{n \to \infty} 32 \cdot 2027 x^n \cdot (1) = 0 + 0 = 0$$
(Granica $\lim_{n\to\infty} n x^n = 0$ zachodzi, ponieważ funkcja wykładnicza o podstawie mniejszej od $1$ dąży do zera szybciej niż dowolny wielomian dąży do nieskończoności).
Ciąg zbiega punktowo do funkcji $f \equiv 0$. $\blacksquare$

##### 32. Podać przykład ciągu funkcji różniczkowalnych $f_n\colon\R\to \R$ takich, że $\sup_{\R} |f_n|\le 1/n$ i jednocześnie $\sup_{\R} f_n'\ge n$ dla każdego $n\in \N$.
##### Odpowiedź
$$f_n(x) = \frac{1}{n} \sin(n^2 x) \quad \text{dla } x \in \mathbb{R}, \quad n \in \mathbb{N}_+$$

**1. Różniczkowalność:**
Dla każdego ustalonego $n \in \mathbb{N}_+$, funkcja $f_n(x)$ jest nieskończenie wiele razy różniczkowalna na całej prostej $\mathbb{R}$ jako iloczyn stałej i złożenia funkcji trygonometrycznej z wielomianem.

**2. Ograniczenie funkcji (supremum $|f_n|$):**
Z własności funkcji sinus wiemy, że dla każdego rzeczywistego argumentu zachodzi nierówność $-1 \le \sin(n^2 x) \le 1$. Zatem moduł funkcji możemy oszacować przez:
$$|f_n(x)| = \left| \frac{1}{n} \sin(n^2 x) \right| = \frac{1}{n} |\sin(n^2 x)| \le \frac{1}{n}$$
Z racji tego, że dla $x = \frac{\pi}{2n^2}$ funkcja osiąga dokładnie wartość $\frac{1}{n}$, otrzymujemy:
$$\sup_{x \in \mathbb{R}} |f_n(x)| = \frac{1}{n}$$
Warunek $\sup_{\mathbb{R}} |f_n| \le \frac{1}{n}$ jest w oczywisty sposób spełniony.

**3. Ograniczenie pochodnej z dołu (supremum $f_n'$):**
Obliczamy pochodną funkcji $f_n(x)$, korzystając z reguły łańcuchowej:
$$f_n'(x) = \frac{1}{n} \cdot n^2 \cos(n^2 x) = n \cos(n^2 x)$$
Ponownie korzystając z własności funkcji trygonometrycznej, zauważamy, że $\cos(n^2 x)$ przyjmuje w maksimach wartość $1$ (np. dla $x = 0$). Zatem maksymalna wartość pochodnej wynosi:
$$\sup_{x \in \mathbb{R}} f_n'(x) = n \cdot 1 = n$$
Warunek $\sup_{\mathbb{R}} f_n' \ge n$ jest precyzyjnie spełniony. $\blacksquare$

##### 33. Podać przykład ciągu funkcji różniczkowalnych $f_n\colon\R\to \R$ takich, że $\sup_{\R} |f_n'|\le 1/n$ i jednocześnie $\sup_{\R} f_n\ge n$ dla każdego $n\in \N$.
$$f_n(x) = n \sin\left(\frac{x}{n^2}\right) \quad \text{dla } x \in \mathbb{R}, \quad n \in \mathbb{N}_+$$
**1. Różniczkowalność:**
Dla każdego $n \in \mathbb{N}_+$ funkcja $f_n(x)$ jest nieskończenie wiele razy różniczkowalna na całej prostej $\mathbb{R}$ jako złożenie funkcji trygonometrycznej z wielomianem.

**2. Ograniczenie pochodnej z góry (supremum $|f_n'|$):**
Obliczamy pochodną, stosując regułę łańcuchową:
$$f_n'(x) = n \cdot \cos\left(\frac{x}{n^2}\right) \cdot \frac{1}{n^2} = \frac{1}{n} \cos\left(\frac{x}{n^2}\right)$$
Z własności funkcji cosinus wiemy, że $\sup_{\mathbb{R}} |\cos(t)| = 1$. Otrzymujemy zatem:
$$\sup_{x \in \mathbb{R}} |f_n'(x)| = \sup_{x \in \mathbb{R}} \left| \frac{1}{n} \cos\left(\frac{x}{n^2}\right) \right| = \frac{1}{n} \cdot 1 = \frac{1}{n}$$
Warunek $\sup_{\mathbb{R}} |f_n'| \le \frac{1}{n}$ jest spełniony.

**3. Ograniczenie funkcji z dołu (supremum $f_n$):**
Podobnie, korzystając z własności funkcji sinus ($\sup_{\mathbb{R}} \sin(t) = 1$), wyznaczamy supremum samej funkcji:
$$\sup_{x \in \mathbb{R}} f_n(x) = \sup_{x \in \mathbb{R}} \left( n \sin\left(\frac{x}{n^2}\right) \right) = n \cdot 1 = n$$
Warunek $\sup_{\mathbb{R}} f_n \ge n$ jest ściśle spełniony. $\blacksquare$

##### 34. Podać przykład szeregu funkcyjnego $f(x) = \sum_{n=0}^\infty f_n(x)$, który jest
zbieżny punktowo na $\mathbb{R}$, wszystkie $f_n$ są ciągłe, ale mimo to $f$ nie jest funkcją ciągłą.
##### Odpowiedź
Rozważmy szereg funkcyjny, którego wyrazami są:

$$f_n(x) = \frac{x^2}{(1+x^2)^n} \quad \text{dla } x \in \mathbb{R}, \quad n \in \mathbb{N}$$
Czyli badamy funkcję:
$$f(x) = \sum_{n=0}^\infty \frac{x^2}{(1+x^2)^n}$$
**1. Ciągłość wyrazów szeregu:**
Dla każdego ustalonego $n \in \mathbb{N}$, funkcja $f_n(x)$ jest funkcją wymierną. Ponieważ mianownik $(1+x^2)^n$ jest zawsze ściśle dodatni (dla każdego $x \in \mathbb{R}$ wynosi co najmniej $1$), funkcja ta nie ma punktów nieciągłości. Zatem wszystkie $f_n$ są funkcjami ciągłymi na $\mathbb{R}$.

**2. Zbieżność punktowa i postać funkcji granicznej:**
Aby zbadać zbieżność, sumujemy ten szereg oddzielnie dla $x=0$ oraz dla $x \neq 0$.
- **Dla $x = 0$:**
    Każdy wyraz szeregu zeruje się, ponieważ w liczniku mamy $0^2 = 0$.
    $$f(0) = \sum_{n=0}^\infty 0 = 0$$
- **Dla $x \neq 0$:**
    Wyrażenie pod sumą tworzy nieskończony szereg geometryczny. Pierwszy wyraz (dla $n=0$) to $a_0 = x^2$, a iloraz szeregu wynosi $q = \frac{1}{1+x^2}$.
    Ponieważ $x \neq 0$, zachodzi $1+x^2 > 1$, a co za tym idzie $0 < q < 1$. Szereg jest zatem zbieżny. Obliczamy jego sumę ze wzoru $S = \frac{a_0}{1-q}$:
    $$f(x) = \frac{x^2}{1 - \frac{1}{1+x^2}} = \frac{x^2}{\frac{1+x^2-1}{1+x^2}} = \frac{x^2}{\frac{x^2}{1+x^2}} = x^2 \cdot \frac{1+x^2}{x^2} = 1 + x^2$$
Otrzymujemy więc zbieżność punktową na całej prostej do funkcji:
$$f(x) = \begin{cases} 0 & \text{dla } x = 0 \\ 1+x^2 & \text{dla } x \neq 0 \end{cases}$$

**3. Brak ciągłości sumy szeregu:**
Funkcja graniczna $f(x)$ jest nieciągła w punkcie $x=0$. Obliczając obustronną granicę funkcji w zerze, otrzymujemy:
$$\lim_{x \to 0} f(x) = \lim_{x \to 0} (1+x^2) = 1$$
Ponieważ granica ta nie jest równa wartości funkcji w tym punkcie ($1 \neq 0$), suma szeregu funkcyjnego ciągłych wyrazów w oczywisty sposób okazała się funkcją nieciągłą. $\blacksquare$
##### 35. Podać przykład funkcji nieciągłej $f\colon \R\to \R$, która ma funkcję pierwotną. 
##### Odpowiedź
$$f(x) = \begin{cases} 4x + 2x \sin\left(\frac{1}{x}\right) - \cos\left(\frac{1}{x}\right) & \text{dla } x \neq 0 \\ 0 & \text{dla } x = 0 \end{cases}$$

**2. Funkcja pierwotna $F(x)$:**
Funkcją pierwotną (czyli taką, że $F'(x) = f(x)$ dla każdego $x \in \mathbb{R}$) jest:
$$F(x) = \begin{cases} 2x^2 + x^2 \sin\left(\frac{1}{x}\right) & \text{dla } x \neq 0 \\ 0 & \text{dla } x = 0 \end{cases}$$

**A. Dlaczego $f(x)$ jest nieciągła w zerze?**
Badamy granicę funkcji przy $x \to 0$:

$$\lim_{x \to 0} \left[ 4x + 2x \sin\left(\frac{1}{x}\right) - \cos\left(\frac{1}{x}\right) \right]$$
Pierwsze dwa składniki dążą do zera: $4x \to 0$ oraz $2x \sin(1/x) \to 0$ (bo sinus jest ograniczony).

Jednakże ostatni składnik, $\cos(1/x)$, oscyluje nieskończenie wiele razy między $-1$ a $1$, gdy $x$ zbliża się do zera. Z tego powodu **granica funkcji w zerze nie istnieje**, więc funkcja nie może być w tym punkcie ciągła.

**B. Dlaczego $F(x)$ jest funkcją pierwotną dla $f(x)$?**
Musimy wykazać, że pochodna $F'(x)$ istnieje na całej prostej i jest równa $f(x)$.
- **Dla $x \neq 0$** używamy standardowych wzorów na pochodną iloczynu i funkcji złożonej:
$$F'(x) = \left( 2x^2 + x^2 \sin\left(\frac{1}{x}\right) \right)' = 4x + 2x \sin\left(\frac{1}{x}\right) + x^2 \cos\left(\frac{1}{x}\right) \cdot \left(-\frac{1}{x^2}\right)$$
$$F'(x) = 4x + 2x \sin\left(\frac{1}{x}\right) - \cos\left(\frac{1}{x}\right) = f(x)$$
- **Dla $x = 0$** nie możemy użyć gotowych wzorów (bo pochodne składników tam nie istnieją). Musimy policzyć pochodną z definicji (iloraz różnicowy):
$$F'(0) = \lim_{h \to 0} \frac{F(h) - F(0)}{h} = \lim_{h \to 0} \frac{2h^2 + h^2 \sin\left(\frac{1}{h}\right) - 0}{h} = \lim_{h \to 0} \left( 2h + h \sin\left(\frac{1}{h}\right) \right)$$
Ponieważ sinus jest ograniczony, a $h \to 0$, cała ta granica wynosi $0$.
A zatem $F'(0) = 0$, co z kolei zgadza się z przyjętą przez nas wartością $f(0) = 0$.
Zatem $F'(x) = f(x)$ dla każdego $x \in \mathbb{R}$. 

##### 36. Podać przykład szeregu funkcyjnego, który jest zbieżny jednostajnie na każdym przedziale domkniętym $[-M,M]$, ale nie jest zbieżny jednostajnie na całej prostej. 
##### Odpowiedź
Rozważmy szereg funkcyjny:
$$\sum_{n=1}^\infty f_n(x) = \sum_{n=1}^\infty \frac{x^2}{n^2 + x^2} \quad \text{dla } x \in \mathbb{R}$$
**1. Zbieżność jednostajna na przedziale $[-M, M]$:**
Niech $M > 0$ będzie dowolną ustaloną liczbą rzeczywistą. Dla każdego argumentu $x \in [-M, M]$ oraz dla każdego $n \in \mathbb{N}_+$ możemy oszacować wyraz ogólny szeregu:
$$|f_n(x)| = \frac{x^2}{n^2 + x^2} \le \frac{x^2}{n^2} \le \frac{M^2}{n^2}$$
Ponieważ szereg liczbowy $\sum_{n=1}^\infty \frac{M^2}{n^2} = M^2 \sum_{n=1}^\infty \frac{1}{n^2}$ jest zbieżny, to na mocy kryterium Weierstrassa badany szereg funkcyjny jest bezwzględnie i jednostajnie zbieżny na przedziale $[-M, M]$.

**2. Brak zbieżności jednostajnej na $\mathbb{R}$:**
Warunkiem koniecznym zbieżności jednostajnej szeregu funkcyjnego $\sum f_n(x)$ na danym zbiorze jest zbieżność jednostajna ciągu jego wyrazów do zera, co oznacza, że musi zachodzić $\lim_{n \to \infty} \left( \sup_{x \in \mathbb{R}} |f_n(x)| \right) = 0$.
Zbadajmy supremum wyrazu ogólnego na całej prostej:
$$\sup_{x \in \mathbb{R}} f_n(x) = \sup_{x \in \mathbb{R}} \frac{x^2}{n^2 + x^2} = \lim_{x \to \infty} \frac{1}{n^2\left(\frac{1}{x^2}\right) + 1} = 1$$
Dla każdego $n \in \mathbb{N}_+$ supremum to wynosi dokładnie $1$. Ponieważ ciąg supremów jest stały i nie dąży do zera, warunek konieczny nie jest spełniony. Szereg nie może być zatem jednostajnie zbieżny na $\mathbb{R}$. $\blacksquare$


### Szeregi potęgowe
##### 37. Podać definicję granicy górnej i granicy dolnej ciągu liczb rzeczywistych.
##### Odpowiedź
Niech $(b_n)$ będzie ciągiem liczb rzeczywistych
**Definicja 1**
**Granicą górną** ciągu $(b_n)$ nazywamy element zbioru $\R \cup \{\pm \infty\}$ określony następująco
$$\limsup_{n \to \infty} b_n := \inf _{n \in N} (\sup_{m \ge n}b_m)$$
**Granicą dolną** ciągu $(b_n)$ nazywamy element zbioru $\R \cup \{\pm \infty\}$ określony następująco
$$\liminf_{n \to \infty} b_n := \sup _{n \in N} (\inf_{m \ge n}b_m)$$
Prawdziwe są równości
$$\limsup_{n\to \infty} b_n = \inf_{n \in \N}(\sup_{m \ge n} b_m) = \lim_{n \to \infty} (\sup_{m \ge n} b_m)$$
$$\liminf_{n\to \infty} b_n = \sup_{n \in \N}(\inf_{m \ge n} b_m) = \lim_{n \to \infty} (\inf_{m \ge n} b_m)$$
**Definicja 2**
Niech $A$ oznacza zbiór wszystkich punktów skupienia ciągu $a_n$, a zatem $a \in A \iff$ istnieje podciąg $(a_{n_i})$ zbieżny do $a$. Tak określony zbiór $A$ nazywamy **zbiorem granic częściowych** ciągu $(a_n)$.  Definiujemy
$$\limsup_{n\to\infty} a_n = \sup A \quad \quad \liminf_{n\to\infty} a_n = \inf A$$





##### 38. Podać przykład ciągu liczb rzeczywistych, który ma nieskończenie wiele granic częściowych. (granica częściowa to punkt skupienia)
##### Odpowiedź
Rozważamy ciąg $(a_n)$ powstający poprzez wypisywanie kolejnych, coraz dłuższych ciągów skończonych (bloków) liczb naturalnych:
- Blok 1: $(1)$
- Blok 2: $(1, 2)$
- Blok 3: $(1, 2, 3)$
- Blok 4: $(1, 2, 3, 4)$
- ... i tak w nieskończoność.

Wypisując je jednym ciągiem, otrzymujemy:
$$(a_n) = (1, \;\; 1, 2, \;\; 1, 2, 3, \;\; 1, 2, 3, 4, \;\; 1, 2, 3, 4, 5, \dots)$$
**Teza:**
Zbiorem granic częściowych tego ciągu jest cały zbiór liczb naturalnych dodatnich $\mathbb{N}_+$. Ponieważ zbiór ten jest nieskończony, ciąg ma nieskończenie wiele (a dokładnie: przeliczalnie wiele) granic częściowych.

**Krok 1: Występowanie dowolnej liczby w ciągu**
Niech $k \in \mathbb{N}_+$ będzie dowolnie wybraną liczbą naturalną (np. $k = 3$, $k = 100$ czy $k = 1000000$).
Zastanówmy się, w których blokach pojawia się liczba $k$.
Z konstrukcji ciągu wynika, że $m$-ty blok składa się z liczb od $1$ do $m$. Zatem liczba $k$ znajduje się w każdym bloku o indeksie $m \ge k$.
Ponieważ bloków jest nieskończenie wiele, każda ustalona liczba naturalna $k$ występuje w naszym ciągu **nieskończenie wiele razy**.

**Krok 2: Konstrukcja zbieżnego podciągu**
Z definicji granicy częściowej wiemy, że musimy wskazać podciąg zbieżny do naszej wybranej liczby $k$.
Skoro liczba $k$ powtarza się w ciągu nieskończenie wiele razy (pojawia się dokładnie raz w każdym bloku począwszy od $k$-tego bloku), to możemy utworzyć podciąg $(a_{n_i})$ składający się _wyłącznie_ z samej liczby $k$.

**Krok 3: Wniosek**
Każdy ciąg stały jest w sposób oczywisty zbieżny, a jego granicą jest ta właśnie stała wartość. Zatem:
$$\lim_{i \to \infty} a_{n_i} = k$$
Wykazaliśmy, że dla dowolnej liczby naturalnej $k$ potrafimy skonstruować podciąg zbieżny dokładnie do $k$. Oznacza to, że każda liczba naturalna jest granicą częściową tego ciągu. $\blacksquare$


##### 39. Podać przykład szeregu potęgowego $\sum_{n=0}^\infty a_nz^n$, który ma promień zbieżności $R=2026$.
##### Odpowiedz
$$ \sum_{n=0}^\infty \frac{1}{2026^n} z^n $$
**Uzasadnienie:**
Współczynniki szeregu potęgowego to $a_n = \frac{1}{2026^n}$.
Zgodnie z twierdzeniem Cauchy'ego-Hadamarda promień zbieżności $R$ dany jest wzorem:
$$ R = \frac{1}{\limsup_{n \to \infty} \sqrt[n]{|a_n|}} $$
Obliczamy granicę:
$$ \lim_{n \to \infty} \sqrt[n]{\left| \frac{1}{2026^n} \right|} = \lim_{n \to \infty} \frac{1}{2026} = \frac{1}{2026} $$
Stąd promień zbieżności wynosi:
$$ R = \frac{1}{\frac{1}{2026}} = 2026 \quad \blacksquare $$

##### 40. Podać przykład szeregu potęgowego $\sum_{n=0}^\infty a_nz^n$, który jest zbieżny na zbiorze $\{z\in \C \colon |z|<2026\}$ i rozbieżny na zbiorze $\{z\in \C \colon |z|\ge 2026\}$.
##### Odpowiedź
$$ \sum_{n=0}^\infty \frac{1}{2026^n} z^n $$
**1. Zbieżność dla $|z| < 2026$:**
Zgodnie ze wzorem Cauchy'ego-Hadamarda wyznaczamy promień zbieżności $R$:
$$ R = \frac{1}{\limsup_{n \to \infty} \sqrt[n]{|a_n|}} = \frac{1}{\lim_{n \to \infty} \sqrt[n]{\frac{1}{2026^n}}} = \frac{1}{\frac{1}{2026}} = 2026 $$
Z ogólnej teorii szeregów potęgowych wiemy, że szereg jest zbieżny (i to bezwzględnie) wewnątrz koła zbieżności, a zatem na zbiorze $\{z \in \mathbb{C} \colon |z| < 2026\}$.

**2. Rozbieżność dla $|z| \ge 2026$:**
Sprawdzamy warunek konieczny zbieżności szeregu, badając granicę modułu wyrazu ogólnego dla $z$ spełniających warunek $|z| \ge 2026$:
$$ \lim_{n \to \infty} |a_n z^n| = \lim_{n \to \infty} \left| \frac{z^n}{2026^n} \right| = \lim_{n \to \infty} \left( \frac{|z|}{2026} \right)^n $$
Skoro $|z| \ge 2026$, to podstawa potęgi $\frac{|z|}{2026} \ge 1$. Wobec tego ciąg $(|a_n z^n|)_{n=0}^\infty$ jest stale równy $1$ (gdy $|z| = 2026$) lub dąży do $+\infty$ (gdy $|z| > 2026$).
W żadnym z tych przypadków ciąg wyrazów szeregu nie dąży do zera, zatem **warunek konieczny zbieżności nie jest spełniony**. Szereg jest kategorycznie rozbieżny na całym zbiorze $\{z \in \mathbb{C} \colon |z| \ge 2026\}$, wliczając w to brzeg koła zbieżności. $\blacksquare$

##### 41. Podać przykład szeregu potęgowego $\sum_{n=0}^\infty a_nz^n$, który jest zbieżny na zbiorze $\{z\in \C \colon |z|\le 2026\}$ i rozbieżny na zbiorze $\{z\in \C \colon |z|> 2026\}$.
##### Odpowiedź
$$ \sum_{n=1}^\infty \frac{1}{n^2 \cdot 2026^n} z^n $$
**1. Promień zbieżności:**
Obliczamy promień zbieżności $R$ ze wzoru d'Alemberta (*albo normalnie z Cauchy'ego-Hadamarda*):
$$ R = \lim_{n \to \infty} \left| \frac{a_n}{a_{n+1}} \right| = \lim_{n \to \infty} \frac{(n+1)^2 \cdot 2026^{n+1}}{n^2 \cdot 2026^n} = 2026 \cdot \lim_{n \to \infty} \left( \frac{n+1}{n} \right)^2 = 2026 \cdot 1 = 2026 $$
Z teorii szeregów potęgowych wiemy, że szereg jest zbieżny we wnętrzu koła, czyli dla $|z| < 2026$, oraz rozbieżny na zewnątrz, czyli dla $|z| > 2026$.

**2. Zbieżność na brzegu koła ($|z| = 2026$):**
Musimy sprawdzić, co dzieje się dokładnie na okręgu stanowiącym brzeg koła zbieżności. Niech $z$ będzie dowolną liczbą zespoloną taką, że $|z| = 2026$.
Badamy zbieżność bezwzględną naszego szeregu na tym zbiorze:
$$ \sum_{n=1}^\infty \left| \frac{1}{n^2 \cdot 2026^n} z^n \right| = \sum_{n=1}^\infty \frac{|z|^n}{n^2 \cdot 2026^n} = \sum_{n=1}^\infty \frac{2026^n}{n^2 \cdot 2026^n} = \sum_{n=1}^\infty \frac{1}{n^2} $$
Otrzymaliśmy klasyczny szereg harmoniczny rzędu $p=2$. Ponieważ $2 > 1$, szereg ten jest zbieżny.
Ze zbieżności bezwzględnej wynika zbieżność zwykła, a zatem badany szereg potęgowy jest zbieżny dla każdego $z$ z brzegu koła.

**Podsumowanie:**
Ponieważ dodaliśmy czynnik $n^2$ do mianownika, "wzmocniliśmy" wyraz ogólny na tyle, że seria zbiega nawet na granicy koła zbieżności. Ostatecznie szereg zbiega dokładnie na zbiorze domkniętym $\{z \in \mathbb{C} \colon |z| \le 2026\}$ i bezwzględnie rozbiega się wszędzie poza nim. $\blacksquare$

##### 42. Podać przykład szeregu potęgowego $\sum_{n=0}^\infty a_nz^n$, który jest zbieżny na zbiorze $\{z\in \C \colon |z|< 2026\}$, rozbieżny na zbiorze $\{z\in \C \colon |z|> 2026\}$, a na okręgu $\{z\in \C\colon |z|=2026\}$ istnieją zarówno punkty, w których szereg jest zbieżny, jak i punkty, w których jest rozbieżny.
##### Odpowiedź
$$ \sum_{n=1}^\infty \frac{1}{n \cdot 2026^n} z^n $$
**1. Promień zbieżności i wnętrze koła:**
Wyznaczamy promień zbieżności $R$ za pomocą wzoru d'Alemberta:
$$ R = \lim_{n \to \infty} \left| \frac{a_n}{a_{n+1}} \right| = \lim_{n \to \infty} \frac{(n+1) \cdot 2026^{n+1}}{n \cdot 2026^n} = 2026 \cdot \lim_{n \to \infty} \left( 1 + \frac{1}{n} \right) = 2026 $$
Z twierdzenia Cauchy'ego-Hadamarda wynika, że szereg jest bezwzględnie zbieżny na zbiorze $\{z \in \mathbb{C} \colon |z| < 2026\}$ oraz rozbieżny na zbiorze $\{z \in \mathbb{C} \colon |z| > 2026\}$.

**2. Badanie zbieżności na brzegu koła ($|z| = 2026$):**
Rozważmy dwa punkty leżące na okręgu zbieżności:
- **Punkt rozbieżności:** Niech $z = 2026$.
Podstawiając do szeregu, otrzymujemy:
$$ \sum_{n=1}^\infty \frac{1}{n \cdot 2026^n} (2026)^n = \sum_{n=1}^\infty \frac{1}{n} $$
Otrzymaliśmy klasyczny szereg harmoniczny, który jest **rozbieżny** (jego sumy częściowe dążą do nieskończoności).
- **Punkt zbieżności:** Niech $z = -2026$.
Podstawiając do szeregu, otrzymujemy:
$$ \sum_{n=1}^\infty \frac{1}{n \cdot 2026^n} (-2026)^n = \sum_{n=1}^\infty \frac{(-1)^n}{n} $$
Otrzymaliśmy anharmoniczny szereg naprzemienny. Ponieważ ciąg $b_n = \frac{1}{n}$ jest malejący i dąży do zera ($\lim_{n \to \infty} \frac{1}{n} = 0$), to na mocy kryterium Leibniza szereg ten jest **zbieżny** (ściślej: zbieżny warunkowo do wartości $-\ln 2$).

**Podsumowanie:**
Czynnik $n$ w mianowniku sprawia, że wyraz ogólny na brzegu koła zbiega do zera, co jest warunkiem koniecznym, ale niewystarczającym do bezwzględnej zbieżności. To otwiera drogę do zbieżności warunkowej (jak w punkcie $z = -2026$) przy jednoczesnym zachowaniu rozbieżności w punktach bez oscylacji znaku (jak w punkcie $z = 2026$). $\blacksquare$

##### 43. Załóżmy, że szeregi potęgowe $\sum_{n=0}^\infty a_nx^n$, $\sum_{n=0}^\infty b_nx^n$ i $\sum_{n=0}^\infty (a_n + b_n)x^n$ mają promienie zbieżności $R_1, R_2, R_3$, odpowiednio. Czy może się zdarzyć, że:
* $R_1 = 1, R_2 = R_3 = 2$?
* $R_1 = R_2 = 1$, ale $R_3 = 2$?
##### Odpowiedz
**(a) Nie.**
Z własności promieni zbieżności szeregów potęgowych wynika, że jeżeli $R_1 \neq R_2$, to promień zbieżności sumy tych szeregów wynosi dokładnie:
$$R_3 = \min(R_1, R_2)$$
**Dowód:**
Bez straty ogólności załóżmy, że $R_1 < R_2$.

Dla każdego $x \in \R$ (lub $\C$) takiego, że $R_1 < |x| < R_2$, szereg $\sum_{n=0}^\infty b_n x^n$ jest zbieżny, natomiast szereg $\sum_{n=0}^\infty a_n x^n$ jest rozbieżny. Z faktu, że suma szeregu zbieżnego i rozbieżnego jest szeregiem rozbieżnym, wynika natychmiast rozbieżność szeregu $\sum_{n=0}^\infty (a_n + b_n) x^n$ dla $|x| \in (R_1, R_2)$. Stąd wnioskujemy, że $R_3 \le R_1$.

Z drugiej strony, dla $|x| < R_1$, oba szeregi $\sum a_n x^n$ oraz $\sum b_n x^n$ są bezwzględnie zbieżne, zatem ich suma również zbiega bezwzględnie, co oznacza, że $R_3 \ge R_1$.

W konsekwencji $R_3 = R_1$.

**(b) Tak.**
Możliwe jest dobranie takich ciągów $(a_n)$ i $(b_n)$, których wiodące człony warunkujące promień zbieżności zredukują się przy dodawaniu.
Zdefiniujmy ciągi:
$$a_n = 1$$
$$b_n = \left(\frac{1}{2}\right)^n - 1$$
dla każdego $n \in \N$.

Wyznaczamy promienie zbieżności, korzystając ze wzoru Cauchy'ego-Hadamarda $R = \left(\limsup_{n \to \infty} \sqrt[n]{|c_n|}\right)^{-1}$:
1. Dla szeregu $\sum_{n=0}^\infty a_n x^n$:
$$R_1 = \frac{1}{\limsup_{n \to \infty} \sqrt[n]{1}} = \frac{1}{1} = 1$$
2. Dla szeregu $\sum_{n=0}^\infty b_n x^n$:
Zauważmy, że $\lim_{n \to \infty} b_n = -1$. Zatem dla dostatecznie dużych $n$ zachodzi $|b_n| = 1 - 2^{-n}$.
$$R_2 = \frac{1}{\limsup_{n \to \infty} \sqrt[n]{1 - 2^{-n}}} = \frac{1}{1} = 1$$
3. Dla szeregu sumy $\sum_{n=0}^\infty (a_n + b_n) x^n$:
Wyraz ogólny sumy to $a_n + b_n = 1 + \left(\frac{1}{2}\right)^n - 1 = \left(\frac{1}{2}\right)^n$.
$$R_3 = \frac{1}{\limsup_{n \to \infty} \sqrt[n]{(1/2)^n}} = \frac{1}{1/2} = 2$$
Wskazany przykład ściśle realizuje wszystkie założenia. $\blacksquare$

##### 44. Podać przykład funkcji parzystej $f\colon \R\to [0,1]$, która jest klasy $C^\infty$ na całej prostej $\R$, ale jej szereg potęgowy $\sum_{n=0}^\infty a_n x^n$ jest zbieżny tylko dla $x\in (-2026,2026)$.
##### Odpowiedź
Rozważmy funkcję określoną wzorem:
$$f(x) = \frac{1}{1 + \left(\frac{x}{2026}\right)^2}$$
**1. Parzystość:**
Dla każdego $x \in \mathbb{R}$ zachodzi:
$$f(-x) = \frac{1}{1 + \left(\frac{-x}{2026}\right)^2} = \frac{1}{1 + \left(\frac{x}{2026}\right)^2} = f(x)$$
Zatem funkcja jest parzysta.

**2. Zbiór wartości w $[0, 1]$:**
Dla dowolnej liczby rzeczywistej $x$, wyrażenie $\left(\frac{x}{2026}\right)^2$ jest nieujemne. Oznacza to, że mianownik ułamka jest zawsze większy lub równy $1$. Wobec tego:
$$0 < \frac{1}{1 + \left(\frac{x}{2026}\right)^2} \le 1$$
Funkcja przyjmuje wartości wyłącznie z przedziału $(0, 1]$, który w sposób oczywisty zawiera się w $[0, 1]$.

**3. Różniczkowalność (klasa $C^\infty$ na $\mathbb{R}$):**
Funkcja $f$ jest funkcją wymierną (ilorazem wielomianów). Jej mianownik, $1 + \left(\frac{x}{2026}\right)^2$, nie posiada żadnych pierwiastków rzeczywistych (nigdy się nie zeruje). Z ogólnych twierdzeń analizy wynika, że funkcja wymierna jest nieskończenie wiele razy różniczkowalna wszędzie tam, gdzie mianownik jest różny od zera. Zatem $f \in C^\infty(\mathbb{R})$.

**4. Szereg potęgowy i jego zbieżność:**
Aby znaleźć szereg potęgowy (szereg Taylora wokół zera) tej funkcji, możemy skorzystać ze wzoru na sumę szeregu geometrycznego:
$$\frac{1}{1 - q} = \sum_{n=0}^\infty q^n \quad \text{dla } |q| < 1$$
Podstawiając $q = -\left(\frac{x}{2026}\right)^2$, otrzymujemy:
$$f(x) = \frac{1}{1 - \left(-\left(\frac{x}{2026}\right)^2\right)} = \sum_{n=0}^\infty \left(-\left(\frac{x}{2026}\right)^2\right)^n = \sum_{n=0}^\infty \frac{(-1)^n}{2026^{2n}} x^{2n}$$
Zbieżność tego szeregu jest ściśle podyktowana założeniem $|q| < 1$, czyli:
$$\left| -\left(\frac{x}{2026}\right)^2 \right| < 1 \iff \frac{x^2}{2026^2} < 1 \iff x^2 < 2026^2 \iff |x| < 2026$$
Wynika stąd bezpośrednio, że:
- Dla $x \in (-2026, 2026)$ szereg jest bezwzględnie zbieżny (i równy $f(x)$).
- Dla $x = 2026$ oraz $x = -2026$ otrzymujemy szereg $\sum_{n=0}^\infty (-1)^n$, który z racji braku spełnienia warunku koniecznego (wyraz ogólny nie dąży do zera) jest **rozbieżny**.
- Dla $|x| > 2026$ wyraz ogólny szeregu również nie dąży do zera, powodując rozbieżność.

Jest to klasyczny przykład pokazujący, że gładkość funkcji na całej osi rzeczywistej nie gwarantuje globalnej zbieżności jej szeregu Taylora – zjawisko to wynika z faktu, że promień zbieżności jest ograniczony przez osobliwości funkcji na płaszczyźnie zespolonej (w tym wypadku funkcja ma bieguny zespolone w punktach $z = \pm 2026i$). $\blacksquare$

##### 45. Podać przykład funkcji nieparzystej $f\colon \R\to [-1,1]$, która jest klasy $C^\infty$ na całej prostej $\R$, ale jej szereg potęgowy $\sum_{n=0}^\infty a_n x^n$ jest zbieżny tylko dla $x\in (-2026,2026)$.
##### Odpowiedź
Rozważmy funkcję określoną wzorem:
$$f(x) = \frac{2 \cdot \frac{x}{2026}}{1 + \left(\frac{x}{2026}\right)^2}$$
**1. Nieparzystość:**
Dla każdego $x \in \mathbb{R}$ zachodzi:
$$f(-x) = \frac{2 \cdot \frac{-x}{2026}}{1 + \left(\frac{-x}{2026}\right)^2} = - \frac{2 \cdot \frac{x}{2026}}{1 + \left(\frac{x}{2026}\right)^2} = -f(x)$$
Funkcja jest nieparzysta.

**2. Zbiór wartości w $[-1, 1]$:**
Podstawmy dla wygody $u = \frac{x}{2026}$. Wówczas badana funkcja przyjmuje postać $g(u) = \frac{2u}{1+u^2}$.
Z klasycznej nierówności między średnią arytmetyczną a geometryczną (lub ze wzoru skróconego mnożenia $(1 \pm u)^2 \ge 0$) wiemy, że dla każdej liczby rzeczywistej $u$ zachodzi nierówność $1 + u^2 \ge 2|u|$.
Dzieląc obie strony przez dodatni mianownik $1+u^2$, otrzymujemy:
$$\frac{2|u|}{1+u^2} \le 1 \implies -1 \le \frac{2u}{1+u^2} \le 1$$
Wracając do zmiennej $x$, mamy gwarancję, że dla każdego $x \in \mathbb{R}$ zachodzi $-1 \le f(x) \le 1$. Zbiór wartości mieści się w przedziale $[-1, 1]$ (swoje ekstrema globalne osiąga w punktach $x = 2026$ oraz $x = -2026$, gdzie przyjmuje odpowiednio wartości $1$ oraz $-1$).

**3. Różniczkowalność (klasa $C^\infty$ na $\mathbb{R}$):**
Podobnie jak w poprzednim zadaniu, funkcja $f$ jest ilorazem wielomianów (po uproszczeniu: $f(x) = \frac{2 \cdot 2026 \cdot x}{2026^2 + x^2}$). Jej mianownik nie ma rzeczywistych miejsc zerowych ($2026^2 + x^2 \ge 2026^2 > 0$). Jest więc nieskończenie wiele razy różniczkowalna na całej prostej.

**4. Szereg potęgowy i przedział zbieżności:**
Rozwijamy funkcję w szereg Maclaurina, opierając się na rozwinięciu szeregu geometrycznego $\frac{1}{1-q} = \sum_{n=0}^\infty q^n$:
$$f(x) = 2 \left(\frac{x}{2026}\right) \cdot \frac{1}{1 - \left( -\left(\frac{x}{2026}\right)^2 \right)}$$
$$f(x) = 2 \left(\frac{x}{2026}\right) \cdot \sum_{n=0}^\infty \left( - \left(\frac{x}{2026}\right)^2 \right)^n = 2 \sum_{n=0}^\infty (-1)^n \left(\frac{x}{2026}\right)^{2n+1}$$
Warunkiem zbieżności tego szeregu jest ograniczenie ilorazu $|q| < 1$, a więc:
$$\left| -\left(\frac{x}{2026}\right)^2 \right| < 1 \iff \frac{x^2}{2026^2} < 1 \iff |x| < 2026$$
Z tego wynika zbieżność na przedziale $(-2026, 2026)$.
Sprawdźmy brzeg przedziału:
- Dla $x = 2026$: Otrzymujemy szereg $2 \sum_{n=0}^\infty (-1)^n 1^{2n+1} = 2 \sum_{n=0}^\infty (-1)^n$, który z powodu oscylacji wyrazu ogólnego nie spełnia warunku koniecznego, a więc jest **rozbieżny**.
- Dla $x = -2026$: Otrzymujemy szereg $2 \sum_{n=0}^\infty (-1)^n (-1)^{2n+1} = -2 \sum_{n=0}^\infty (-1)^n$, co również prowadzi do oscylacji bez zaniku do zera. **Rozbieżny**.
- Dla $|x| > 2026$: Wyraz ogólny dąży do nieskończoności co do modułu, więc szereg kategorycznie rozbiega się.
Przedziałem zbieżności jest dokładnie $(-2026, 2026)$. $\blacksquare$

### Całki
##### 46. Podać definicję funkcji pierwotnej i całki nieoznaczonej.
##### Odpowiedź
Funkcja pierwotna funkcji $f$ to funkcja $F$ taka, że $F' = f$. Całka nieoznaczona funkcji $f$ to rodzina jej funkcji pierwotnych. Oznaczamy $\int f(x) dx = F + C$.

##### 47.  Podać przykład funkcji $f : R \backslash Z → R$, gdzie Z jest skończony lub przeliczalny, takiej, że f ma funkcję pierwotną, ale nie jest prawdą, że dla każdych jej dwóch funkcji pierwotnych $F1, F2$ zachodzi warunek: $F1 − F2$ jest funkcją stałą na $R \backslash Z$.
##### Odpowiedź
Wybieramy $Z = \{0\}$ oraz $f(x) = 2x$. Definiujemy $F_1(x) = x^2 + C_1$ oraz $F_2(x) = \begin{cases} x^2 + C_2 \text{ dla } x<0 \\ x^2 + C_3 \text{ dla } x>0 \end{cases}$ gdzie $C_2 \ne C_3$. Wówczas $F_1 - F_2 = C_1 - C_2$ dla liczb ujemnych oraz $F_1 - F_2 = C_1 - C_3$ dla dodatnich. 


###### 48. Podać definicję całki oznaczonej Newtona i uzasadnić jej poprawność.
##### Odpowiedź
Niech $f: [a,b] \to \R$ będzie funkcją ciągłą.

Całka oznaczona funkcji $f$ na przedziale $[a,b]$ to liczba
$$\int_a^b f(x)dx = F(b) -F(a)$$
gdzie $F$ jest dowolną funkcją pierwotną funkcji $f$.
Poprawność definicji
Definicja nie zależy od wyboru funkcji $F$ pierwotnej dla $f$: jeśli $F_1$ jest inną funkcją pierwotną $f$, to $F_1 = F + \text{const}$ i dlatego $F_1(b) - F_1(a) = F(b)-F(a)$.

##### 49. Podać przykład ciągu funkcji ciągłych $f_n\colon [0,1]\to [0,\infty)$, $f_n(0)=f_n(1)=0$ dla wszystkich $n\in \N$, $f_n(x)\to 0$ dla $n\to\infty$ punktowo na $[0,1]$, ale $\int_0^1 f_n(x)\, dx\to 2026$ dla $n\to \infty$.
##### Odpowiedź
$$f_n(x) = \begin{cases}

2026 n^2 x & \text{dla } x \in \left[0, \frac{1}{n}\right] \\

2026 n^2 \left(\frac{2}{n} - x\right) & \text{dla } x \in \left(\frac{1}{n}, \frac{2}{n}\right] \\

0 & \text{dla } x \in \left(\frac{2}{n}, 1\right]

\end{cases}$$

**2. Ciągłość i nieujemność**
Badamy zgodność wartości w punktach brzegowych przedziałów sklejenia:
W punkcie $x = \frac{1}{n}$:
$$ \lim_{x \to \frac{1}{n}^-} f_n(x) = 2026 n^2 \cdot \frac{1}{n} = 2026 n $$
$$ \lim_{x \to \frac{1}{n}^+} f_n(x) = 2026 n^2 \left(\frac{2}{n} - \frac{1}{n}\right) = 2026 n $$
W punkcie $x = \frac{2}{n}$:
$$ \lim_{x \to \frac{2}{n}^-} f_n(x) = 2026 n^2 \left(\frac{2}{n} - \frac{2}{n}\right) = 0 $$
$$ \lim_{x \to \frac{2}{n}^+} f_n(x) = 0 $$
Zgodność granic jednostronnych i wartości w punktach podziału dowodzi ciągłości funkcji $f_n$ na $[0,1]$. Z postaci wzorów bezpośrednio wynika, że $f_n(x) \ge 0$ dla wszystkich $x \in [0, 1]$. Zatem przeciwdziedzina to $[0, \infty)$.

**3. Warunki brzegowe**
Bezpośrednio z definicji wyliczamy $f_n(0) = 2026 n^2 \cdot 0 = 0$.
Ponieważ dla $n \ge 2$ zachodzi $\frac{2}{n} \le 1$, punkt $x = 1$ należy do przedziału $[\frac{2}{n}, 1]$. Zatem $f_n(1) = 0$.

**4. Zbieżność punktowa**
Wykazujemy, że $\forall x \in [0, 1] \lim_{n \to \infty} f_n(x) = 0$.
Rozpatrujemy dwa przypadki:
Przypadek A: $x = 0$. Wówczas dla każdego $n$ zachodzi $f_n(0) = 0$, więc granica $\lim_{n \to \infty} f_n(0) = 0$.
Przypadek B: $x \in (0, 1]$. Dla każdego $n > N$ zachodzi nierówność $\frac{2}{n} \le \frac 2N \le x$ dla pewnego $x$. Z definicji ciągu funkcji, dla wszystkich $n > N$ punkt $x$ wpada do przedziału $(\frac{2}{n}, 1]$, na którym $f_n(x) = 0$.

Skoro ciąg $(f_n(x))$ jest od pewnego miejsca stały i równy $0$, to $\lim_{n \to \infty} f_n(x) = 0$.

**5. Granica całek**
Ponieważ $f_n$ jest nieujemną funkcją na $[0, 1]$, jej całka Riemanna wyraża pole powierzchni pod jej wykresem. Wykres na przedziale $[0, \frac{2}{n}]$ tworzy trójkąt o podstawie długości $b = \frac{2}{n}$ oraz wysokości równej $h = f_n(\frac{1}{n}) = 2026 n$. Poza tym przedziałem funkcja jest zerowa.

Obliczamy całkę:
$$\int_0^1 f_n(x) \, dx = \frac{1}{2} \cdot b \cdot h = \frac{1}{2} \cdot \frac{2}{n} \cdot 2026 n = 2026$$

Otrzymujemy, że dla każdego $n \ge 2$ całka $\int_0^1 f_n(x) \, dx$ jest wartością stałą równą $2026$.
	
Wobec tego granica ciągu stałego wynosi $\lim_{n \to \infty} 2026 = 2026$. $\blacksquare$ 

##### 50. Podać definicję sumy górnej i sumy dolnej Riemanna dla funkcji ograniczonej $f\colon [a,b]\to \R$ i ustalonego podziału $P$ odcinka $[a,b]$.
##### Odpowiedź
Podziałem $P$ przedziału $[a,b]$ nazwiemy każdy skończony ciąg punktów $(x_0, \ldots, x_n)$ takie, że
$$a = x_0 \le x_1 \le \ \ldots \le x_n = b$$
Oznaczmy $\Delta x_i = x_i - x_{i-1}$. Zbiór wszystkich podziałów odcinka $[a,b]$ oznaczamy $\mathcal P$. 

Niech $f: [a,b] \to \R$ będzie funkcją ograniczoną, a $P = (x_0, \ldots, x_n) \in \mathcal P$ będzie ustalonym podziałem $[a,b]$ 
Sumy
$$G(P, f) = \sum_{i=1}^n \sup_{[x_{i-1}, x_i]}f \cdot \Delta x_i \quad \quad D(P, f) = \sum_{i=1}^n \inf_{[x_{i-1}, x_i]} f \cdot \Delta x_i$$
nazywamy odpowiednio górną i dolną sumą Riemanna funkcji $f$ dla podziału $P$. I
Niech $f:[a,b] \to \R$ będzie funkcją ograniczoną. Liczby
$$\inf_{P \in \mathcal P} G(P,f) \quad \quad \sup_{P\in \mathcal P} D(P, f)$$
nazywamy odpowiednio **górną i dolną całką Riemanna** funkcji $f$ na odcinku $[a,b]$.


*Dowód istnienia kresu.* Jeśli $M = \sup |f|$, to dla dowolnego podziału $P \in \mathcal P$ jest
$$-M(b-a) \le D(P, f) \le G(P,f) \le M(b-a)$$
gdyż na każdym odcinku podziału $-M \le f \le M$. Mnożąc tę nierówność przez $\Delta x_i \ge 0$ i sumując, otrzymujemy oszacowanie sum dolnych i górnych. Oba kresy istnieją na mocy aksjomatu ciągłości.

##### 51. Podać definicję całki Riemanna.
##### Odpowiedź
Niech
1. $f:[a,b] \to \R$ jest ograniczona
2. $\inf_{P \in \mathscr P} G(P, f) = \sup_{P \in \mathscr P} D(P, f)$
Wówczas $f$ jest całkowalna w sensie Riemanna i definiujemy
$$\int_a^b f(x) dx = \inf_{P\in\mathscr P} G(P, f) = \sup_{P \in \mathscr P} D(P, f)$$
Zbiór wszystkich funkcji całkowalnych w sensie Riemanna na przedziale $[a,b]$ oznaczamy $\mathscr R([a,b])$.