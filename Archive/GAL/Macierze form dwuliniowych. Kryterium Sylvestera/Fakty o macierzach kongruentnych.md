
>[!hint] Fakt 1
Niech $h: V \times V \to K$ będzie formą dwuliniową oraz niech $\mathcal A = (\alpha_1, \ldots, \alpha_n), \mathcal B = (\beta_1, \ldots, \beta_n)$ będą bazami przestrzeni $V$. Jeśli $A = G(h; \mathcal A), B=G(h; \mathcal B)$ oraz $C = M(id)_\mathcal B ^\mathcal A$ to wówczas
$$B = C^TAC$$
*Dowód.* Niech $C = [c_{ij}]$. Wyraz z $i$-tego wiersza oraz $j$-tej kolumny macierzy $C^TAC$ powstaje przez przemnożenie $i$-tego wiersza macierzy $C^T$, macierzy $A$ oraz $j$-tej kolumny macierzy $C$. W rezultacie mnożymy współrzędne $i$-tego oraz $j$-tego elementu bazy $\mathcal B$ zapisanych w bazie $\mathcal A$ przez macierz formy $h$ w bazie $\mathcal A$. Zatem wyraz ten wynosi $h(\beta_i, \beta_j)$.

---

>[!hint] Fakt 2
Macierze $A, B \in M_n(K)$ są kongruentne $\iff$ są macierzami tej samej formy dwuliniowej (w pewnych bazach).
>
*Dowód.*
$(\Rightarrow)$ Niech $B = C^TAC$ dla pewnej macierzy odwracalnej $C$. Niech $A= [a_{ij}]$. Określamy formę dwuliniową $h$ warunkiem $A = G(h, \text{st})$, a zatem
$$h((x_1,\ldots,x_n),(y_1,\ldots,y_n)) = \sum_{a_{ij}}x_iy_j$$
>Zdefiniujmy bazę $\mathcal B$ jako bazę stworzoną z kolumn macierzy $C$. Wówczas $C = M(\id)_\mathcal B^{\text{st}}$, a zatem
>$$B= (M(\id)_\mathcal B^\text{st})^T \cdot A \cdot M(\id)_\mathcal B^{\text{st}}$$
>a zatem $B$ jest macierzą formy w bazie $\mathcal B$.
$(\Leftarrow)$ Załóżmy, że $A = G(h, \mathcal A)$ oraz $B = G(h, \mathcal B)$ oraz $C = M(\id)_\mathcal B^\mathcal A$. Dla $C = [c_{ij}]$ $i$-ty wiersz $j$-tej kolumny macierzy $C^TAC$ powstaje przez przemnożenie współrzędnych $i$-tego i $j$-tego wektora z $\mathcal B$ przez macierz formy $h$ zapisaną w bazie $\mathcal A$. Zatem wyraz ten wynosi $h(\beta_i, \beta_j)$. 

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

