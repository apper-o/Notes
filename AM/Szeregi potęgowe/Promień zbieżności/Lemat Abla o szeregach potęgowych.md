Niech $$S(z) = \sum_{n=0}^\infty a_nz^n$$ będzie szeregiem potęgowym o środku w punkcie $z_0 = 0$.

>[!definition] Zbieżność
Załóżmy, że szereg $S(\xi)$ jest zbieżny w pewnym punkcie $\xi \in \C \setminus \{0\}$. Jeśli $0 < \rho < |\xi|$ to w kole domkniętym $D_\rho = \{z \in \C : |z| \le \rho\}$ szereg $S(z)$ jest zbieżny jednostajnie i bezwzględnie. 
>
*Dowód.* Skoro $S(\xi)$ jest zbieżny to musi spełniać warunek konieczny zbieżności szeregu, a zatem
$$|a_n \xi^n| \to 0$$
z czego wynika, że istnieje takie $M$, że $|a_n \xi^n| \le M$ dla wszystkich $n$.
>
Dla $z \in D_\rho$ mamy zatem
$$|a_nz^n| < |a_n| \rho^n = |a_n \xi^n| \cdot \frac{\rho^n}{|\xi|^n} \le Mq^n$$
dla $q = \frac{\rho}{|\xi|} \in (0, 1)$. Szereg o wyrazach $Mq^n$ jest zbieżny jako szereg geometryczny. Zbieżność jednostajna szeregu $S(z)$ wynika z [[Kryterium Weierstrassa (majoryzacyjne)]].

>[!definition] Rozbieżność
Załóżmy, że szereg $S(\xi)$ jest rozbieżny w pewnym punkcie $\xi \in \C \setminus \{0\}$. Jeśli $|z| > |\xi|$ to szereg $S(z)$ jest rozbieżny.
>
*Dowód.* Załóżmy nie wprost, że $S(z)$ zbieżny. Ponieważ $|\xi| < |z|$ to z poprzedniego twierdzenia szereg $S(\xi)$ musiałby być zbieżny, a więc otrzymujemy sprzeczność.

Z obu powyższych stwierdzeń wynika, że szereg potęgowy $S(z)$ jest zbieżny w pewnym kole otwartym $\{z \in \C : |z| < R\}$ i rozbieżny poza kołem domkniętym o tym samym promieniu, czyli zbiorze $\{z \in \C : |z| > R\}$. Liczba $R$ nazywana jest **promieniem zbieżności szeregu**. 
