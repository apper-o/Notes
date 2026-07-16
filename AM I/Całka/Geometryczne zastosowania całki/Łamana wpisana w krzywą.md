Łamana wpisana w krzywą $\phi : [a,b] \to \R^2$ to suma $l$ odcinków o końcach $(\phi_1(t_i), \phi_2(t_i))$, zwanych wierzchołkami łamanej, gdzie $i = 0, 1, \ldots, n$, zaś $P = (t_0, t_1, \ldots, t_n)$ należy do zbioru $\mathcal P$ wszystkich podziałów odcinka $[a,b]$.

Zbiór wszystkich łamanych oznacza się literą $\mathcal W$.

Zgodnie z podaną definicją, łamana to **prosto-liniowe przybliżenie krzywej**, utworzone przez połączenie wybranych na niej punktów odcinkami.
Formalnie konstrukcję tę można rozbić na następujące kroki:
1. **Krzywa:** Rozpatrujemy krzywą parametryczną $\phi(t) = (\phi_1(t), \phi_2(t))$, gdzie parametr $t$ zmienia się w przedziale $[a,b]$.
2. **Podział:** Wybieramy podział $P$ przedziału $[a,b]$, czyli skończony ciąg punktów $a = t_0 < t_1 < \dots < t_n = b$.
3. **Wierzchołki:** Dla każdego punktu $t_i$ z podziału wyznaczamy odpowiadający mu punkt na krzywej: $V_i = (\phi_1(t_i), \phi_2(t_i))$.
4. **Odcinki:** Łączymy wyznaczone punkty $V_{i-1}$ oraz $V_i$ prostymi odcinkami, tworząc z nich sumę (jedną ciągłą ścieżkę składającą się z $n$ segmentów).
Zbiór $\mathcal{W}$ zawiera wszystkie możliwe łamane tego typu, jakie można skonstruować dla dowolnie wybranego podziału $P$ odcinka $[a,b]$.

![[Screencast from 2026-06-03 18-46-04.webm]]