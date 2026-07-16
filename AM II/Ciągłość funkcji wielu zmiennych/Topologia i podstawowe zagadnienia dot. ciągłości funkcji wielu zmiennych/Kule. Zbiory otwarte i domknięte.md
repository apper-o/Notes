### Definicja: Kula otwarta, kula domknięta
~
Kulą otwartą o środku $x \in \R^n$ i promieniu $r > 0$ nazywamy zbiór
$$B(x, r) = \{y \in \R^n : ||y - x|| < r\}$$
Zbiór $\overline B (x,r) = \{y \in \R^n : ||y-x|| \le r\}$ to kula domknięta o środku $x$ i promieniu $r$.
*Przykłady:*
* Dla $n=1$ to przedziały $(x-r, x+r)$
* Dla $n=2$ to koła $(y_1 - x_1)^2 + (y_2-x_2)^2 < r^2$ ($y=(y_1, y_2)$ leży wewnątrz okręgu o środku w punkcie $x = (x_1, x_2)$ i promieniu $r > 0$.
<!--SR:!2026-07-28,14,290-->

---
### Definicja: zbiór otwarty. Własności zbiorów otwartych
~
Zbiór $\Omega \subset \R^n$ jest *otwarty* wtw, gdy dla każdego punktu $x \in \Omega$ istnieje promień $r>0$ taki, że $B(x,r) \subset \Omega$.
Inaczej mówiąc, zbiór otwarty to taki zbiór, który wraz z każdym swoim punktem zawiera pewną kulę otwartą wokół tego punktu.

### Własności zbiorów otwartych
1. Jeśli zbiory $\Omega_i \subset \R^n$ gdzie $i \in I$, a $I$ jest dowolnym zbiorem otwartym, są otwarte, to zbiór $\bigcup_{i \in I} \Omega_i$ jest otwarty
2. Jeśli zbiory $\Omega_1, \ldots, \Omega_N \subset \R^n$ są otwarte, to zbiór $\bigcap_{i=1}^N \Omega_i$ jest otwarty

*Dowód.* Jeśli $x \in \bigcup _{i \in I} \Omega_i$ to $x \in \Omega_{i_0}$ dla pewnego $i_0 \in I$. Ponieważ zbiór $\omega_{i_0}$ jest otwarty, więc istnieje $r > 0$ takie, że $B(x,r) \subset \Omega_{i_0}$. Zatem $B(x, r) \subset \bigcup_{i \in I} \Omega_{i}$, a więc zbiór $\bigcup_{i \in I} \Omega_i$ jest otwarty.
Jeśli $x \in \bigcap_{i=1, \ldots, N}$ to $x \in \Omega_i$ dla każdego $i=1,\ldots, N$. Zatem, wobec otwartości $\Omega_i$ znajdziemy liczby $r_i > 0$ takie, że $B(x, r_i) \subset \Omega_i$. Niech $r > 0$ będzie najmniejszą spośród liczby $r_1, \ldots r_N$ (tutaj korzystamy z tego, że zbiorów jest skończenie wiele). Mamy
$$B(x, r) \subset B(x,r_i) \subset \Omega_i$$
a więc $B(x, r) \subset \cap_{i=1, \ldots, N} \Omega_i$.
<!--SR:!2026-07-29,15,290-->

---
### Definicja: Topologia euklidesowa
~
Rodzinę zbiorów otwartych w $\R^n$ nazywamy topologią (euklidesową).
<!--SR:!2026-07-30,16,290-->

---
### Definicja: zbiór domknięty
~
Zbiór $F \subset \R^n$ jest domknięty wtw, gdy jego dopełnienie $\R^n \setminus F$ jest zbiorem otwartym.
<!--SR:!2026-07-29,15,290-->

---
### Wyjątki
* Istnieją zbiory, które są jednocześnie otwarte i domknięte np. $\R^n$ oraz zbiór pusty
* Istnieją zbiory, które nie są ani domknięte, ani otwarte np. przedział $[0, 1) \subset \R$, koło otwarte $B(0, 1)$ z dołączonym punktem $(1,2)$.

---
### Związek zbiorów domkniętych / otwartych z normą
Zmieniając normę euklidesową na inną rodziny zbiorów otwartych / domkniętych pozostają otwarte / domknięte. (zobacz [[Równoważność norm]]).