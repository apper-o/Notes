Niech $f,g : [a,b] \to \R$. Załóżmy, że
1. $f,g$ ciągłe na $[a,b]$
2. $f,g$ różniczkowalne na $(a,b)$
3. $g'(x) \ne 0$ dla $x \in (a,b)$

Wówczas istnieje taki punkt $x_0 \in (a,b)$, że
$$\frac{f'(x_0)}{g'(x_0)} = \frac{f(b) - f(a)}{g(b) - g(a)}$$

*Dowód.* Najpierw zauważmy, że $g(b) \ne g(a)$, gdyż w przeciwnym wypadku na mocy [[Twierdzenie Rolle'a]] otrzymujemy $g'(x_0) =0$

Definiujemy 
$$h(x) = f(x)-\frac{f(b)-f(a)}{g(b)-g(a)}(g(x)-g(a))$$
Obliczamy
1. $h(a) = f(a)$
2. $h(b) = f(b) - (f(b) - f(a) = f(a)$
a zatem otrzymujemy $h(a) = h(b)$, czyli zostały spełnione założenie [[Twierdzenie Rolle'a]]. Wnioskujemy, że istnieje $x_0 \in (a,b)$ taki, że 
$$h'(x_0) = f'(x_0) - \frac{f(b)-f(a)}{g(b)-g(a)} g'(x_0) = 0 \implies \frac{f'(x_0)}{g'(x_0)} = \frac{f(b)-f(a)}{g(b)-g(a)}$$
$$\qed$$
