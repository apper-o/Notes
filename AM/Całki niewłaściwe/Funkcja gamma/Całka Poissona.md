Całka niewłaściwa
$$\int_{-\infty}^\infty \exp(-x^2) \ dx$$
jest zbieżna i równa $\sqrt \pi$.

*Dowód.* Sprawdźmy najpierw zbieżność całki. Dla $x > 1$ jest $0 < e^{-x^2} < e^{-x}$, więc
$$\int_1^\infty \exp(-x^2) \ dx < \int_1^\infty e^{-x} = \frac 1e$$
a przez symetrię
$$\int_{-\infty}^{-1}\exp(-x^2) \ dx < \frac 1e$$
Skoro na przedziale $[-1, 1]$ funkcja $e^{-x^2}$ jest ciągła (więc jest ograniczona, a zatem całka jest skończoną liczbą rzeczywistą) to całka jest zbieżna na $[-\infty, \infty]$. Podstawiając na $(0 , \infty)$ zmienne $x = \sqrt t, dx = \frac 12 t^{-\frac 12} dt$ otrzymujemy
$$\int_{-\infty}^\infty \exp(-x^2) \ dx = 2\int_0^\infty \exp(-x^2)  \ dx = \int_0^\infty t^{-\frac 12} e^{-t} \ dt = \Gamma( \frac 12 ) = \sqrt \pi$$
ostatnia równość zobacz [[Iloczynowa definicja funkcji Gamma]].