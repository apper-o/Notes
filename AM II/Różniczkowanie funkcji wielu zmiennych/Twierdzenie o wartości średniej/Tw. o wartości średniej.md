### Twierdzenie: Wartość średnia funkcji
~
Niech $f : \R^n \supset \Omega \to \R^m$. Załóżmy, że dla pewnych $\mathbf x, \mathbf y \in \Omega$ mamy $[\mathbf x, \mathbf y] \subset \Omega$ i $f$ jest różniczkowalna we wszystkich punktach tego odcinka. Wówczas
$$\| f(\mathbf y) - f(\mathbf x) \| \le \| \mathbf y - \mathbf x \| \cdot \sup_{\theta \in [0, 1]} \| Df(\mathbf x + \theta(\mathbf y - \mathbf x)) \|$$

**Interpretacja geometryczna:** jeśli różniczka $Df(\mathbf p)$ zwiększa długość wektorów co najwyżej $k$-krotnie, to norma przyrostu funkcji wzdłuż odcinka $[\mathbf x, \mathbf y]$, zawartego w dziedzinie, nie przekracza iloczynu liczby $k$ i długości odcinka.

*Dowód.* Wprowadzamy 2 funkcje pomocnicze
$$\begin{align*} g(t) &= f(\mathbf x + t(\mathbf y - \mathbf x)) - f(\mathbf x)  & t \in [0, 1]  \\
\Phi(t) &= \langle g(1), g(t) \rangle & t \in [0,1]
\end{align*}
$$
Dla $t \in [0,1]$ punkt $\mathbf x + t(\mathbf y - \mathbf x) \in [\mathbf x, \mathbf y]$, zatem $h$ jest funkcją różniczkowalną zmiennej $t$ (jako złożenie funkcji różniczkowalnych). Podobnie $\Phi$ jest funkcją różniczkowalną. Ponadto, $\Phi(1) = \|g(1) \|^2 = \|f(\mathbf y) - f(\mathbf x) \| ^2$ i $\Phi(0) =0$.
Wyraźmy przyrost funkcji $\Phi$ stosując twierdzenie Lagrange'a dla funkcji jednej zmiennej, a następnie obliczmy pochodną $\Phi ' (\theta)$, korzystając z twierdzeń o pochodnej iloczynu i różniczce złożenia. Otrzymamy
$$\begin{align*}
\|f(\mathbf y) - f(\mathbf x) \|^2 &= \Phi(1) - \Phi(0) \\
&= \Phi'(\theta) \quad \text{dla pewnego } \theta \in (0,1) \\
&= \langle g(1), g'(\theta) \rangle \\
&= \langle f(\mathbf y) - f(\mathbf x), Df(\mathbf x + \theta(\mathbf y - \mathbf x)) \cdot (\mathbf y - \mathbf x) \rangle \\
& \le \| f(\mathbf y) - f(\mathbf x) \| \cdot \| Df(\mathbf x + \theta (\mathbf y - \mathbf x)) \cdot (\mathbf y - \mathbf x) \| \\
& \le \|f(\mathbf y) - f(\mathbf x) \| \cdot \| Df(\mathbf x + \theta(\mathbf y - \mathbf x)) \| \cdot \| \mathbf y - \mathbf x\|
\end{align*}$$
Jeśli $\|f(\mathbf y) - f(\mathbf x) \| =0$ to teza jest oczywista. W przeciwnym przypadku dzielimy otrzymaną nierówność przez $\| f(\mathbf y) - f(\mathbf x) \| > 0$ i biorąc kres górny prawej strony względem $\theta \in [0 ,1]$ otrzymujemy tezę.
<!--SR:!2026-07-16,2,210-->

---
### Drugi dowód twierdzenia o wartości średniej
Niech $g$ nadal oznacza funkcję pomocniczą, czyli:
$$g(t) = f(\mathbf x + t(\mathbf y - \mathbf x)) - f(\mathbf x)  \quad \quad t \in [0, 1]$$
Załóżmy dodatkowo, że $f \in C^1(\Omega, \R^m)$. Wtedy $g'(t)$ jest funkcją ciągłą. Wyrazimy przyrost $f$, czyli przyrost $g$ na odcinku $[0,1]$ całkując $g'$.

*Uwaga!* Wartościami $g'$ są wektory z przestrzeni $\R^m$. Przyjumejmy, że całka oznaczona $\int_a^b h(t) dt$ z ciągłej funkcji wektorowej $h = (h_1, \ldots, h_m) : [a,b] \to \R^m$ jest wektorem o współrzędnych $\int _a^b h_j(t) dt$. Zachodzi wtedy nierówność $$\Big \| \int_a^b h(t)dt \Big \| \le \int_a^b \| h(t) \| dt$$
Mamy 
$$f(\mathbf y) - f(\mathbf x) = g(1) = g(1) - g(0) = \int_0^1 g'(t)dt$$
Korzystając z nierówności i obliczając $g'$ (jak w pierwszym dowodzie) otrzymujemy:
$$\begin{align*}
\| f(\mathbf y) - f(\mathbf x) \| &= \|\int_0^1 g'(t)dt \| \\
&= \int_0^1 \|g'(t)dt\| \\ 
&= \int_0^1\| Df(\mathbf x + t(\mathbf y-\mathbf x)) \cdot (\mathbf y - \mathbf x) \| dt \\ 
&\le \int_0^1\| Df(\mathbf x + t(\mathbf y-\mathbf x))\| \cdot \| (\mathbf y - \mathbf x) \| dt \\
&= \| (\mathbf y - \mathbf x) \| \int_0^1\| Df(\mathbf x + t(\mathbf y-\mathbf x))\| \cdot  dt \\
&\le \| (\mathbf y - \mathbf x) \| \sup_{t \in [0,1]}\| Df(\mathbf x + t(\mathbf y-\mathbf x))\| \cdot  
\end{align*}$$
