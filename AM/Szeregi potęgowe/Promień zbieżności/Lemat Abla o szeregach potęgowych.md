Niech $$S(z) = \sum_{n=0}^\infty a_nz^n$$ będzie szeregiem potęgowym o środku w punkcie $z_0 = 0$.

### Zbieżność
Załóżmy, że szereg $S(u)$ jest zbieżny w pewnym punkcie $u \in \C \setminus \{0\}$. Jeśli $0 < v < |u|$ to w kole domkniętym $D_v = \{z \in \C : |z| < u\}$ szereg $S(z)$ jest zbieżny jednostajnie i bezwzględnie. 

*Dowód.* Skoro $S(u)$ jest zbieżny to musi spełniać warunek konieczny zbieżności szeregu, a zatem
$$|a_n u| \to 0$$
z czego wynika, że istnieje takie $M$, że $|a_n u| \le M$.

Dla $z \in D_v$ mamy zatem
$$|a_nz^n| < |a_n| v^n = |a_n u| \cdot \frac{v^n}{|u|^n} \le Mq^n$$
dla $q = \frac{v}{|u|} \in (0, 1)$. Szereg o wyrazach $Mq^n$ jest zbieżny jako szereg geometryczny. Zbieżność jednostajna szeregu $S(z)$ wynika z [[Kryterium Weierstrassa (majoryzacyjne)]].

### Rozbieżność
Załóżmy, że szereg $S(u) jest rozbieżny w pewnym punkcie $u \in \C \setminus \{0\}$. Jeśli $|z| > |u|$ to szereg $S(z)$ jest rozbieżny.

*Dowód.* Załóżmy nie wprost, że $S(z)$ zbieżny. Ponieważ $|u| < |z|$ to z poprzedniego twierdzenie szereg $S(u)$ musiałby być zbieżny, a więc otrzymujemy sprzeczność.

Z obu powyższych stwierdzeń wynika, że szereg potęgowy $S(z)$ jest zbieżny w pewnym kole otwartym $\{z \in \C : |z| < R\}$ i rozbieżny poza kołem domkniętym o tym samym promieniu, czyli zbiorze $\{z \in \C : |z| > R\}$. Liczba $R$ nazywana jest **promieniem zbieżności szeregu**. 
