
>[!example] Przykład 1
Niech $g(x) = \frac{1}{1-x}$, gdzie $|x| \le q < 1$. 
$$g(x) = \frac 1 {1-x} = 1 + x + x^2 + \ldots = \Sum_{n=0}^\infty x^n$$
Z [[Kryterium Weierstrassa (majoryzacyjne)|kryterium Weierstrassa]] $g(x)$ jest zbieżny jednostajnie na przedziale $[-q, q]$, gdyż $|x^n| \le q^n$ na $[-q, q]$, a $\Sum q^n$ jest szeregiem zbieżnym.
>
Definiujemy $f_n(x) = \frac{x^n}{n+1}$, tak że $\Sum f'_n = \sum x^n$ jest na $[-q, q]$ zbieżny jednostajnie. Szereg $\sum x^n$ jest zbieżny chociażby dla $x_0 = 0$, a zatem na mocy [[Wniosek z twierdzenia - zastosowanie dla szeregów funkcyjnych|wniosku z twierdzenia o różniczkowaniu ciągów funkcyjnych]] otrzymujemy:
$$(\Sum_{n=0}^\infty \frac{x^{n+1}}{n+1})' = \Sum_{n=0}^\infty x^n = \frac{1}{1-x} \quad \text{ dla } |x|<q$$
Innymi słowy, nieskończoną sumę $(\sum_{n=0}^\infty \frac{x^{n+1}}{n+1})$ wolno różniczkować na tym przedziale tak samo, jak sumę skończoną - pochodna sumy jest sumą pochodnych. Uwaga! Należy tutaj pamiętać, że założenie o zbieżności jednostajnej szeregu pochodnych jest konieczne!
>
Zauważmy, też, że $f(x) = \sum f_n(x) = \sum \frac{x^{n+1}}{n+1}$ oraz $g(x) = -\log(1-x)$ mają tą samą pochodną na $[-q, q]$. Z tego wynika, że $f-g = const$, a zatem
$$\sum_{n=0}^\infty \frac{x^{n+1}}{n+1} = -\log(1-x)$$


>[!example] Przykład 2
>Niech $f_n(x) = \frac{\arctan(\frac xn)}{n}$ dla $x\in \R$.
>
Dla $x_0 = 0$: $f_n(x) = 0$, a zatem szereg funkcyjny $\sum f_n(x)$ zbieżny w $x_0$.
>
Pochodna $f'_n = \frac 1n \cdot \frac{1}{1 + (x/n)^2} \cdot \frac 1n = \frac{1}{n^2 + x^2}$ spełnia nierówności
$$0 < f'_n(x) \leq \frac 1{n^2}$$
Ponieważ $\frac {1}{n^2}$ jest szeregiem zbieżnym, więc z [[Kryterium Weierstrassa (majoryzacyjne)|kryterium Weierstrassa]] $\sum f'_n$ jest zbieżny jednostajnie na $[a,b] \subset \R$. 
>
Na mocy [[Wniosek z twierdzenia - zastosowanie dla szeregów funkcyjnych|twierdzenia]] szereg 
$$f(x) = \sum_{n=1}^\infty \frac 1n \arctan \frac xn$$
jest zbieżny jednostajnie na $[a,b]$ oraz dla $x\in \R$ prawdziwa jest równość
$$f'(x) = \sum_{n=1}^\infty \frac 1 {n^2+x^2}$$
