Przypuśćmy, że f jest ciągła i dodatnia na $[a, b]$. Suma $f(t_i)(x_i − x_{i−1})$ to suma pól prostokątów, które mają wysokości równe $f(t_i)$ i odcinki $[x_{i−1} , x_i]$ za podstawy. Gdy podział odcinka $[a, b]$ punktami $x_i$ jest odpowiednio ‘drobny’, to intuicja podpowiada, że suma pól takich prostokątów powinna z dobrym przybliżeniem dawać pole pod wykresem $f$, tzn. pole figury, ograniczonej osią x-ów, prostymi x = a i $x=b$ oraz wykresem funkcji.

Można też postąpić odwrotnie i zdefiniować całkę oznaczoną jako granicę odpowiednich sum całkowych $\sum f(t_i)(x_i - x_{i-1})$, otrzymanych dla coraz drobniejszych podziałów
odcinka $[a, b]$ punktami $x_i$ . W taki sposób określa się tzw. **całkę Riemanna**. Dla funkcji
ciągłych pokrywa się ona z całką Newtona, ale nad nią pewną przewagę. Dla całki Riemanna obszerniejsza jest klasa funkcji całkowalnych; można wygodnie całkować także i (niektóre) takie funkcje, które nie mają funkcji pierwotnej, np. funkcje schodkowe.

>[!example] Przykład 1. Obliczania pola koła
Ćwiartka koła to pole pod wykresem funkcji $y = \sqrt{1-x^2}$ na przedziale $[0,1]$. Zatem
$$P = 4 \int_0^1 \sqrt{1-x^2} dx =4 \frac 12 (\arcsin x + x \sqrt{1-x^2}) \Big | _0^1=2 \arcsin 1-2\arcsin0 = \pi$$

![[Calkageo.png]]