Załóżmy, że funkcja $\varphi : [a,b] \to \R^2$ jest różnowartościowa i klasy $C^1$. Wówczas
$$d(\varphi) = \int_a^b \sqrt{\varphi'_1(t)^2 + \varphi_2'(t)^2 } \; dt$$
### Fizyczna intuicja długości krzywej (całkowanie prędkości)
???

*Dowód.* **Krok 1.** Wprowadźmy oznaczenia:
$$v(t) = \sqrt{\varphi_1'(t)^2 + \varphi_2'(t)^2}, \quad t\in [a,b], \quad I = \int_a^b v(t) \; dt = \int_a^b \sqrt{\varphi_1'(t)^2 + \varphi_2'(t)^2} \; dt$$
Wybierzmy dowolną łamaną $l \in W$, odpowiadający jej podział $P = (t_0, t_1, \ldots, t_n)$ odcinka $[a,b]$, oraz liczbę $\varepsilon > 0$. Z nierówności trójkąta wynika, że jeśli podział $P_1$ powstaje z $P$ przez zagęszczenie, to odpowiadająca mu łamana $l_1$ ma długość $d(l_1) \ge d(l)$. Wykażemy, że podział $P_1$ można dobrać tak, aby uzyskać
$$d(l) \le d(l_1) < I + \eps, \quad \quad |I - d(l_1)|  < \eps$$
Następnie przechodząc do granicy $\eps \to 0$ otrzymamy $d(l) \le I$, co wobec dowolności łamanej $l$ oznacza
$$d(\varphi) = \sup_{l \in W} d(l) \le I$$
Z drugiej nierówności wynika, że istnieją łamane $l_1 \in W$, dla których liczba $d(l_1)$ może znajdować się dowolnie blisko liczby $I$. Zatem nie może zachodzić ostra nierówność $d(\varphi) < I$, a musi zachodzić równość $d(\varphi) = I$. Pozostaje wykazać nierónwości.

**Krok 2.** Niech $\eta > 0$. Liczbę $\eta$ dobierzemy do $\eps > 0$ później. Dokonując zagęszczenia podziału $P$ i nie zmniejszając długości odpowiadającej mu lamanej przyjmiemy odtąd, że $P = (t_0, t_1, \ldots, t_n)$, gdzie
$$0 < \Delta t_i = t_i -t_{i-1} < \delta$$
Liczbę $\delta$ dobierzemy. Rozaptrzmy $i$-ty składnik we wzorze na [[Długość łamanej]]. Posługując się twierdzeniem Lagrange'a otrzymujemy:
$$\begin{align*}
&\sqrt{\Big(\varphi_1(t_i) - \varphi_1(t_{i-1})\Big)^2 + \Big(\varphi_2(t_i) - \varphi_2(t_{i-1})\Big)^2} \\
&= \Delta t_i \sqrt{\Big(\frac{\varphi_1(t_i) - \varphi_1(t_{i-1})}{\Delta t_i}\Big)^2 + \Big(\frac{\varphi_2(t_i) - \varphi_2(t_{i-1})}{\Delta t_i}\Big)^2} \\
&= \Delta t_i \sqrt{(\varphi_1'(s_i))^2 + (\varphi_2'(u_i))^2} 
\end{align*}$$
dla $t_{i-1} < s_i, u_i < t_i$. Oznaczmy wyrażenie z pierwiastkiem jako $W(s_i, u_i)$.
Jeśli liczba $\delta > 0$ jest dostatecznie mała to $|W(s, u) - v(s)| < \eps$ dla wszystkich $s,u \in [a,b]$ takich, że $|s - u| < \delta$. Fakt ten wynika z ciągłości $\varphi_2'$, bo jeśli $W(s, u) \ne 0$ to mamy 
$$|W(s,u) - v(s)| = \frac{|\varphi_2'(u)^2 - \varphi'_2(s)^2|}{W(s,u) + v(s)} \le |\varphi_2'(u) - \varphi_2'(s)| \cdot \frac{|\varphi_2'(u)| + |\varphi_2'(s)|}{W(s,u)}$$