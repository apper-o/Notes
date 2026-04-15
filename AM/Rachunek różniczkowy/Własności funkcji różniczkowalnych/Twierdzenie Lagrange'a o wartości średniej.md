Niech $f:[a,b] \to \R$. Załóżmy, że
1. $f$ ciągła na $[a,b]$
2. $f$ różniczkowalna na $(a,b)$

Wówczas istnieje $x_0 \in (a,b)$ takie, że
$$f'(x_0) = \frac{f(b)-f(a)}{b-a}$$

*Dowód.* Stosujemy [[Twierdzenie Cauchy'ego]] dla $g(x) =x$.

![[LagrangeGeo.png]]

>[!warning] Uwaga!
>Twierdzenie nie zachodzi, jeśli $f'$ nie istnieje w chociażby jednym punkcie. Kontrprzykład to $f(x) = |x|$.  
>Twierdzenie nie zachodzi też dla funkcji o wartościach zespolonych. Na przykład $f(t) = \exp(2\pi i t)$ dla $t \in [0, 1]$.

Z twierdzenia Lagrange'a wynika monotoniczność funkcja na przedziale. Wystarczy zapisać tezę twierdzenia w postaci
$$f(b) = f(a) + f'(x_0)(b-a) \quad \text{ dla } x_0 \in (a,b)$$
i podstawiać pod $a$ i $b$ dowolne pary punktów z głównego przedziału $[c, d]$. 

