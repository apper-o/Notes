Załóżmy, że $f:[a,b] \to \R$
1. jest ciągła na $[a,b]$
2. jest różniczkowalna na $(a,b)$

Wówczas dla każdej liczby $c \in [f'(a), f'(b)]$ istnieje punkt $x\in [a,b]$ taki, że $f'(x) =c$.

*Dowód.* Załóżmy, że $f'(a) < f'(b)$ w przeciwnym wypadku dowód przebiega tak samo. Definiujemy
$$\phi(x) = f(x) - cx$$
a zatem $\phi'(x) = f'(x) - c$. 

Jeśli $\phi'(a) = 0$ lub $\phi'(b) = 0$ to teza jest prawdziwa (wystarczy wziąć $x=a$ lub $x=b$). Niech zatem $\phi'(a) < 0 < \phi'(b)$.

Skoro $\phi$ ciągła na przedziale domkniętym to istnieje taki punkt $x_0$, że $x_0 = \inf_{[a,b]} \phi$. Gdyby $x_0=a$ to dla $h>a$ prawdziwa byłaby nierówność
$$\frac{\phi(a+h) - \phi(a)}{h} \ge 0$$
a zatem $\phi'(a) \ge 0$ co jest sprzeczne z założeniem (analogiczny argument dla $x_0 \ne b$).

Otrzymujemy w takim wypadku $x_0 \in (a,b)$ a zatem z lematu Fermata 
$$\phi'(x) = f'(x) - c = 0$$
$$\qed$$