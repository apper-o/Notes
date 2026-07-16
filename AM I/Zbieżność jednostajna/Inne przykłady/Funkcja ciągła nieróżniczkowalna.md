Niech $$d(x) = \inf\{|x-m| : m \in \Z\}, \quad x \in \R$$
Otrzymujemy $d(x) = \frac 12 - |x-\frac 12|$ dla $x\in [0, 1]$, a więc $d$ jest funkcją ciągła, kawałkami liniową, okresową o okresie $1$.

Pochodna funkcji $d$ istnieje w punktach $x\ne \frac k2$ dla $k\in \Z$ i jest w nich równa $\pm 1$. Mamy $\inf d =0, \sup d = \frac 12$. 

Zdefiniujemy $$d_n(x) = \frac{d(4^nx)}{4^n} \quad \quad W(x) = \sum_{n=0}^\infty d_n(x) \quad x \in \R$$
Skoro $|d_n(x)| = |4^{-n}d(4^nx)| \le 4^{-n}\cdot \frac 12$, a szereg $\sum 4^{-n}$ jest zbieżny, więc z kryterium Weierstrassa wynika, że szereg definiujący funkcję jest zbieżny jednostajnie, dlatego $W: \R \to \R$ jest funkcją ciągłą.

![[JCNierozniczkowalna.png]]

Teraz pokażemy, że $W$ nie ma skończonej pochodnej w żadnym punkcie. Ustalmy $x \in \R$ oraz $m \in \N.$ Funkcja $4^{-m}d(4^mx)$ jest liniowa na przedziałach długości $4^{-m}\cdot \frac 12$. Wybieramy taki przedział, do którego należy punkt $x$. Dobieramy liczbę $h_m$ tak, że
1. $|h_m| = 4^{-m-1}$
2. W przedziale $I$ o końcach $x$ i $x+h_m$ funkcja $d_m(x)$ jest liniowa.

Obliczamy iloraz różnicowy. Mamy $d_m(x+h_m) - d_m(x) = \pm h_m$ dzięki doborowi $h_m$ do $x$ oraz dla wszystkich $n<m$ $d_n(x+g_m) -d_n(x) = \pm h_m$, bo dla $n<m$ funkcja $d_n$ jest liniowa na przedziale $I$, na którym liniowa jest funkcja $d_m$, dlatego
$$\frac{d_n(x+h_m)-d_n(x)}{h_m} = \pm1 \quad \text{ dla } n=0,1,\ldots, m$$
Natomiast dla $n>m$ funkcja $d_n$ ma okres $4^{-n}$. Liczba $|h_m| = 4^{-m-1} = 4^{-n}\cdot 4^{n-m-1}$ jest wtedy wielokrotnością $4^{-n}$, a zatem okresem $d_n$. Dlatego w tym przypadku $d_n(x+h_m) = d_n(x)$, czyli
$$\frac{d_n(x+h_m)-d_n(x)}{h_m}=0 \quad n=m+1,m+2,\ldots$$
Z zbieżności szeregu definiującego $W(x)$ wynika, że
$$\frac{W(x+h_m)-W(x)}{h_m} = \sum_{n=0}^\infty \frac{d_n(x+h_m)-d_n(x)}{h_m} = \sum_{n=0}^m \frac{d_n(x+h_m)-d_n(x)}{h_m} = \sum_{n=0}^m \pm1$$
Ciąg $(W(x+h_m) - W(x)) / h_m)$ ma na przemian wyrazy parzyste i nieparzyste, a zatem nie spełnia warunku Cauchy'ego, więc nie jest zbieżny do granicy skończonej.