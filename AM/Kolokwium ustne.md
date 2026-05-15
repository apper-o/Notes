1. Podać definicję funkcji wypukłej.
Niech $I$ będzie zbiorem wypukłym (zbiór, w którym każdy odcinek łączący dwa dowolne punkty tego zbioru leży w całości w jego wnętrzu). 
Funkcja $f : I \to \R$ jest wypukła $\iff$ dla wszystkich $x, y\in I$ oraz dowolnej liczby $\lambda \in (0, 1)$ spełniona jest nierówność    
$$f(\lambda x + (1-\lambda)y) \le \lambda f(x) + (1-\lambda)f(y) $$

---
2. Podać przykład funkcji wypukłej $f\colon [0,1]\to \R$, która nie jest ciągła w końcach przedziału $[0,1]$.
$$f(x) = \begin{cases} 1 & \text{dla } x = 0 \\ 0 & \text{dla } x \in (0, 1) \\ 1 & \text{dla } x = 1 \end{cases}$$
Można łatwo udowodnić wypukłość rozpatrując przypadki dla $x,y$ w równaniu $f(\lambda x + (1-\lambda)y) \le \lambda f(x) + (1-\lambda) f(y)$

---
3. Podać definicję pierwszej pochodnej.

Niech $A \subset \R$ i $a \in A$ będzie punktem skupienia zbioru $A$.
Funkcja $f$ jest różniczkowalna w punkcie $a$ $\iff$ istnieje skończona granica
$$\lim_{h\to 0} \frac{f(x+h) - f(x)}{h} = \lim_{x\to a} \frac{f(x)-f(a)}{x-a} = f'(a)$$
Liczba $f'(a)$ to **pochodna** funkcji $f$ w punkcie $a$. 
Stosunek $\frac{f(x)-f(a)}{x-a}$ nazywany jest **ilorazem różnicowym**.

---
4. Podać przykład funkcji ciągłej $f\colon \R\to \R$, która nie ma pochodnej w punktach $0,\pm 1, \pm 2, \ldots$
$$f(x) = |\sin(\pi x)|$$
Pokazujemy, że $\lim_{x\to 0^+} \frac{f(x+k) - f(k)}{x} = \lim_{x\to 0^+} \frac{|sin((x+k)\pi)}{x} = \lim_{x\to 0^+} \frac{sin(x\pi)}{x} 1 \ne -1 = \lim_{x\to 0 ^-} \frac{f(x+k)-f(k)}{x}$ dla $k \in \Z$.

---
5. Podać definicję pochodnych wyższych rzędów.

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

**Odpowiedź:** Definiujemy 
$$f(x) = \begin{cases} x^2(2+\sin \frac 1x) &\text{ dla } x\ne 0 \\ 0 &\text{ dla } x=0\end{cases}$$
Dla $x\ne 0$ otrzymujemy
$$f'(x) = 2x(2+\sin (1/x))  + x^2 \cos \frac1x  \frac {-1}{x^2} = 2x(2+\sin \frac 1x) - \cos \frac 1x$$
Zatem pochodna istnieje dla $\R \setminus \{0\}$ i jest tam funkcją ciągła.
Obliczając pochodną w $x=0$ mamy 
$$0 \le \left | \frac{f(h)-f(0)}{h} \right | = \left|\frac{f(h)}{h}\right| \le 3|h| \to 0 \quad \quad \text{dla } h\to 0$$
Zatem z twierdzenia o 3 funkcjach wnioskujemy, że $f'(0) = 0$. Z drugiej strony
$$\lim_{x\to 0} f'(x) = \lim_{x\to 0} 2x(2+\sin \frac 1x) - \cos \frac 1x$$
W tej granicy pierwszy składnik dąży do $0$, natomiast $\cos \frac 1x$ nie ma granicy w $x \to 0$. Oznacza to, że funkcja pochodna nie jest ciągła w $0$.



11. Podać przykład funkcji ciągłej na $[0,1]$, różniczkowalnej w $(0,1)$ i mającej nieograniczoną pochodną.
	$$f(x) = \sqrt{x}$$
	**1. Ciągłość na $[0, 1]$**

	Funkcja $f(x) = \sqrt{x}$ jest elementarną funkcją algebraiczną, odwrotną do funkcji potęgowej $g(x) = x^2$ obciętej do przedziału $[0, \infty)$. Z twierdzenia o ciągłości funkcji odwrotnej wiemy, że $f$ jest funkcją ciągłą na całej swojej naturalnej dziedzinie $[0, \infty)$. Zatem jej obcięcie do przedziału $[0, 1]$ również jest funkcją ciągłą.
	
	**2. Różniczkowalność na $(0, 1)$**
	$$f'(x) = \left(x^{\frac{1}{2}}\right)' = \frac{1}{2}x^{-\frac{1}{2}} = \frac{1}{2\sqrt{x}}$$
	Wobec tego funkcja $f$ jest różniczkowalna w każdym punkcie przedziału otwartego $(0, 1)$.
	
	**3. Nieograniczoność pochodnej**
	$$\lim_{x \to 0^+} f'(x) = \lim_{x \to 0^+} \frac{1}{2\sqrt{x}} = \infty$$
	Fakt, że granica prawostronna w zerze wynosi nieskończoność, oznacza rygorystycznie, że dla każdej, dowolnie dużej liczby rzeczywistej $M > 0$, istnieje takie otoczenie prawostronne zera $(0, \delta)$, w którym zachodzi $f'(x) > M$. Zatem wewnątrz przedziału $(0, 1)$ pochodna przyjmuje dowolnie duże wartości, co dowodzi, że funkcja pochodna $f'$ jest nieograniczona z góry. $\blacksquare$

12. Podać przykład funkcji ciągłej $f\colon \R\to \R$ i takiej, że granica ilorazów różnicowych $(f(h)-f(0))/h$ dla $h\to 0$ istnieje i jest nieskończona.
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

13. Podać przykład funkcji różniczkowalnej ściśle rosnącej, której pochodna zeruje się w pewnych punktach.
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
Z własności funkcji cosinus zachodzi nierówność $-1 \le \cos(x) \le 1$. Wobec tego dla każdego $x \in \mathbb{R}$ mamy:
$$f'(x) = 1 - \cos(x) \ge 0$$
Funkcja, której pochodna jest nieujemna, jest na pewno funkcją niemalejącą.
Aby dowieść, że jest **ściśle** rosnąca, musimy upewnić się, że nie posiada żadnego przedziału, na którym byłaby stała. Z twierdzenia Lagrange'a wiemy, że funkcja różniczkowalna jest stała na przedziale wtedy i tylko wtedy, gdy jej pochodna jest tożsamościowo równa zero na całym tym przedziale.
W naszym przypadku pochodna $f'(x) = 0$ wyłącznie w izolowanych punktach $x_k = 2k\pi$. Nie istnieje żaden przedział otwarty $(a, b)$, w którym zachodziłoby $\cos(x) = 1$ dla wszystkich punktów tego przedziału.
Skoro $f'(x) \ge 0$ na $\mathbb{R}$ oraz zbiór miejsc zerowych pochodnej nie zawiera żadnego przedziału, to na mocy twierdzenia z analizy matematycznej funkcja $f(x)$ jest **ściśle rosnąca** na $\mathbb{R}$. $\blacksquare$



14.  Podać przykład funkcji ściśle wypukłej $f\colon (-1,1)\to \R$,  która ma ciągłą pierwszą pochodną, ale nie wszędzie ma drugą pochodną. 

$$f(x) = x \sqrt[3]{x}$$
**Uzasadnienie:**
**Ciągłość pierwszej pochodnej:**
Obliczamy pierwszą pochodną:
$$f'(x) = \left(x^{\frac{4}{3}}\right)' = \frac{4}{3}x^{\frac{1}{3}} = \frac{4}{3}\sqrt[3]{x}$$
Funkcja $f'(x)$ jest pierwiastkiem stopnia nieparzystego, co oznacza, że jest dobrze określona i ciągła na całej dziedzinie $(-1, 1)$.
**Brak drugiej pochodnej w $x=0$:**
Obliczamy granicę ilorazu różnicowego dla pierwszej pochodnej w punkcie zero:
$$f''(0) = \lim_{h \to 0} \frac{f'(h) - f'(0)}{h} = \lim_{h \to 0} \frac{\frac{4}{3}\sqrt[3]{h} - 0}{h} = \lim_{h \to 0} \frac{4}{3\sqrt[3]{h^2}} = +\infty$$
Ponieważ granica jest niewłaściwa, druga pochodna $f''(0)$ nie istnieje.
**Ścisła wypukłość:**
Funkcja pochodna $f'(x) = \frac{4}{3}\sqrt[3]{x}$ jest funkcją ściśle rosnącą na przedziale $(-1, 1)$. Ścisła monotoniczność pierwszej pochodnej jest warunkiem równoważnym ścisłej wypukłości funkcji $f$ na tym przedziale. $\blacksquare$
 15. Podać przykład funkcji ściśle wypukłej $f\colon (-1,1)\to \R$, która nie ma w pewnych punktach pierwszej pochodnej.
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
	
16. Podać przykład świadczący, że zerowanie się pierwszej pochodnej nie jest warunkiem dostatecznym istnienia ekstremum lokalnego.
$$f(x) = x^3$$
	**Zerowanie się pierwszej pochodnej:**
	Obliczamy pierwszą pochodną i jej wartość w punkcie $x=0$:
	$$f'(x) = 3x^2 \implies f'(0) = 0$$
	**Brak ekstremum:**
	Badamy znak pochodnej w sąsiedztwie punktu $x=0$:
	Dla $x < 0$ zachodzi $f'(x) = 3x^2 > 0$
	Dla $x > 0$ zachodzi $f'(x) = 3x^2 > 0$
	Ponieważ pierwsza pochodna nie zmienia znaku przy przejściu przez punkt $x=0$ (jest dodatnia po obu stronach), funkcja nie posiada w tym punkcie ekstremum lokalnego. Funkcja pozostaje ściśle rosnąca na całej dziedzinie, a punkt $x=0$ jest jedynie punktem przegięcia (styczna pozioma przecina wykres). $\blacksquare$

17. Podać przykład świadczący o istotności założenia o istnieniu granicy ilorazu pochodnych w regulede l’Hospitala.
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

18. Podać przykład funkcji $f\colon (0,\infty)\to \R$ takiej, że $f(t)\to +\infty$ dla $t+\infty$ i jednocześnie
	 $\displaystyle \lim_{t\to +\infty} t^{-a} f(t)=0$ dla wszystkich $a>0$;
	 $\displaystyle \lim_{t\to +\infty} (\log t)^{-a} f(t)=0$ dla wszystkich $a>0$.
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

19. Podać przykład świadczący, że w tezie twierdzenia Rolle'a punkt, w którym  pochodna znika, nie musi być wyznaczony jednoznacznie. 
$$f(x) = \sin(x) \quad \text{dla } x \in [0, 2\pi]$$
	Funkcja $f$ jest ciągła na przedziale domkniętym $[0, 2\pi]$ oraz różniczkowalna na przedziale otwartym $(0, 2\pi)$.
	Wartości na końcach przedziału są równe: $f(0) = 0$ oraz $f(2\pi) = 0$. Założenia twierdzenia Rolle'a są spełnione.
	Pochodna funkcji wyraża się wzorem $f'(x) = \cos(x)$. Przyrównując pochodną do zera wewnątrz przedziału $(0, 2\pi)$, otrzymujemy:
	$$\cos(x) = 0 \implies x \in \left\{ \frac{\pi}{2}, \frac{3\pi}{2} \right\}$$
	Wewnątrz przedziału istnieją dokładnie dwa różne punkty ($c_1 = \frac{\pi}{2}$ oraz $c_2 = \frac{3\pi}{2}$), w których pierwsza pochodna się zeruje. Dowodzi to, że punkt z tezy twierdzenia nie musi być wyznaczony jednoznacznie. $\blacksquare$

20. Podać przykład świadczący, że w tezie twierdzenia Lagrange'a o wartości średniej punkt, w którym  pochodna jest równa średniemu przyrostowi funkcji, nie musi być wyznaczony jednoznacznie. 
$$f(x) = \sin(x) \quad \text{dla } x \in \left[0, \frac{5\pi}{2}\right]$$
	Funkcja $f$ jest ciągła na przedziale domkniętym i różniczkowalna na przedziale otwartym, co spełnia założenia twierdzenia Lagrange'a.
	
	Obliczamy średni przyrost funkcji na zadanym przedziale:
	$$\frac{f\left(\frac{5\pi}{2}\right) - f(0)}{\frac{5\pi}{2} - 0} = \frac{1 - 0}{\frac{5\pi}{2}} = \frac{2}{5\pi}$$
	Pochodna funkcji to $f'(x) = \cos(x)$. Zgodnie z tezą przyrównujemy pochodną do średniego przyrostu:
	$$\cos(x) = \frac{2}{5\pi}$$
	Ponieważ zachodzi nierówność $0 < \frac{2}{5\pi} < 1$, funkcja okresowa $\cos(x)$ przyjmuje tę wartość wielokrotnie. W zadanym przedziale otwartym $\left(0, \frac{5\pi}{2}\right)$ równanie to posiada dokładnie trzy różne rozwiązania (punkty przecięcia z prostą $y = \frac{2}{5\pi}$). Dowodzi to, że punkt, w którym pochodna przyjmuje wartość średniego przyrostu, nie jest wyznaczony jednoznacznie. $\blacksquare$

21. Podać przykład świadczący, że twierdzenie Lagrange'a o wartości średniej nie zachodzi dla funkcji różniczkowalnych $f\colon [0,2\pi]\to \R^2$.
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
23.  Podać definicję zbieżności punktowej ciągu funkcyjnego.
	Ciąg funkcji $(f_n)$ jest zbieżny punktowo do $f$ na zbiorze $X$ $\iff$ dla każdego $x \in X$ prawdziwa jest równość $f(x) = \lim\limits_{n\to\infty}f_n(x))$.
$$\forall x\in X \quad \forall \eps > 0 \quad \exists n_0 \in \N \quad \forall n > n_0 \quad |f(x) - f_n(x)| < \eps$$


24. Podać przykład ciągu funkcji ciągłych, który jest zbieżny punktowo do funkcji nieciągłej.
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
25. Podać przykład ciągu funkcji nieciągłych, który jest zbieżny punktowo do funkcji ciągłej.
$$f_n(x) = \frac{1}{n} \operatorname{sgn}(x) \quad \text{dla } x \in \mathbb{R}, \quad n \in \mathbb{N}_+$$
	**Nieciągłość wyrazów ciągu:**
	Dla każdego ustalonego $n \in \mathbb{N}_+$ funkcja $f_n(x)$ jest nieciągła w punkcie $x=0$. Wynika to z faktu, że granice jednostronne w tym punkcie są różne:
	$$\lim_{x \to 0^+} f_n(x) = \frac{1}{n}, \quad \lim_{x \to 0^-} f_n(x) = -\frac{1}{n}$$
	
	**Zbieżność punktowa i ciągłość funkcji granicznej:**
	Dla dowolnego ustalonego $x \in \mathbb{R}$ obliczamy granicę przy $n \to \infty$:
	$$\lim_{n \to \infty} f_n(x) = \lim_{n \to \infty} \frac{\operatorname{sgn}(x)}{n} = 0$$
	Ciąg $(f_n)$ jest zbieżny punktowo na całej prostej $\mathbb{R}$ do funkcji granicznej $f(x) = 0$. Funkcja stała $f(x) = 0$ jest funkcją ciągłą w każdym punkcie swojej dziedziny. $\blacksquare$

26. Podać definicję zbieżności jednostajnej ciągu funkcyjnego.
	Ciąg funkcji $(f_n)$ jest zbieżny jednostajnie do $f$ na zbiorze $X$ $\iff$ dla każdego $\varepsilon > 0$ istnieje $n_0(\varepsilon) \in \N$ takie, że dla $x\in X$ oraz $n > n_0$ mamy 
$$ |f(x)-f_n(x)| < \varepsilon$$
	Inaczej
$$\forall \eps >0  \quad \exists n_0\in \N \quad \forall x \in X \quad \forall n > n_0 \quad |f(x)-f_n(x)| < \eps$$

27. Wyjaśnić różnicę między definicją zbieżności punktowej i definicją zbieżności jednostajnej.
>[!hint] Zbieżność punktowa
$$\forall x\in X \quad \forall \eps > 0 \quad \exists n_0 \in \N \quad \forall n > n_0 \quad |f(x) - f_n(x)| < \eps$$
we wzorze $n_0$ jest zależne od $x$ i $\eps$.

>[!hint] Zbieżność jednostajna
$$\forall \eps >0  \quad \exists n_0\in \N \quad \forall x \in X \quad \forall n > n_0 \quad |f(x)-f_n(x)| < \eps$$
tutaj $n_0$ zależne jest tylko od $\eps$.

28. Sformułować jednostajny warunek Cauchy'ego (warunek dla ciągu funkcyjnego, równoważny jego zbieżności jednostajnej).
	Funkcja spełnia jednostajny warunek Cauchy'ego, jeśli 
	$$\forall \eps \quad \exists n_0 \quad \forall n, m > n_0 \quad \forall x \in X \quad  |f_n(x) - f_m(x) | < \eps$$
	Ciąg $(f_n)$ jest zbieżny jednostajnie na $X$ do $f:X\to \R$ $\iff$ Ciąg $(f_n)$ spełnia jednostajny warunek Cauchy'ego.
	
	*Dowód.*
	$(\Rightarrow)$ Zakładamy, że $(f_n)$ jednostajnie zbieżny, a więc istnieje $\delta>0$, że dla każdego $\eps > 0$ i każdego $x\in X$ prawdziwa jest nierówność $|f(x)-f_n(x) | < \eps$. Z nierówności trójkąta
	$$|f_n(x)-f_m(x)| < |f_n(x)-f(x)| + |f(x)-f_m(x)| < \frac \eps 2 + \frac \eps 2 = \eps $$
	$(\Leftarrow)$ Zakładamy, że $|f_n(x) - f_m(x)| < \frac \eps 2$. Dla dowolnego $x\in X$ ciąg $(f_n(x))$ spełnia warunek Cauchy'ego dla ciągów, a więc $f_n(x) \to f(x)$. Biorąc $m \to \infty$ otrzymujemy
	$$|f_n(x)-f(x)| \leq \frac \eps 2 <\eps $$
	$$\qed$$
28. Podać przykład ciągu funkcji ciągłych, który jest zbieżny punktowo (ale nie jednostajnie) do funkcji ciągłej.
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


### Całki

 1
23. 
24. Podać definicję funkcji pierwotnej i całki nieoznaczonej.
	Funkcja pierwotna funkcji $f$ to funkcja $F$ taka, że $F' = f$. Całka nieoznaczona funkcji $f$ to rodzina jej funkcji pierwotnych. Oznaczamy $\int f(x) dx = F + C$.



25.  Podać przykład funkcji $f : R \backslash Z → R$, gdzie Z jest skończony lub przeliczalny, takiej, że f ma funkcję pierwotną, ale nie jest prawdą, że dla każdych jej dwóch funkcji pierwotnych $F1, F2$ zachodzi warunek: $F1 − F2$ jest funkcją stałą na $R \backslash Z$.
	Wybieramy $Z = \{0\}$ oraz $f(x) = 2x$. Definiujemy $F_1(x) = x^2 + C_1$ oraz $F_2(x) = \begin{cases} x^2 + C_2 \text{ dla } x<0 \\ x^2 + C_3 \text{ dla } x>0 \end{cases}$ gdzie $C_2 \ne C_3$. Wówczas $F_1 - F_2 = C_1 - C_2$ dla liczb ujemnych oraz $F_1 - F_2 = C_1 - C_3$ dla dodatnich. 



26. Podać definicję całki oznaczonej Newtona i uzasadnić jej poprawność.
	Niech $f: [a,b] \to \R$ będzie funkcją ciągłą.
	
	Całka oznaczona funkcji $f$ na przedziale $[a,b]$ to liczba
	$$\int_a^b f(x)dx = F(b) -F(a)$$
	gdzie $F$ jest dowolną funkcją pierwotną funkcji $f$.
	
	Poprawność definicji
	Definicja nie zależy od wyboru funkcji $F$ pierwotnej dla $f$: jeśli $F_1$ jest inną funkcją pierwotną $f$, to $F_1 = F + \text{const}$ i dlatego $F_1(b) - F_1(a) = F(b)-F(a)$.

27. Podać przykład ciągu funkcji ciągłych $f_n\colon [0,1]\to [0,\infty)$, $f_n(0)=f_n(1)=0$ dla wszystkich $n\in \N$, $f_n(x)\to 0$ dla $n\to\infty$ punktowo na $[0,1]$, ale $\int_0^1 f_n(x)\, dx\to 2026$ dla $n\to \infty$.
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

50. Podać definicję sumy górnej i sumy dolnej Riemanna dla funkcji ograniczonej $f\colon [a,b]\to \R$ i ustalonego podziału $P$ odcinka $[a,b]$.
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

51. Podać definicję całki Riemanna.
	Niech
	1. $f:[a,b] \to \R$ jest ograniczona
	2. $\inf_{P \in \mathscr P} G(P, f) = \sup_{P \in \mathscr P} D(P, f)$
	Wówczas $f$ jest całkowalna w sensie Riemanna i definiujemy
	$$\int_a^b f(x) dx = \inf_{P\in\mathscr P} G(P, f) = \sup_{P \in \mathscr P} D(P, f)$$
	Zbiór wszystkich funkcji całkowalnych w sensie Riemanna na przedziale $[a,b]$ oznaczamy $\mathscr R([a,b])$.