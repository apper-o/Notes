Niech $A, B \ne \emptyset$ są podprzestrzeniami afinicznej przestrzeni euklidesowej $X$. 

Jeżeli $A \cap B = \emptyset$ to istnieje prosta $L \subseteq X$ prostopadła zarówno do $A$ jak i do $B$ spełniająca
$$L \cap A \ne \emptyset \quad \quad \quad L\cap B \ne \emptyset$$
Dla dowolnych punktów $p \in L \cap A$ oraz $q \in L \cap B$ mamy 
$$\rho(A, B) = ||\overrightarrow{pq}||$$
*Dowód.*
**Krok 1: Wykazanie, że $T(A) + T(B) \neq T(X)$**
Skoro $A \cap B = \emptyset$, to $T(A) + T(B) \neq T(X)$. W przeciwnym wypadku, biorąc dowolne punkty $a \in A$ oraz $b \in B$, dostalibyśmy $\vec{ab} \in T(X) = T(A) + T(B)$. Oznacza to, że $\vec{ab} = v_a + v_b$ dla pewnych $v_a \in T(A), v_b \in T(B)$. Rozpisując wektor jako różnicę punktów ($b - a = v_a + v_b$) i przekształcając równanie, otrzymujemy:
$$a + v_a = b - v_b$$
Ponieważ $a \in A$ oraz $v_a \in T(A)$, lewa strona to pewien punkt należący do przestrzeni $A$. Z kolei $b \in B$, a więc prawa strona to punkt należący do $B$. Otrzymujemy punkt wspólny, co jest niemożliwe, skoro $A \cap B = \emptyset$.

**Krok 2: Niezależność rzutu od wyboru punktów**
Niech $a \in A, b \in B$. Zrzutujmy wektor $\vec{ab}$ prostopadle na dopełnienie ortogonalne sumy przestrzeni kierunkowych, czyli na $(T(A) + T(B))^\perp$. Wykażemy, że ten rzut (nazwijmy go wektorem $v_0$) nie zależy od wyboru punktów $a, b$. 
Weźmy dowolne inne $c \in A, d \in B$. Rozłóżmy wektory $\vec{ab}$ i $\vec{cd}$ na składowe:
- $\vec{ab} = b - a = v_1 + v_2$
- $\vec{cd} = d - c = u_1 + u_2$
gdzie $v_1, u_1 \in T(A) + T(B)$ (składowe równoległe) oraz $v_2, u_2 \in (T(A) + T(B))^\perp$ (składowe prostopadłe - nasze rzuty). Rozważmy różnicę tych wektorów:
$$(b-a) - (d-c) = (b-d) + (c-a)$$
Zauważmy, że $b, d \in B$, więc wektor $\vec{db} = b-d \in T(B)$. Podobnie $c, a \in A$, więc $\vec{ac} = c-a \in T(A)$. Zatem cała suma $(b-d) + (c-a)$ należy do $T(A) + T(B)$.
Podstawiając:
$$(v_1 + v_2) - (u_1 + u_2) \in T(A) + T(B) \implies (v_1 - u_1) + (v_2 - u_2) \in T(A) + T(B)$$
Skoro $(v_1 - u_1) \in T(A) + T(B)$, to aby cała suma należała do tej przestrzeni, również musi zachodzić $(v_2 - u_2) \in T(A) + T(B)$. Jednak z założenia $v_2, u_2 \in (T(A) + T(B))^\perp$, więc również $(v_2 - u_2) \in (T(A) + T(B))^\perp$. Jedynym wektorem należącym jednocześnie do podprzestrzeni i jej dopełnienia ortogonalnego jest wektor zerowy, zatem:
$$v_2 - u_2 = 0 \implies v_2 = u_2$$
Zatem rzut jest zawsze tym samym, stałym wektorem $v_0$. Co więcej, $v_0 \neq 0$, bo gdyby $v_0 = 0$, to $\vec{ab} = v_1 \in T(A) + T(B)$, co (jak wykazaliśmy w Kroku 1) oznaczałoby przecinanie się przestrzeni.

**Krok 3: Skonstruowanie prostej $L$ i punktów $p, q$**
Wiemy już, że dla dowolnych $a \in A, b \in B$ wektor łączący te punkty możemy zapisać jako:
$$\vec{ab} = v_1 + v_0$$
gdzie $v_0 \in (T(A) + T(B))^\perp$ to nasz stały, niezerowy rzut, a $v_1 \in T(A) + T(B)$. Skoro $v_1 \in T(A) + T(B)$, to możemy go rozłożyć na sumę $v_1 = t_A + t_B$, gdzie $t_A \in T(A)$ oraz $t_B \in T(B)$. Podstawiając to do równania $\vec{ab} = b - a$:
$$b - a = t_A + t_B + v_0$$
Przegrupujmy to równanie tak, aby po lewej stronie znalazły się elementy związane z $B$, a po prawej z $A$:
$$b - t_B = a + t_A + v_0$$
Zdefiniujmy nowe punkty:
- $q = b - t_B$. Skoro $b \in B$ oraz $-t_B \in T(B)$, to punkt **$q \in B$**.
- $p = a + t_A$. Skoro $a \in A$ oraz $t_A \in T(A)$, to punkt **$p \in A$**.
Podstawiając te punkty do naszego równania, otrzymujemy:
$$q = p + v_0 \implies \vec{pq} = v_0$$
Niech $L$ będzie prostą przechodzącą przez punkty $p$ i $q$. Jej wektorem kierunkowym jest $\vec{pq} = v_0$.
Ponieważ $v_0 \in (T(A) + T(B))^\perp$, to wektor ten jest prostopadły do każdego wektora z $T(A)$ i do każdego wektora z $T(B)$. Zatem prosta $L$ jest prostopadła do obu przestrzeni $A$ i $B$. Prosta ta spełnia warunki $L \cap A = \{p\} \neq \emptyset$ oraz $L \cap B = \{q\} \neq \emptyset$.



>[!example] Przykład
W $\R^3$ ze standardowym iloczynem skalarnym szukamy odległości prostych
$$L_1 = (1,2,3) + \lin((1,0,0)) \quad \quad L_2=(0,0,0) + \lin((0,2,4))$$
Niech $p=(1,2,3), q=(0,0,0)$. Mamy $T(L_1) + T(L_2) = \lin((1,0,0), (0,2,4))$, a zatem
$$(T(L_1) + T(L_2))^\perp = \lin((0,4,-2))$$
Rozkładamy wektor $\vec{pq}$ na składowe:
$$\vec {pq} = (-1,-2,-3) = -(1,0,0) - \frac 45(0,2,4)- \frac 1{10}(0,4,-2)$$
W szczególności długość rzutu $\vec{pq}$ na $(T(L_1) + T(L_2))^\perp$ wynosi
$$\rho(L_1, L_2) = |-\frac1{10}(0,4,-2)| = \frac {\sqrt 5} 5$$
Wyznaczamy punkty $x,y$, dla których ta odległość jest osiągalna. Ustalmy
$$\vec {pq} = u_1 + u_2 + v$$
gdzie $u_1 \in T(L_1), u_2 \in T(L_2), v\in (T(L_1) + T(L_2))^\perp$. Tak by $\vec{xy}= v$ to musi być
$$x = p +u_1 \quad \quad y = q-u_2$$
Wcześniej wyznaczyliśmy $u_1 = (-1,0,0)$ oraz $u_2 = (0, -\frac 85, -\frac{16}5)$. Możemy teraz obliczyć $x,y$.


