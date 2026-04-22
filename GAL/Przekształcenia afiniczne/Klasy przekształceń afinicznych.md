Dla dowolnych przestrzeni afinicznych $H, M$ nad $K$ definiujemy:

### Przekształcenie stałe
Jako funkcję $f:H \to M$, która dla każdego $p \in H$ dana jest wzorem:
$$f(p) = q$$
przy czym $f'=0$.

### Przesunięcie / Translacja
Niech $\alpha \in T(H)$. Definiujemy przekształcenie afiniczne $f:H \to H$:
$$f(p) = p + \alpha$$
Oznaczamy $\tau_\alpha$, przy czym $(\tau_\alpha)' = \text{id}$.

### Jednokładność
Dla $p_0 \in H$ i $a \in K$ definiujemy jednokładność o środku $p_0$ i skali $a$ jako przekształcenie $f: H \to H$ dane wzorem:
$$f(p_0) = p_0 \quad \quad f'=a\cdot \text{id}$$
Jednokładność można opisać też wzorem
$$X' = S + k(X - S)$$
![[Jednokladnosc.png]]
### Symetria / Rzut
Dla $T(H) = W_1 \oplus W_2$ określamy $H_1 = p_1 + W_1$, $H_2 = p_2 + W_2$ dla $p_1, p_2 \in H$.

Przekształcenie $f:H \to H$ takie, że $f'$ jest rzutem na $W_1$ wzdłuż $W_2$ oraz $f(p_1) = p_1$ nazywamy **rzutem na $H_1$ wzdłuż $H_2$**.

Przekształcenie $g: H \to H$ takie, że $g(p_1) = p_1$ oraz $g'$ jest symetrią względem $W_1$ wzdłuż $W_2$ nazywamy **symetrią względem $H_1$ wzdłuż $H_2$**.

Co oznacza rzut dla dowolnego punktu $p = (x_1, x_2, x_3)$? Oznacza to, że aby "zrzucić" punkt $p$ na płaszczyznę $H$, musimy "wypuścić" z niego promień, który biegnie równolegle do prostej $L$. Miejsce, w którym ten promień przebije płaszczyznę $H$, to właśnie nasz szukany obraz $f(p)$.
![[RzutAfinicnzy.png]]


Algorytm wyznaczania symetrii afinicznej (metoda promienia)
Dane: Przekształcany punkt $p$, płaszczyzna/przestrzeń symetrii $H$, wektor kierunkowy odbicia $v$ (z przestrzeni $L$).

Krok 1: Wypuszczenie promienia
Zapisz parametryczne równanie prostej przechodzącej przez punkt $p$ w kierunku wektora $v$.
$$p(t) = p + t \cdot v$$

Krok 2: Punkt przebicia lustra (Rzut)
Podstaw współrzędne wyznaczone w Kroku 1 do równania przestrzeni $H$. Rozwiąż równanie i wylicz dokładną wartość parametru $t$ (czyli "czas" potrzebny na dotarcie z punktu do lustra).

Krok 3: Odbicie na wylot (Symetria)
Aby punkt przeszedł na drugą stronę lustra w tej samej odległości, po prostu **podwój** wyliczone $t$ i podstaw z powrotem do równania z Kroku 1.
$$s(p) = p + 2t \cdot v$$
![[SymetriaAf.png|553]]