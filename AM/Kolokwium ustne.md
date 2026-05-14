
1. Podać definicję funkcji wypukłej.
	Niech $I$ będzie zbiorem wypukłym (zbiór, w którym każdy odcinek łączący dwa dowolne punkty tego zbioru leży w całości w jego wnętrzu). 
		
    Funkcja $f : I \to \R$ jest wypukła $\iff$ dla wszystkich $x, y\in I$ oraz dowolnej liczby $\lambda \in (0, 1)$ spełniona jest nierówność
    $$f(\lambda x + (1-\lambda)y) \le \lambda f(x) + (1-\lambda)f(y) $$
2. Podać przykład funkcji wypukłej $f\colon [0,1]\to \R$, która nie jest ciągła w końcach przedziału $[0,1]$.
    $$f(x) = \begin{cases} 1 & \text{dla } x = 0 \\ 0 & \text{dla } x \in (0, 1) \\ 1 & \text{dla } x = 1 \end{cases}$$
	Można łatwo udowodnić wypukłość rozpatrując przypadki dla $x,y$ w równaniu $f(\lambda x + (1-\lambda)y) \le \lambda f(x) + (1-\lambda) f(y)$
3. Podać definicję pierwszej pochodnej.
    Niech $A \subset \R$ i $a \in A$ będzie punktem skupienia zbioru $A$.
    Funkcja $f$ jest różniczkowalna w punkcie $a$ $\iff$ istnieje skończona granica
    $$\lim_{h\to 0} \frac{f(x+h) - f(x)}{h} = \lim_{x\to a} \frac{f(x)-f(a)}{x-a} = f'(a)$$
    Liczba $f'(a)$ to **pochodna** funkcji $f$ w punkcie $a$. 
    Stosunek $\frac{f(x)-f(a)}{x-a}$ nazywany jest **ilorazem różnicowym**.

4. Podać przykład funkcji ciągłej $f\colon \R\to \R$, która nie ma pochodnej w punktach $0,\pm 1, \pm 2, \ldots$
    $$f(x) = |\sin(\pi x)|$$
	Pokazujemy, że $\lim_{x\to 0^+} \frac{f(x+k) - f(k)}{x} = \lim_{x\to 0^+} \frac{|sin((x+k)\pi)}{x} = \lim_{x\to 0^+} \frac{sin(x\pi)}{x} 1 \ne -1 = \lim_{x\to 0 ^-} \frac{f(x+k)-f(k)}{x}$ dla $k \in \Z$.

5. Podać definicję pochodnych wyższych rzędów.
    Jeśli funkcja $f : I \to \R$ ma w każdym punkcie przedziału pochodną do rzędu $(n-1)$ włącznie, to $f$ ma $n$-tą pochodną w $a$ (pochodną rzędu $n$ w $a$) $\iff$ $f^{(n-1)}$ jest różniczkowalna w $a$. 
    Przyjmujemy
    $$f^{(n)}(a) =\lim_{x\to a} \frac{f^{(n-1)}(x) - f^{(n-1)}(a)}{x-a}$$

6. Podać definicję funkcji spełniającej na zbiorze $A\subset \R$ warunek Lipschitza ze stałą $L$.
    Funkcja $f: A \to \mathbb{R}$ spełnia na $A$ **warunek Lipschitza ze stałą $L \ge 0$**, jeśli dla każdych dwóch punktów $x, y \in A$ zachodzi nierówność:
    $$|f(x) - f(y)| \le L \cdot |x - y|$$
7. Podać przykład funkcji ciągłej $f\colon \R\to \R$, która nie ma pochodnej w punktach $0,\pm 1, \pm 2, \ldots$, ale spełnia na $\R$ warunek Lipschitza ze stałą 1.
	$$f(x) = \min_{k\in \Z} |x-2k| $$
	a zatem funkcja $f$ zwraca odległość do najbliższej liczby parzystej od $x$.
	**Lipschitzowskość:** Niech $f(x) = |x - 2m|$. Wiemy, że $f(y) \le |y-2m|$. Zatem
	$$f(x) - f(y) \le |x-2m| - |y-2m| \le |x-y|$$
	Analogicznie możemy wykazać, że $f(y) - f(x) \le |y-x|$, a zatem $|f(x) - f(y)| \le |x-y|$.
	**Brak pochodnej w $k \in \Z$:** Niech $k$ będzie ustalonym punktem.
	$$\lim_{x\to 0} \frac{f(2k+x)-f(2k)}{x} = \lim_{x\to 0} \frac{|x|}{x} = \pm 1$$
	$$\lim_{x\to 0^+} \frac{f(2k+1+x )-f(2k+1)}{x} = \lim_{x\to 0^=} \frac{1-x-1}{x} =\frac {-x}x$$
	$$\lim_{x\to 0^-} \frac{f(2k+1+x )-f(2k+1)}{x} = \lim_{x\to 0^-} \frac{|2k+1+x-2k|-1}{x} = \lim_{x\to 0^-} \frac{x}{x} = 1$$ 
8.     Podać przykład funkcji ciągłej $f\colon \R\to \R$, która nie ma pochodnej w punktach $0,\pm 1, \pm 2, \ldots$ i nie spełnia na $\R$ warunku Lipschitza ze stałą 10.
$$f(x) = 10|\sin \pi x|$$
	$|f(\frac 12 ) - f(0) | = 10|1 - 0| = 10 > 10|\frac 12 - 0| = 5$
9. Podać przykład funkcji ciągłej $f\colon \R\to \R$, która jest ograniczona i nie spełnia na $\R$ warunku Lipschitza z żadną stałą $L>0$.
    $$f(x) = \min \left (1, \sqrt{|x|} \right )$$
    **Ciągłość.**
    
    Z własności funkcji minimum dla dowolnych $a, b \in \mathbb{R}$ zachodzi $\min(a, b) = \frac{a + b - |a - b|}{2}$.Zatem dla każdego $x \in \mathbb{R}$ funkcję $f$ możemy zapisać w postaci:$$f(x) = \frac{1 + \sqrt{|x|} - |1 - \sqrt{|x|}|}{2}$$Funkcja ta jest ciągła na $\mathbb{R}$ jako złożenie funkcji ciągłych: stałej, wartości bezwzględnej oraz pierwiastka arytmetycznego.
    
    **Ograniczoność.** Dla każdego $x \in \mathbb{R}$ zachodzi $\sqrt{|x|} \ge 0$, stąd z definicji funkcji minimum $f(x) \ge \min(1, 0) = 0$. Z drugiej strony, wprost z definicji funkcji minimum wynika, że dla każdego $x \in \mathbb{R}$ zachodzi $f(x) \le 1$.Wobec tego $0 \le f(x) \le 1$, zatem funkcja jest ograniczona. 
    
    **Warunek Lipschitza.** nie wprost. Załóżmy, że istnieje stała $L > 0$ taka, że dla wszystkich $x, y \in \mathbb{R}$ zachodzi:$$|f(x) - f(y)| \le L|x - y|$$Dla $y = 0$, otrzymujemy $|f(x) - f(0)| \le L|x|$. Ponieważ $f(0) = 0$, nierówność przyjmuje postać:$$|f(x)| \le L|x|$$Dla każdego $x \in (0, 1]$ musi zachodzić:$$\sqrt{x} \le Lx$$Dzieląc obustronnie przez $\sqrt{x}$ ($x > 0$), i przekształcając otrzymujemy: 
    $$x \ge \frac{1}{L^2}$$
10. Podać przykład funkcji różniczkowalnej $f\colon \R\to \R$, której pochodna nie jest ciągła w zerze. 
$$f(x) = \begin{cases} x^2 (2 + \sin \frac 1x) \text{ dla } x=0 \\ 
0 \text{ dla } x = 0 \end{cases}$$
	Obliczamy pochodną $f'(x) = 2x(2+\sin \frac 1x) - \cos \frac 1x$, a zatem pochodna istnieje i jest funkcją ciągłą na $\R \setminus \{0\}$. 
	Skoro sinus przyjmuje wartości z przedziału $[-1, 1]$ to $|f(x)| \le 3x^2$. 
	Mamy 
	$$0 \le |\frac{f(h) - f(0)}{h}| = |\frac{f(h)}{h}| \le 3 |h| \to 0$$
	Zatem z tw. o 3 funkcjach $f'(0) =0$. Jednak funkcja nie jest ciągła w $0$ bo $\cos 1/x$ zmienia znak nieskończenie wiele razy dla $x\to 0$.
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























14. Podać definicję funkcji pierwotnej i całki nieoznaczonej.
	Funkcja pierwotna funkcji $f$ to funkcja $F$ taka, że $F' = f$. Całka nieoznaczona funkcji $f$ to rodzina jej funkcji pierwotnych. Oznaczamy $\int f(x) dx = F + C$.



15.  Podać przykład funkcji $f : R \backslash Z → R$, gdzie Z jest skończony lub przeliczalny, takiej, że f ma funkcję pierwotną, ale nie jest prawdą, że dla każdych jej dwóch funkcji pierwotnych $F1, F2$ zachodzi warunek: $F1 − F2$ jest funkcją stałą na $R \backslash Z$.
	Wybieramy $Z = \{0\}$ oraz $f(x) = 2x$. Definiujemy $F_1(x) = x^2 + C_1$ oraz $F_2(x) = \begin{cases} x^2 + C_2 \text{ dla } x<0 \\ x^2 + C_3 \text{ dla } x>0 \end{cases}$ gdzie $C_2 \ne C_3$. Wówczas $F_1 - F_2 = C_1 - C_2$ dla liczb ujemnych oraz $F_1 - F_2 = C_1 - C_3$ dla dodatnich. 



16. Podać definicję całki oznaczonej Newtona i uzasadnić jej poprawność.
	Niech $f: [a,b] \to \R$ będzie funkcją ciągłą.
	
	Całka oznaczona funkcji $f$ na przedziale $[a,b]$ to liczba
	$$\int_a^b f(x)dx = F(b) -F(a)$$
	gdzie $F$ jest dowolną funkcją pierwotną funkcji $f$.
	
	Poprawność definicji
	Definicja nie zależy od wyboru funkcji $F$ pierwotnej dla $f$: jeśli $F_1$ jest inną funkcją pierwotną $f$, to $F_1 = F + \text{const}$ i dlatego $F_1(b) - F_1(a) = F(b)-F(a)$.

17. Podać przykład ciągu funkcji ciągłych $f_n\colon [0,1]\to [0,\infty)$, $f_n(0)=f_n(1)=0$ dla wszystkich $n\in \N$, $f_n(x)\to 0$ dla $n\to\infty$ punktowo na $[0,1]$, ale $\int_0^1 f_n(x)\, dx\to 2026$ dla $n\to \infty$.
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