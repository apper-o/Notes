Załóżmy
1. $f_n : [a,b] \to \R$ są różniczkowalne 
2. $f_n' \rrarrow g$ na $[a,b]$
3. istnieje $x_0 \in [a,b]$ taki, że $(f_n(x_0))$ jest zbieżny

Wówczas
1. $f_n \rrarrow f$, gdzie $f:[a,b] \to \R$ ciągła.
2. $f'=g$ na $[a,b]$

*Dowód.* Chcemy najpierw wykazać, że $(f_n$) spełnia jednostajny warunek Cauchy'ego na $[a,b]$.

---

>[!info] Lemat
>Niech $\Delta_{n,m} = f_n - f_m : [a,b] \to \R$. Zakładamy, że są spełnione warunki twierdzenia. Wówczas dla każdej liczby $\eta > 0$ istnieje takie $n_0 \in \N$, że dla wszystkich $n,m > n_0$ i wszystkich $x,y \in [a,b]$ prawdziwa jest równość
$$|\Delta_{n,m}(x) - \Delta_{n,m}(y)| < \eta|x-y|$$

*Dowód lematu.* Z twierdzenia Lagrange'a o wartości średniej wynika, że 
$$|f'_n(c_{x,y}) - f'_m(c_{x,y}) | \cdot |x-y| = |\Delta_{n,m}(x) - \Delta_{n,m}(y) | $$
dla pewnego $c_{x,y} \in (x,y)$. 

Z jednostajnej zbieżności $(f'_n)$ istnieje takie $n_0 \in \N$, że dla $n,m > n_0$ otrzymuję jednostajny warunek Cauchy'ego
$$|f'_n(x)-f_m'(x)| < \eta$$
Podstawiając do wzoru z tw. Lagrange'a
$$|\Delta_{n,m}(x) - \Delta_{n,m}(y) | < \eta |x-y|$$
$$\qed$$
---

1. *Zbieżność ciągu $(f_n)$ do $f$.* Dla $\eps>0$ i ustalonego $x_0 \in [a,b]$ takiego, że $f_n(x_0)$ zbieżny:
$$\begin{align*}
|f_n(x) - f_m(x)| &\le |f_n(x_0)-f(x_0)| + |f_n(x)-f_m(x)-(f_n(x_0)-f_m(x_0))| \\ 
&=|f_n(x_0) - f(x_0)| + |\Delta_{n,m}(x) - \Delta_{n,m}(x_0)| \\
&\overset{\text{letmat}}< |f_n(x_0) - f(x_0)| + 2\eta|x-x_0| \\ 
&\overset{\text{zbieżność}}{<} \eta(1+2|x-x_0|)
\end{align*}$$

Dobierając $\eta = \frac{\eps}{1+2|x-x_0|}$ otrzymujemy $|f_n(x)-f_m(x)| < \eps$, a zatem $(f_n)$ spełnia jednostajny warunek Cauchy'ego.

2. *Różniczkowalność funkcji $f$.* Chcemy otrzymać
$$\lim_{h\to 0} \frac{f(x+h) - f(x)}{h} = g(x) \quad \text{ dla } 0 < |h| < \delta$$
Z nierówności trójkąta:
$$\left | \frac{f(x+h) - f(x)}{h} - g(x)\right| \le \left | \frac{f(x+h) - f_n(x+h)  - (f(x) - f_n(x))}{h}\right | + \left |\frac{f_n(x+h) - f_n(x)}{h}  - g(x)\right | $$
$$=: A+B$$
Osobno szacujemy $A$ oraz $B$

*Szacowanie $A$*. Z lematu otrzymujemy 
$$|f_m(x+h) - f_n(x+h) - (f_m(x) -f_n(x))| = |\Delta_{n,m}(x+h) - \Delta_{n,m}(x)| < \eta |h|$$
Przechodząc do granicy $m\to \infty$ i dzieląc obie strony przez $|h|$ otrzymujemy:
$$A = \left| \frac{f(x+h) - f_n(x+h) - (f(x) - f_n(x))}{h} \right| \le \eta$$

*Szacowanie B.* Z nierówności trójkąta
$$B \le \left| \frac{f_n(x+h) - f_n(x)}{h} -f'_n(x)\right| + \left| f_n'(x) - g(x) \right|$$
Możemy teraz wybrać $n_0$ takie, że $|f'_n(x) - f(x)| < \eta$ (z warunku $f'_n \to g$). Następnie wybieramy $n_1$ takie, że $\left| \frac{f_n(x+h) - f_n(x)}{h} -f'_n(x)\right| < \eta$ (różniczkowalność wyrazów ciągu $f_n$). Finalnie dla $n > \max(n_1, n_2)$ otrzymujemy
$$B \le \eta + \eta = 2\eta$$

*Powrót do nierówności.* Otrzymaliśmy 
$$\left | \frac{f(x+h) - f(x)}{h} - g(x)\right| = A + B < \eta + 2\eta < \eps$$

---
### [[Wniosek z twierdzenia - zastosowanie dla szeregów funkcyjnych]]
---
### [[AM I/Zbieżność jednostajna/Różniczkowanie ciągów funkcyjnych/Przypadek rzeczywisty/Przykłady|Przykłady]]

