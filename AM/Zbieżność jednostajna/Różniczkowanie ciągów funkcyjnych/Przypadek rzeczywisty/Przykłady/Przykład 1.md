Niech $g(x) = \frac{1}{1-x}$, gdzie $|x| \le q < 1$. 
$$g(x) = \frac 1 {1-x} = 1 + x + x^2 + \ldots = \Sum_{n=0}^\infty x^n$$
Z [[Kryterium Weierstrassa (majoryzacyjne)|kryterium Weierstrassa]] $g(x)$ jest zbieżny jednostajnie na przedziale $[-q, q]$, gdyż $|x^n| \le q^n$ na $[-q, q]$, a $\Sum q^n$ jest szeregiem zbieżnym.

Definiujemy $f_n(x) = \frac{x^n}{n+1}$, tak że $\Sum f'_n = \sum x^n$ jest na $[-q, q]$ zbieżny jednostajnie. Szereg $\sum x^n$ jest zbieżny chociażby dla $x_0 = 0$, a zatem na mocy [[Wniosek z twierdzenia|wniosku z twierdzenia o różniczkowaniu ciągów funkcyjnych]] otrzymujemy:
$$(\Sum_{n=0}^\infty \frac{x^{n+1}}{n+1})' = \Sum_{n=0}^\infty x^n = \frac{1}{1-x} \quad \text{ dla } |x|<q$$
Innymi słowy, nieskończoną sumę $(\sum_{n=0}^\infty \frac{x^{n+1}}{n+1})$ wolno różniczkować na tym przedziale tak samo, jak sumę skończoną - pochodna sumy jest sumą pochodnych. Uwaga! Należy tutaj pamiętać, że założenie o zbieżności jednostajnej szeregu pochodnych jest konieczne!

Zauważmy, też, że $f(x) = \sum f_n(x) = \sum \frac{x^{n+1}}{n+1}$ oraz $g(x) = -\log(1-x)$ mają tą samą pochodną na $[-q, q]$. Z tego wynika, że $f-g = const$, a zatem
$$\sum_{n=0}^\infty \frac{x^{n+1}}{n+1} = -\log(1-x)$$