
    \item Podać definicję funkcji wypukłej.
    
    Niech $I$ będzie zbiorem wypukłym (zbiór, w którym każdy odcinek łączący dwa dowolne punkty tego zbioru leży w całości w jego wnętrzu). 

    Funkcja $f : I \to \R$ jest wypukła $\iff$ dla wszystkich $x, y\in I$ oraz dowolnej liczby $\lambda \in (0, 1)$ spełniona jest nierówność
    $$f(\lambda x + (1-\lambda)y) \le \lambda f(x) + (1-\lambda)f(y) $$

    \item Podać przykład funkcji wypukłej $f\colon [0,1]\to \R$, która nie jest ciągła w końcach przedziału $[0,1]$.
    
    $$f(x) = \begin{cases} 1 & \text{dla } x = 0 \\ 0 & \text{dla } x \in (0, 1) \\ 1 & \text{dla } x = 1 \end{cases}$$

    \item Podać definicję pierwszej pochodnej.

    Niech $A \subset \R$ i $a \in A$ będzie punktem skupienia zbioru $A$.

    Funkcja $f$ jest różniczkowalna w punkcie $a$ $\iff$ istnieje skończona granica
    $$\lim_{h\to 0} \frac{f(x+h) - f(x)}{h} = \lim_{x\to a} \frac{f(x)-f(a)}{x-a} = f'(a)$$
    Liczba $f'(a)$ to **pochodna** funkcji $f$ w punkcie $a$. 
    Stosunek $\frac{f(x)-f(a)}{x-a}$ nazywany jest **ilorazem różnicowym**.

    \item Podać przykład funkcji ciągłej $f\colon \R\to \R$, która nie ma pochodnej w punktach $0,\pm 1, \pm 2, \ldots$

    $$f(x) = |\sin(\pi x)|$$

    \item Podać definicję pochodnych wyższych rzędów.

    Jeśli funkcja $f : I \to \R$ ma w każdym punkcie przedziału pochodną do rzędu $(n-1)$ włącznie, to $f$ ma $n$-tą pochodną w $a$ (pochodną rzędu $n$ w $a$) $\iff$ $f^{(n-1)}$ jest różniczkowalna w $a$. 

    Przyjmujemy
    $$f^{(n)}(a) =\lim_{x\to a} \frac{f^{(n-1)}(x) - f^{(n-1)}(a)}{x-a}$$

    \item Podać definicję funkcji spełniającej na zbiorze $A\subset \R$ warunek Lipschitza ze stałą $L$.

    Funkcja $f: A \to \mathbb{R}$ spełnia na $A$ **warunek Lipschitza ze stałą $L \ge 0$**, jeśli dla każdych dwóch punktów $x, y \in A$ zachodzi nierówność:
    $$|f(x) - f(y)| \le L \cdot |x - y|$$

 
    \item Podać przykład funkcji ciągłej $f\colon \R\to \R$, która nie ma pochodnej w punktach $0,\pm 1, \pm 2, \ldots$, ale spełnia na $\R$ warunek Lipschitza ze stałą 1.

    $$f(x) = \frac 1 \pi |\sin(\pi x)|$$

    Funkcja $f(x) = \frac{1}{\pi} |\sin(\pi x)|$ spełnia warunek Lipschitza ze stałą $L=1$ na $\mathbb{R}$.
    
    \textit{Dowód:}
    
    \textbf{Krok 1:} Ograniczenie pochodnej (tam, gdzie istnieje)Niech $x \notin \mathbb{Z}$ (czyli $x$ nie jest liczbą całkowitą). Wtedy $\sin(\pi x) \neq 0$, więc funkcja $f$ jest w tym punkcie różniczkowalna. Jej pochodna wynosi:$$f'(x) = \frac{1}{\pi} \cdot \cos(\pi x) \cdot \pi \cdot \operatorname{sgn}(\sin(\pi x)) = \cos(\pi x) \cdot \operatorname{sgn}(\sin(\pi x))$$Ponieważ $|\cos(\pi x)| \le 1$ oraz $|\operatorname{sgn}(\sin(\pi x))| = 1$, otrzymujemy bezwzględne ograniczenie pochodnej:$$|f'(x)| \le 1 \quad \text{dla wszystkich } x \notin \mathbb{Z}$$
    
    \textbf{Krok 2:} 
    Dowód dla przedziałów "bez problemów"Weźmy dowolne dwa punkty $a, b \in \mathbb{R}$ i załóżmy (bez straty ogólności), że $a < b$.Załóżmy na początek, że w przedziale otwartym $(a, b)$ nie ma żadnej liczby całkowitej.Funkcja $f$ jest ciągła na przedziale domkniętym $[a, b]$ i różniczkowalna na przedziale otwartym $(a, b)$. Spełnia więc wszystkie założenia Twierdzenia Lagrange'a. Istnieje zatem punkt $c \in (a, b)$ taki, że:$$f(b) - f(a) = f'(c)(b - a)$$Nakładając wartość bezwzględną i korzystając z wniosku z Kroku 1 (wiemy, że $c \notin \mathbb{Z}$, więc $|f'(c)| \le 1$), otrzymujemy:$$|f(b) - f(a)| = |f'(c)| \cdot |b - a| \le 1 \cdot |b - a| = |b - a|$$
    
    \textbf{Krok 3:} Uogólnienie na dowolne punkty (sklejanie)Teraz rozważmy przypadek, gdy pomiędzy $a$ i $b$ znajdują się liczby całkowite.Niech tymi liczbami, uporządkowanymi rosnąco, będą $k_1 < k_2 < \dots < k_n$.Aby policzyć różnicę $|f(b) - f(a)|$, rozpisujemy ją, "zatrzymując się" w każdym całkowitym punkcie problematycznym. Wykorzystujemy do tego standardowy trik dodawania i odejmowania tych samych wartości oraz nierówność trójkąta ($|A + B| \le |A| + |B|$):$$|f(b) - f(a)| = |(f(b) - f(k_n)) + (f(k_n) - f(k_{n-1})) + \dots + (f(k_1) - f(a))|$$$$\le |f(b) - f(k_n)| + |f(k_n) - f(k_{n-1})| + \dots + |f(k_1) - f(a)|$$Zauważ, co tu zrobiliśmy! Podzieliliśmy duży dystans od $a$ do $b$ na małe odcinki: $[a, k_1], [k_1, k_2], \dots, [k_n, b]$. Wewnątrz żadnego z tych małych przedziałów nie ma już punktów całkowitych. Możemy więc do każdego z nich bezpiecznie zastosować wynik z Kroku 2:$$\le |b - k_n| + |k_n - k_{n-1}| + \dots + |k_1 - a|$$Ponieważ punkty są ustawione w kolejności $a < k_1 < k_2 < \dots < k_n < b$, ich odległości możemy zapisać bez wartości bezwzględnej:$$= (b - k_n) + (k_n - k_{n-1}) + \dots + (k_1 - a)$$Zauważ, że wszystkie wyrazy z $k$ w środku "redukują się" (np. $-k_n + k_n$ daje zero). Zostaje nam tylko początek i koniec:$$= b - a$$Co oczywiście jest równe $|b - a|$ (skoro założyliśmy $a < b$).
    
    \item     Podać przykład funkcji ciągłej $f\colon \R\to \R$, która nie ma pochodnej w punktach $0,\pm 1, \pm 2, \ldots$ i nie spełnia na $\R$ warunku Lipschitza ze stałą 10.

    $$f(x) = 10|\sin \pi x|$$

    $|f(\frac 12 \pi) - f(0) |= 10 > = 5= 10|\frac 12 - 0| $

    \item Podać przykład funkcji ciągłej $f\colon \R\to \R$, która jest ograniczona i nie spełnia na $\R$ warunku Lipschitza z żadną stałą $L>0$.

    $$f(x) = \min \left (1, \sqrt{|x|} \right )$$

    \textbf{Ciągłość.}
    
    Z własności funkcji minimum dla dowolnych $a, b \in \mathbb{R}$ zachodzi $\min(a, b) = \frac{a + b - |a - b|}{2}$.Zatem dla każdego $x \in \mathbb{R}$ funkcję $f$ możemy zapisać w postaci:$$f(x) = \frac{1 + \sqrt{|x|} - |1 - \sqrt{|x|}|}{2}$$Funkcja ta jest ciągła na $\mathbb{R}$ jako złożenie funkcji ciągłych: stałej, wartości bezwzględnej oraz pierwiastka arytmetycznego.
    
    \textbf{Ograniczoność.} Dla każdego $x \in \mathbb{R}$ zachodzi $\sqrt{|x|} \ge 0$, stąd z definicji funkcji minimum $f(x) \ge \min(1, 0) = 0$.Z drugiej strony, wprost z definicji funkcji minimum wynika, że dla każdego $x \in \mathbb{R}$ zachodzi $f(x) \le 1$.Wobec tego $0 \le f(x) \le 1$, zatem funkcja jest ograniczona. 
    
    \textbf{Warunek Lipschitza.}  nie wprost. Załóżmy, że istnieje stała $L > 0$ taka, że dla wszystkich $x, y \in \mathbb{R}$ zachodzi:$$|f(x) - f(y)| \le L|x - y|$$Kładąc $y = 0$, otrzymujemy $|f(x) - f(0)| \le L|x|$. Ponieważ $f(0) = 0$, nierówność przyjmuje postać:$$|f(x)| \le L|x|$$Ograniczmy dziedzinę do przedziału $x \in (0, 1]$. Wówczas $|x| = x$ oraz $\sqrt{x} \le 1$, co implikuje $f(x) = \min(1, \sqrt{x}) = \sqrt{x}$. Podstawiając to do założenia, dla każdego $x \in (0, 1]$ musi zachodzić:$$\sqrt{x} \le Lx$$Dzieląc obustronnie przez $\sqrt{x}$ (co jest uprawnione dla $x > 0$), otrzymujemy $1 \le L\sqrt{x}$, skąd po podniesieniu do kwadratu i podzieleniu przez $L^2$ ($L > 0$ z założenia) dostajemy:$$x \ge \frac{1}{L^2}$$Rozważmy punkt $x_0 = \frac{1}{L^2+1}$.Ponieważ $L > 0$, zachodzi $L^2 + 1 > 1$, a stąd $x_0 \in (0, 1)$. Wobec tego wybrany punkt należy do badanego przedziału i musi spełniać wyprowadzoną nierówność.Zauważmy jednak, że $L^2 + 1 > L^2$, co po odwróceniu daje:$$\frac{1}{L^2+1} < \frac{1}{L^2}$$Zatem $x_0 < \frac{1}{L^2}$, co stanowi jawną sprzeczność z warunkiem $x_0 \ge \frac{1}{L^2}$. Otrzymana sprzeczność kończy dowód. $\blacksquare$

    \item Podać przykład funkcji różniczkowalnej $f\colon \R\to \R$, której pochodna nie jest ciągła w zerze. 





















48. Podać definicję całki oznaczonej Newtona i uzasadnić jej poprawność.
	Niech $f: [a,b] \to \R$ będzie funkcją ciągłą.
	
	Całka oznaczona funkcji $f$ na przedziale $[a,b]$ to liczba
	$$\int_a^b f(x)dx = F(b) -F(a)$$
	gdzie $F$ jest dowolną funkcją pierwotną funkcji $f$.
	
	Poprawność definicji
	Definicja nie zależy od wyboru funkcji $F$ pierwotnej dla $f$: jeśli $F_1$ jest inną funkcją pierwotną $f$, to $F_1 = F + \text{const}$ i dlatego $F_1(b) - F_1(a) = F(b)-F(a)$.

49. Podać przykład ciągu funkcji ciągłych $f_n\colon [0,1]\to [0,\infty)$, $f_n(0)=f_n(1)=0$ dla wszystkich $n\in \N$, $f_n(x)\to 0$ dla $n\to\infty$ punktowo na $[0,1]$, ale $\int_0^1 f_n(x)\, dx\to 2026$ dla $n\to \infty$.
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