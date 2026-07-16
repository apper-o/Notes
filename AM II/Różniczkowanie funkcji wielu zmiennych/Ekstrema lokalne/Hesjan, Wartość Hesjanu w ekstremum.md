### Definicja: Hesjan
~
Niech $f \in C^2(\Omega, \R)$. Hesjanem funkcji $f$ w punkcie $\mathbf a \in \Omega$ nazywamy macierz:
$$H_f(\mathbf a) = D^2f(\mathbf a) = \Big(\frac{\partial ^2f}{\partial x_i\partial x_j}(\mathbf a)\Big)_{1 \le i,j \le n} \in M_{n\times n}$$

>[!hint] Symetryczność
>Z [[Twierdzenie Schwarza o równości pochodnych mieszanych]] wynika natychmiast, że $H_f(\mathbf a)$ jest macierzą symetryczną.
>Wszystkie wartości własne macierzy symetrycznej $A$ są rzeczywiste oraz istnieje baza ortonormalna w $\R^n$ złożona z wektorów własnych $A$.
<!--SR:!2026-07-23,8,250-->

---
### Wartość Hesjanu w ekstremum
~
Załóżmy, że $\mathbf a \in \Omega$ jest punktem krytycznym funkcji $f \in \C^2(\Omega, \R)$.
1. Jeśli $f$ ma w $\mathbf a$ minimum lokalne, to $H_f(\mathbf a) \ge 0$ (nieujemnie określona)
2. Jeśli $f$ ma w $\mathbf a$ maksimum lokalne, to $H_f(\mathbf a) \le 0$ (niedodatnio określona)

*Dowód.* Dla ustalenia uwagi załóżmy, że $f$ ma w $\mathbf a$ minimum lokalne w punkcie krytycznym $f_{x_i}(\mathbf a) = 0$ dla $i = 1, \ldots, n$. Ze [[Wzór Taylora z resztą całkową]] otrzymujemy
$$\frac 12 \langle H_f(\mathbf a + \theta \mathbf h) \mathbf h, \mathbf h\rangle = \frac 12 \sum f_{x_i x_j}(\mathbf a + \theta \mathbf h) h_ih_j = f(\mathbf a + \mathbf h) - f(\mathbf a) \ge 0$$
dla wszystkich $\| \mathbf h \|$ dostatecznie małych (wykorzystujemy tutaj fakt, że skoro $\mathbf a$ jest punktem krytycznym to $Df(\mathbf a) = 0$).
Ustalmy $\mathbf v \in \R^n \setminus \{\mathbf 0\}$ i podstawmy w tej nierówności $\mathbf h = t \mathbf v$, gdzie $t \in \R$ i $|t| \ll 1$. Dzieląc obie strony przez $\frac 12 t^2 >0$ otrzymujemy
$$\langle H_f(\mathbf a + \theta t\mathbf v) \mathbf v, \mathbf v \rangle \ge 0$$
Przechodząc do granicy $t \to 0$ i korzystając z ciągłości drugich pochodnych cząstkowych $f$ otrzymujemy $\langle H_f(\mathbf a) \mathbf v, \mathbf v \rangle \ge 0$.

Jeśli $f$ ma w $\mathbf a$ maksimum lokalne, to rozpatrujemy funkcję $-f$, która ma w tym punkcie minimum lokalne.
<!--SR:!2026-07-16,2,190-->
