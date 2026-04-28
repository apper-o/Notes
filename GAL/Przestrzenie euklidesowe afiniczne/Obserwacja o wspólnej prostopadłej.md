Niech $A, B \ne \emptyset$ są podprzestrzeniami afinicznej przestrzeni euklidesowej $X$. 

Jeżeli $A \cap B = \emptyset$ to istnieje prosta $L \subseteq X$ prostopadła zarówno do $A$ jak i do $B$ spełniająca
$$L \cap A \ne \emptyset \quad \quad \quad L\cap B \ne \emptyset$$
Dla dowolnych punktów $p \in L \cap A$ oraz $q \in L \cap B$ mamy 
$$\rho(A, B) = ||\overrightarrow{pq}||$$

*Dowód.* Skoro $A \cap B = \emptyset$ to $T(A) + T(B) \ne T(X)$, bo w przeciwnym wypadku biorąc dowolne punktu $a \in A$ oraz $b \in B$ dostalibyśmy $$\overrightarrow {ab} \in T(A) + T(B)$$czyli $\overrightarrow{ab} = v_a+v_b$ dla $v_a \in T(A), v_b \in T(B).$ Wówczas $a+v_a = b-v_b$ jednak lewa strona należy do $A,$ a prawa do $B$ co jest niemożliwe skoro $A \cap B = \emptyset$.

Niech $a \in A, b \in B$ oraz zrzutujmy $\vec {ab}$ na $(T(A) +T(B))^\perp$. Rzut ten nie zależy od wyboru $a, b$. Weźmy bowiem $c \in A, d \in B$ i również zrzutujmy $\vec{cd}$ na $(T(A) + T(B))^\perp$. Dokładniej niech $b -a = v_1 + v_2$ oraz $d - c = u_1 + u_2$ dla $v_1, u_1 \in T(A) + T(B)$ oraz $v_2, u_2 \in (T(A) + T(B))^\perp$. Wówczas:
$$b-a - (d-c) = (b-d) + (c-a) \in T(A) + T(B)$$
Jednak suma ta jest równa $v_1 + v_2 - u_1 - u_2$, a skoro $v_1 - u_1 \in T(A) + T(B)$ to też $v_2 - u_2 \in T(A) + T(B)$. Z drugiej strony wiemy jednak, że $v_2 - u_2 \in (T(A) +T(B))^\perp$. Zatem musi być spełniona równość:
$$v_2-u_2 = 0 \implies v_2=u_2$$
a skoro rzut obu wektorów to właśnie współrzędna z indeksem 2 to rzut nie zależy od wyboru $a\in A, b \in B$.

Wniosek: jeśli $A \cap B = \emptyset$ to odległość pomiędzy $A$ i $B$ jest długością rzutu wektora łączącego dowolny punkt z $A$ z dowolnym punktem z $B$ na $(T(A) + T(B))^\perp$ (rzut dowolnych 2 punktów będzie taki sam).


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


