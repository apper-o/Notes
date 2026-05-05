
>[!hint] Fakt 1
Niech $h: V \times V \to K$ będzie formą dwuliniową oraz niech $\mathcal A = (\alpha_1, \ldots, \alpha_n), \mathcal B = (\beta_1, \ldots, \beta_n)$ będą bazami przestrzeni $V$. Jeśli $A = G(h; \mathcal A), B=G(h; \mathcal B)$ oraz $C = M(id)_\mathcal B ^\mathcal A$ to wówczas
$$B = C^TAC$$
*Dowód.* Niech $C = [c_{ij}]$. Wyraz z $i$-tego wiersza oraz $j$-tej kolumny macierzy $C^TAC$ powstaje przez przemnożenie $i$-tego wiersza macierzy $C^T$, macierzy $A$ oraz $j$-tej kolumny macierzy $C$. W rezultacie mnożymy współrzędne $i$-tego oraz $j$-tego elementu bazy $\mathcal B$ zapisanych w bazie $\mathcal A$ przez macierz formy $h$ w bazie $\mathcal A$. Zatem wyraz ten wynosi $h(\beta_i, \beta_j)$.

---

>[!hint] Fakt 2
Macierze $A, B \in M_n(K)$ są kongruentne $\iff$ są  macierzami tej samej formy dwuliniowej (w pewnych bazach).
>
*Dowód.*
$(\Leftarrow)$ Macierze $A$ i $B$ są macierzami tej samej formy dwuliniowej $h$ w przestrzeni $V$, ale w dwóch różnych bazach, powiedzmy odpowiednio $\mathcal{A}$ i $\mathcal{B}$.
_Teza:_ Macierze $A$ i $B$ są kongruentne.
Niech $C$ będzie macierzą przejścia z bazy $\mathcal{B}$ do bazy $\mathcal{A}$. Macierz przejścia między bazami jest zawsze macierzą odwracalną. Zależność między współrzędnymi wektora $x$ w obu bazach opisuje równanie:
$$[x]_{\mathcal{A}} = C [x]_{\mathcal{B}}$$
Obliczmy wartość formy $h(x, y)$ korzystając z reprezentacji w bazie $\mathcal{A}$:
$$h(x, y) = [x]_{\mathcal{A}}^T A [y]_{\mathcal{A}}$$
Podstawiamy do tego wzoru wyrażenie na zmianę bazy ($[x]_{\mathcal{A}} = C [x]_{\mathcal{B}}$ i analogicznie dla $y$):
$$h(x, y) = (C [x]_{\mathcal{B}})^T A (C [y]_{\mathcal{B}})$$
Z własności transpozycji macierzy wiemy, że $(XY)^T = Y^T X^T$, zatem:
$$h(x, y) = [x]_{\mathcal{B}}^T P^T A P [y]_{\mathcal{B}}$$
Z drugiej strony, ponieważ $B$ jest macierzą tej samej formy w bazie $\mathcal{B}$, musi zachodzić:
$$h(x, y) = [x]_{\mathcal{B}}^T B [y]_{\mathcal{B}}$$
Ponieważ równość $[x]_{\mathcal{B}}^T (C^T A C) [y]_{\mathcal{B}} = [x]_{\mathcal{B}}^T B [y]_{\mathcal{B}}$ zachodzi dla wszystkich wektorów $x, y \in V$, to odpowiednie macierze muszą być równe:
$$B = C^T A C$$
Skoro istnieje odwracalna macierz $P$ spełniająca ten warunek, to z definicji macierze $A$ i $B$ są kongruentne.
 ($\Rightarrow$) _Założenie:_ Macierze $A$ i $B$ są kongruentne, co oznacza, że istnieje odwracalna macierz $P$ taka, że $B = P^T A P$.
_Teza:_ Macierze te reprezentują tę samą formę dwuliniową w pewnych dwóch bazach.
Rozważmy przestrzeń $V = \mathbb{K}^n$ z bazą standardową, którą oznaczymy jako $\mathcal{E} = (e_1, e_2, \dots, e_n)$.
Zdefiniujmy formę dwuliniową $h: \mathbb{K}^n \times \mathbb{K}^n \to \mathbb{K}$ za pomocą macierzy $A$ w bazie standardowej $\mathcal{E}$. Jej wzór dla dowolnych wektorów $x, y$ to:
$$h(x, y) = x^T A y$$
Z definicji, macierzą tej formy w bazie $\mathcal{E}$ jest macierz $A$. Teraz wykorzystajmy macierz $C$. Ponieważ $C$ jest z założenia macierzą odwracalną, to jej kolumny są liniowo niezależne i stanowią nową bazę przestrzeni $\mathbb{K}^n$. Oznaczmy tę nową bazę jako $\mathcal{B} = (p_1, p_2, \dots, p_n)$, gdzie wektor $p_i$ to $i$-ta kolumna macierzy $C$.
Z definicji, macierz $P$ jest dokładnie macierzą przejścia z nowej bazy $\mathcal{B}$ do bazy standardowej $\mathcal{E}$.
Znajdźmy macierz naszej formy $h$ w nowej bazie $\mathcal{B}$. Element w $i$-tym wierszu i $j$-tej kolumnie tej nowej macierzy to wartość formy na wektorach bazowych: $h(p_i, p_j)$.
Zgodnie z naszym wzorem na formę $h$:
$$h(p_i, p_j) = p_i^T A p_j$$
Zauważmy, że wektor $p_i$ to $i$-ta kolumna $P$, więc wektor transponowany $p_i^T$ to $i$-ty wiersz macierzy $P^T$.
Zatem wyrażenie $p_i^T A p_j$ odpowiada dokładnie procesowi mnożenia $i$-tego wiersza macierzy $P^T$, przez macierz $A$, a następnie przez $j$-tą kolumnę macierzy $P$. Wynikiem tej operacji jest wyraz leżący w $i$-tym wierszu i $j$-tej kolumnie macierzy $P^T A P$.
Wykazaliśmy, że macierzą formy $h$ w bazie $\mathcal{B}$ jest macierz $P^T A P$. Z założenia o kongruencji wiemy, że $B = P^T A P$.
Wobec tego macierz $B$ jest macierzą tej samej formy dwuliniowej $h$, ale w bazie $\mathcal{B}$.

---

>[!hint] Fakt 3
Jeśli macierze $A, B \in M_n(K)$ są kongruentne nad $K$ to
>1. $r(A) = r(B)$
>2. $\det(A) \cdot \det(B)$ jest kwadratem w ciele $K$
>3. Istnieje wektor $v$ taki, że $\langle v, v \rangle_A \begin{cases} > 0 \\ = 0 \\ < 0 \end{cases} \iff$ Istnieje wektor $w$ taki, że $\langle w, w \rangle_B \begin{cases} > 0 \\ = 0 \\ < 0 \end{cases}$
>
*Dowód.* 
>1. Skoro istnieje macierz odwracalna $C$ taka, że $B = C^TAC$ to $r(B) = r(C^TAC) = r(A)$ (mnożenie przez macierz odwracalną nie zmienia rzędu). 
>2. Mamy równość
$$\det(A) \cdot\det (B) = \det(A) \cdot \det(C^TAC) = \det (A)^2 \cdot \det(C)^2 = (\det(A)\cdot\det(C))^2$$
>2. Zakładamy, że istnieje taki wektor $v$, dla którego zachodzi: $v^T A v > 0$. W miejsce macierzy $A$ podstawiamy definicję kongruencji:    $$v^T (C^T B C) v > 0$$
Wykorzystujemy łączność mnożenia macierzy, aby przegrupować nawiasy:
$$(v^T C^T) B (C v) > 0$$
Korzystamy ze znanej własności transpozycji: $(C v)^T = v^T C^T$. Zastępujemy lewy nawias:
$$(C v)^T B (C v) > 0$$
Zauważamy, że wyrażenie $C v$ to po prostu pomnożenie macierzy przez wektor kolumnowy, co daje w wyniku jakiś nowy wektor. Nazwijmy ten nowy wektor $w$, czyli przyjmujemy $w = C v$:
$$w^T B w > 0$$
Pokazaliśmy w ten sposób, że jeśli mamy wektor $v$ dający wynik dodatni w macierzy $A$, to na pewno istnieje wektor $w$ (który jest równy $C v$), dający wynik dodatni w macierzy $B$.
>
Teraz musimy pokazać, że działa to też w drugą stronę. Zakładamy, że istnieje wektor $w$, dla którego: $w^T B w > 0$.
Skoro $C$ z definicji kongruencji jest macierzą odwracalną, możemy przekształcić wzór $A = C^T B C$, aby wyznaczyć z niego $B$. Mnożymy lewostronnie przez $(C^T)^{-1}$ i prawostronnie przez $C^{-1}$, otrzymując:
$$B = (C^T)^{-1} A C^{-1}$$
Pamiętając, że w algebrze transpozycja odwrotności to to samo, co odwrotność transpozycji ($(C^T)^{-1} = (C^{-1})^T$), mamy:
$$B = (C^{-1})^T A C^{-1}$$Podstawiamy ten wzór na $B$ do naszego początkowego założenia:
$$w^T \left((C^{-1})^T A C^{-1}\right) w > 0$$
Przegrupowujemy nawiasy dokładnie tak samo jak wcześniej:
$$(w^T (C^{-1})^T) A (C^{-1} w) > 0$$
Zwijamy transpozycję:
$$(C^{-1} w)^T A (C^{-1} w) > 0$$
Tutaj wyrażenie $C^{-1} w$ znów tworzy nowy wektor. Nazwijmy go $v$, czyli $v = C^{-1} w$:
$$v^T A v > 0$$
Zatem z istnienia wektora $w$ dla macierzy $B$ wprost wynika istnienie odpowiedniego wektora $v$ dla macierzy $A$.

---

>[!hint] Fakt 4
Jeśli $h$ jest iloczynem skalarnym na przestrzeni liniowej $V$ nad ciałem $\R$ oraz $\mathcal A$ jest dowolną bazą $V$, to 
$$\det G(h; \mathcal A) > 0$$
*Dowód.* $G(h;\mathcal A)$ jest kongruentna do macierzy identycznościowej (wynika z [[Iloczyn skalarny a macierz formy]] oraz Fakt 2) z czego wynika, że
$$\det G(h;\mathcal A) = (\det C)^2 > 0$$
dla macierzy odwracalnej $C$ takiej, że $G(h;\mathcal A) = C^T \cdot I \cdot C$

