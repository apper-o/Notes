
### Definicja: Zbiór niespójny, zbiór spójny
~
Zbiór $A \subset \R^n$ jest **niespójny** wtw, gdy istnieją dwa zbiory otwarte $\Omega_1, \Omega_2 \subset \R^n$ takie, że
1. $\Omega_1 \cap A \ne \varnothing \ne \Omega_2 \cap A$
2. $\Omega_1 \cap \Omega_2 \cap A = \varnothing$
3. $A \subset \Omega_1 \cup \Omega_2$
Zbiór $B$ nazywa się **spójny**, jeśli nie jest niespójny.
### Alternatywna definicja zbioru spójnego
Załóżmy, że zbiór $U \subset \R^n$ ma następującą własność: dla każdych $\mathbf x, \mathbf y \in U$ istnieje zbiór spójny $A \subset U$ taki, że $\mathbf x, \mathbf y \in A$. Wtedy $U$ jest spójny.

*Dowód (nie wprost).* Załóżmy, że $U$ jest niespójny. Weźmy zbiory otwarte $\Omega_1, \Omega_2 \subset \R^n$ takie, że
1. $\Omega_1 \cap U \ne \varnothing \ne \Omega_2 \cap U$
2. $\Omega_1 \cap \Omega_2 \cap U = \varnothing$
3. $U \subset \Omega_1 \cup \Omega_2$
Niech $\mathbf x \in \Omega_1 \cap U$, $\mathbf y \in \Omega_2 \cap U$. Dobierzmy *zbiór spójny* $A \subset U$ taki, że $\mathbf x, \mathbf y \in A$. Wtedy
$$\Omega_1 \cap A \supset \{\mathbf x\} \ne \varnothing \ne \{\mathbf y\} \subset \Omega_2 \cap A \quad \quad \Omega_1 \cap \Omega_2 \cap A = \varnothing \quad \quad A \subset U \subset \Omega_1 \cup \Omega_2$$
To jednak przeczy spójności $A$, zatem $U$ nie może być niespójny.
##### Wniosek
Jeśli dowolne dwa punkty zbioru $U$ można połączyć łamaną (ogólniej: krzywą) zawartą w tym zbiorze, to $U$ jest zbiorem spójnym.
<!--SR:!2026-07-26,12,270-->

---
##### Przykład
Dla dowolnych punktów $\mathbf x, \mathbf y \in \R^n$ odcinek
$$[x,y] = \{z(t) = (1-t)\mathbf x + t\mathbf y \in \R^n : t \in [0, 1]\}$$
jest zbiorem spójnym.
Przypuśćmy, że jest przeciwnie. Niech $\Omega_1, \Omega_2$ będą zbiorami otwartymi, spełniającymi warunki niespójności. Załóżmy, że $\mathbf x \in \Omega_1$. Z otwartości $\Omega_1$ wynika, że punkt $\mathbf z(t) \in \Omega_1$ dla wszystkich dostatecznie małych $t \ge 0$ (dokładnie dla $0 \le t \le \delta / ||\mathbf y- \mathbf x||)$, gdzie $\delta > 0$ jest takie, że $B(\mathbf x, \delta) \in \Omega_1$).
Oznaczmy
$$S_1 = \{s \in [0, 1] . \; \forall t \in [0, s]. \; z(t) \in \Omega_1 \}$$
Jest to niepusty i ograniczony podzbiór odcinka $[0, 1]$. Niech $\sigma = \sup S_1 \in (0, 1]$. Gdyby $\sigma < 1, \sigma \in S_1$ to $[x, z(\sigma)] \subseteq \Omega_1$. Biorąc $\rho > 0$ takie, że $B(z(\sigma), \rho) \subset \Omega_1$ dostajemy

strona 15
TO DO

---

