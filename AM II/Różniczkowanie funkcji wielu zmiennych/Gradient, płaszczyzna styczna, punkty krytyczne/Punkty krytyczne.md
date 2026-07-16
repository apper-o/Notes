### Definicja: Punkt krytyczny
~
Niech funkcja $f : \R^n \supset \Omega \to \R^m$ będzie różniczkowalna na $\Omega$. Powiemy, że $\mathbf a \in \Omega$ jest **punktem krytycznym** $f$ wtw, gdy przekształcenie liniowe $Df(\mathbf a) : \R^n \to \R^m$ ma rząd mniejszy, niż $\min(m, n)$ (czyli mniejszy, niż maksymalny możliwy rząd przekształcenia liniowego).

Gdy $m = 1$ to $\mathbf a \in \Omega$ jest punktem krytycznym funkcji $f : \R^n \supset \Omega \to \R$ wtw, gdy $Df(\mathbf a) : \R^n \to \R$ ma rząd mniejszy, niż $\min(n, 1) = 1$, czyli wtw, gdy $Df(\mathbf a)$ jest przekształceniem zerowym. Jest to równoważne temu, że wszystkie pochodne cząstkowe $\frac{\delta f}{\delta x_i}$ znikają w punkcie $\mathbf a$.
<!--SR:!2026-07-21,7,250-->

---
### Twierdzenie: Ekstremum to punkt krytyczny
~
Wszystkie ekstrema lokalne funkcji różniczkowalnej $f : \R^n \supset \Omega \to \R$ są jej punktami krytycznymi.

![[Pasted image 20260707073400.png]]

*Dowód.* Niech $f: \mathbb{R}^n \supset \Omega \to \mathbb{R}$ będzie różniczkowalna w punkcie ekstrema lokalnego $\mathbf{a} \in \Omega$. Dla każdego $i \in \{1, \ldots, n\}$ definiujemy funkcję $F_i: (-\delta, \delta) \to \mathbb{R}$:
$$F_i(t) = f(\mathbf{a} + t\mathbf{e}_i)$$
Skoro $f$ ma ekstremum w $\mathbf{a}$, to każda funkcja jednej zmiennej $F_i$ ma ekstremum lokalne w $t = 0$. Z twierdzenia Fermata (dla $m=1$) wynika, że:
$$F_i'(0) = 0$$
Z definicji pochodnej cząstkowej
$$\frac{\partial f}{\partial x_i}(\mathbf{a}) = F_i'(0) = 0 \quad \forall i \in \{1, \ldots, n\}$$
Wszystkie pochodne cząstkowe znikają, zatem wektor gradientu jest zerowy
$$\nabla f(\mathbf{a}) = \mathbf{0} \implies Df(\mathbf{a}) = \mathbf{0}$$
Rząd operatora $Df(\mathbf{a})$ wynosi $0 < \min(1, n)$, więc $\mathbf{a}$ jest punktem krytycznym.
$$\qed$$

>[!warning] Implikacja odwrotna nie zachodzi
>Funkcja $f(x,y) = xy$ ma pochodne cząstkowe $f_x(x,y) = y$ i $f_y (x,y) = x$, które znikają jednocześnie wtw, gdy $x = y= 0$. Jednak w punkcie $(0,0)$ funkcja $f$ nie ma ani minimum, ani maksimum lokalnego (równego zero), gdyż w każdym otoczeniu tego punktu przyjmuje zarówno wartości dodatnie, jak i ujemne. Podobnie
>$$g(x,y) = x^3 - 3y^2x = x(x-y\sqrt 3)(x + y \sqrt 3)$$
<!--SR:!2026-07-22,8,250-->

---
### Przykład
Istnieją funkcje różniczkowalne $f : \R^2 \to \R$ (o ciągłych pochodnych cząstkowych), które spełniają $2$ warunki:
1. $f$ ma na $\R^2$ tylko jeden punkt krytyczny, w którym jest jej ekstremum lokalne
2. $f$ nie jest ograniczona ani z góry, ani z dołu
Taka funkcja w swoim ekstremum nie osiąga ani kresu dolnego, ani górnego.

Niech
$$f(x, y) = x^2(1 + y)^3 + y^2$$

![[Pasted image 20260707073819.png]]

Funkcja $f$ jest wielomianem, więc ma ciągłe pochodne cząstkowe. Wyznaczymy teraz jej punkty krytyczne. Łatwo obliczamy:
$$\frac{\partial f}{\partial x}(x, y) = 2x(1 + y)^3, \quad \frac{\partial f}{\partial y}(x, y) = 3x^2(1 + y)^2 + 2y$$
Jeśli $\frac{\partial f}{\partial x} = 0$, to $x = 0$ lub $y = -1$. Jednak dla $y = -1$ jest $\frac{\partial f}{\partial y} = -2 \neq 0$, tzn. $f$ nie ma żadnych punktów krytycznych postaci $(a, -1)$. Natomiast $\frac{\partial f}{\partial y}(0, y) = 2y = 0$ dla $y = 0$. Dlatego jedynym punktem krytycznym $f$ jest $(0, 0) \in \mathbb{R}^2$.

Nietrudno zauważyć, że dla $|y| < 1/2$ jest $2 \ge 1 + y \ge 1/2$ i dlatego
$$8(x^2 + y^2) \ge f(x, y) \ge \frac{1}{8}(x^2 + y^2), \quad |y| < \frac{1}{2}, \quad x \in \mathbb{R}$$

Stąd wynika, że $f$ ma w punkcie $(x, y) = (0, 0)$ minimum lokalne właściwe. Jednak $f$ nie jest na $\mathbb{R}^2$ ograniczona ani z góry, ani z dołu, gdyż funkcja
$$h(y) = f(1, y) = (1 + y)^3 + y^2, \quad y \in \mathbb{R}$$
jest wielomianem trzeciego stopnia, a więc nie jest ograniczona ani z góry, ani z dołu.

### Przykład 2
Innego przykładu tego zjawiska dostarcza funkcja
$$g(x, y) = 3xe^y - x^3 - e^{3y} \tag{2.22}$$
która jest nieograniczona z góry i z dołu na $\mathbb{R}^2$, gdyż $g(x, 0) = 3x - x^3 - 1$ jest wielomianem trzeciego stopnia zmiennej $x$. Mamy
$$\frac{\partial g}{\partial x}(x, y) = 3(e^y - x^2), \quad \frac{\partial g}{\partial y}(x, y) = 3e^y(x - e^{2y})$$

Z równań $\frac{\partial g}{\partial x} = \frac{\partial g}{\partial y} = 0$ otrzymujemy $y = \ln x^2$ i $x = e^{2y} = x^4$, stąd zaś $x = 1$ i $y = 0$ (innych rozwiązań nie ma). Zachowanie funkcji $g$ w otoczeniu punktu $(1, 0)$ można przeanalizować, korzystając ze wzoru Taylora. Wskażemy tylko kroki w rachunkach; Czytelnik zechce sprawdzić (nietrudne) szczegóły samodzielnie. Najpierw piszemy
$$g(x, y) = 3(x - 1)e^y - x^3 + 3e^y - e^{3y}$$
podstawiamy $x^3 = (1 + (x - 1))^3 = 1 + 3(x - 1) + 3(x - 1)^2 + (x - 1)^3$ i otrzymujemy
$$g(x, y) = 3e^y - e^{3y} - 1 + 3(x - 1)(e^y - 1) - 3(x - 1)^2 - (x - 1)^3$$

Następnie wykorzystujemy rozwinięcie Taylora–Maclaurina funkcji wykładniczej. Prowadzi to do wyniku
$$\begin{aligned}
g(x, y) = 1 &- 3(x - 1)^2 - 3y^2 \\
&+ 3y(x - 1) + \frac{3}{2}y^2(x - 1) + o(y^2) + o((x - 1)^2) \quad \text{dla } x \to 1, y \to 0
\end{aligned}$$

Jednak $|3y(x - 1)| \le \frac{3}{2}(y^2 + (x - 1)^2)$, a z nierówności Younga $ab \le a^p/p + b^q/q$ (gdzie $a, b \ge 0, p, q > 1$ i $\frac{1}{p} + \frac{1}{q} = 1$) zastosowanej dla $p = 3/2$ i $q = 3$ otrzymujemy
$$\frac{3}{2}|y^2(x - 1)| \le |y|^3 + \frac{1}{2}|x - 1|^3 = o(y^2) + o((x - 1)^2) \quad \text{dla } x \to 1, y \to 0$$

Dlatego
$$g(x, y) \ge 1 - \frac{3}{2}(y^2 + (x - 1)^2) + o(y^2) + o((x - 1)^2) \quad \text{dla } x \to 1, y \to 0$$

stąd zaś wynika, że $g$ ma w punkcie $(1, 0)$ maksimum lokalne właściwe. Odpowiedni fragment wykresu funkcji $g$ przedstawiony jest na rysunku. $\square$


![[Pasted image 20260711102529.png]]