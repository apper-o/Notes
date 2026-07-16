Niech $f: [a,b] \to \R$. Załóżmy, że 
1. $f$ ciągła na $[a,b]$
2. $f$ różniczkowalna na $(a,b$)
3. $f(a) = f(b)$

Wówczas istnieje taki punkt $x_0 \in (a,b)$, że $f'(x_0) = 0$.

*Dowód.* Zakładamy, że $f$ nie jest stała, bo wówczas $f'(x) = 0$ dla każdego $x\in (a,b)$. Oznaczmy
$$M = \sup_{x\in (a,b)} f \quad \quad m = \inf _{x\in (a,b)}f$$
Wówczas z [[Twierdzenie Weierstrassa o przyjmowaniu kresów|twierdzenia Weierstrassa o przyjmowaniu kresów]] istnieje takie $x_0$, że $f(x_0) = M$ lub $f(x_0) = m$. W $x_0$ funkcja ma ekstremum lokalne, a zatem na mocy [[AM I/Rachunek różniczkowy/Własności funkcji różniczkowalnych/Lemat Fermata|lematu Fermata]] otrzymujemy $f'(x_0) = 0$.