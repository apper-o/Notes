Aby wykazać $\mathrm{NP}$-zupełność problemu $\text{SAT}$, dowodzi się, że dla każdej niedeterministycznej maszyny Turinga $\mathcal{M}$ działającej w czasie wielomianowym $n^c$ zachodzi redukcja $L(\mathcal{M}) \le_p \text{SAT}$. Redukcja polega na wielomianowej transformacji słowa wejściowego $w = a_1 \dots a_n$ w formułę zdaniową $\phi_{\mathcal{M},w}$, która jest spełnialna wtedy i tylko wtedy, gdy $w \in L(\mathcal{M})$.
### Konstrukcja formuły $\phi_{\mathcal{M},w}$
W konstrukcji wykorzystuje się następujące zmienne zdaniowe kodujące stan obliczenia w kroku $i$ (gdzie $i, j \le n^c$):
- $t^{i,j,a}$ – po $i$ krokach na pozycji $j$ taśmy znajduje się symbol $a$.
- $s^{i,q}$ – po $i$ krokach maszyna znajduje się w stanie $q$.
- $g^{i,j}$ – po $i$ krokach głowica maszyny jest ustawiona na pozycji $j$ taśmy.
Formuła $\phi_{\mathcal{M},w}$ stanowi koniunkcję warunków logicznych gwarantujących poprawność i jednoznaczność konfiguracji:
- **Niesprzeczność konfiguracji:** Na każdej pozycji taśmy znajduje się dokładnie jeden symbol:
$$\bigwedge_{i,j} \left( \bigvee_{a} t^{i,j,a} \wedge \bigwedge_{a \neq b} \neg (t^{i,j,a} \wedge t^{i,j,b}) \right)$$
- **Poprawność początkowa:** Koduje konfigurację startową maszyny dla słowa $w$.
- **Wymuszenie przejść (zgodność z funkcją przejścia $\delta$):** Jeśli głowica jest na pozycji $j$, stan to $q$, a symbol to $a$, to konfiguracja w kroku $i+1$ musi wynikać z relacji przejścia:
$$\bigwedge_{i,j} \bigwedge_{a,q} \left( t^{i,j,a} \wedge s^{i,q} \wedge g^{i,j} \implies \bigvee_{(q,a,q',a',d) \in \delta} \dots \right)$$
- **Inwarianty bezczynności:** Komórki taśmy, nad którymi nie ma głowicy, nie zmieniają swojej zawartości w kolejnym kroku:
$$\bigwedge_{i,j} \bigwedge_{a} \left( t^{i,j,a} \wedge \neg g^{i,j} \implies t^{i+1,j,a} \right)$$
- **Warunek akceptacji:** Co najmniej jedna konfiguracja osiąga stan akceptujący.
