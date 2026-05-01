Każda przestrzeń euklidesowa ma bazę prostopadłą.

*Dowód.* Indukcja względem wymiaru przestrzeni liniowej. Dla wymiaru $1$ teza jest oczywista.

Załóżmy, że teza jest prawdziwa dla wymiaru mniejszego od $n$. Niech $(V, \langle, \rangle)$ będzie $n$ wymiarową przestrzenią euklidesową. Wybieramy dowolny niezerowy wektor $\alpha \in V$. 

Najpierw udowodnimy rozkład
$$V = \lin (\alpha) \oplus \lin (\alpha)^\perp$$
W tym celu uzasadnimy $\lin(\alpha) \cap \lin(\alpha)^\perp = \{0\}$ oraz $\lin(\alpha) +\lin(\alpha)^\perp = V$.

Niech $v \in \lin(\alpha) \cap \lin(\alpha)^\perp$. Wówczas $v = a\alpha$ dla $a \in \R$. Skoro $a\alpha \in \lin(\alpha)^\perp$ to
$$\langle a\alpha, \alpha \rangle = 0$$
a przecież $\langle a\alpha, \alpha \rangle = a \langle \alpha, \alpha \rangle$, a skoro z definicji iloczynu skalarnego $\langle \alpha, \alpha \rangle> 0$ dla $\alpha \ne 0$ to $\alpha = 0$.

Udowodnimy teraz drugą własność. Niech $\beta \in V$. Mamy
$$\beta = \frac{\langle \beta, \alpha \rangle}{\langle \alpha, \alpha \rangle} \alpha + \left( \beta - \frac{\langle \beta , \alpha \rangle}{\langle \alpha, \alpha \rangle} \alpha \right)$$
W tym rozkładzie pierwszy składnik należy do $\lin(\alpha)$, a drugi do $\lin(\alpha)^\perp$ (wystarczy sprawdzić z definicji czy iloczyn skalarny drugiego składnika z $\alpha$ jest równy 0). Zatem $V = \lin(\alpha) \oplus \lin(\alpha)^\perp$.

Z twierdzenia o wymiarze sumy prostej wnioskujemy
$$\dim \lin (\alpha)^\perp= \dim W = n-1$$
a zatem z założenie indukcyjnego $(W, \langle, \rangle |_W)$ ma bazę prostopadłą $\beta_1, \ldots, \beta_{n-1}$. Każdy element jest prostopadły do $\alpha$, a więc możemy rozszerzyć tą bazę do układu $\beta_1, \ldots, \beta_{n-1}, \alpha$, który jest bazą ortogonalną $V$