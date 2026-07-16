Macierz $A \in M_n(\R)$ jest **ortogonalna**, jeśli $$A^TA = I$$Inaczej mówiąc. kolumny macierzy ortogonalnej są bazą ortonormalną $\R^n$ ze standardowym iloczynem skalarnym.
Przekształcając otrzymujemy, że odwrotność jest równa transpozycji, czyli $A^T = A^{-1}$.

### Obserwacja
Niech $(V_1, \langle, \rangle_1), (V_2, \langle, \rangle_2)$ będą przestrzeniami euklidesowymi oraz niech $\phi:V_1 \to V_2$ będzie przekształceniem liniowym. Wówczas:
$\phi$ jest izometrią $\iff$ dla pewnych *(każdych)* baz ortonormalnych $\mathcal A_1$ oraz $\mathcal A_2$ macierz $M(\phi)_{\mathcal A_1}^{\mathcal A_2}$ jest ortogonalna.

### Obserwacja 17.4
Jeśli $\mathcal{A}$ oraz $\mathcal{B}$ są bazami ortonormalnymi $(\mathbb{R}^n, \langle , \rangle)$, to
$$(M(\text{id})_{\mathcal{A}}^{\mathcal{B}})^{-1} = (M(\text{id})_{\mathcal{A}}^{\mathcal{B}})^T.$$
Zatem dla izometrii $\phi$ przestrzeni $(\mathbb{R}^n, \langle ,  \rangle)$:
$$M(\phi)_{\mathcal{A}}^{\mathcal{A}} = (M(\text{id})_{\mathcal{A}}^{\mathcal{B}})^T \cdot M(\phi)_{\mathcal{B}}^{\mathcal{B}} \cdot M(\text{id})_{\mathcal{A}}^{\mathcal{B}}$$
*Dowód.* Niech $\mathcal{A} = (v_1, v_2, \dots, v_n)$ oraz $\mathcal{B} = (w_1, w_2, \dots, w_n)$ będą bazami ortonormalnymi przestrzeni $(\mathbb{R}^n, \langle \cdot, \cdot \rangle)$. Oznacza to, że dla dowolnych $i, j \in \{1, \dots, n\}$ zachodzi:
$$\langle v_i, v_j \rangle = \delta_{ij} \quad \text{oraz} \quad \langle w_i, w_j \rangle = \delta_{ij}$$
gdzie $\delta_{ij}$ to delta Kroneckera.
Niech $M = M(\text{id})_{\mathcal{A}}^{\mathcal{B}}$ będzie macierzą przejścia od bazy $\mathcal{B}$ do bazy $\mathcal{A}$. Z definicji macierzy przejścia, jej $j$-ta kolumna zawiera współrzędne wektora $w_j$ (z bazy $\mathcal{B}$) w bazie $\mathcal{A}$:
$$w_j = \sum_{k=1}^n M_{kj} v_k$$
Ponieważ baza $\mathcal{A}$ jest ortonormalna, współczynniki $M_{kj}$ możemy wyznaczyć wprost za pomocą iloczynu skaralnego:
$$M_{kj} = \langle w_j, v_k \rangle$$
Aby wykazać, że $M^{-1} = M^T$, wystarczy udowodnić, że $M^T M = I$, czyli że wyraz ogólny macierzy $M^T M$ na pozycji $(i, j)$ jest równy $\delta_{ij}$.
Korzystając z definicji mnożenia macierzy:
$$(M^T M)_{ij} = \sum_{k=1}^n (M^T)_{ik} M_{kj} = \sum_{k=1}^n M_{ki} M_{kj}$$
Podstawiamy wyznaczone wcześniej wartości współczynników macierzy $M$:
$$(M^T M)_{ij} = \sum_{k=1}^n \langle w_i, v_k \rangle \langle w_j, v_k \rangle = \sum_{k=1}^n \langle w_i, v_k \rangle \langle v_k, w_j \rangle$$
Z liniowości iloczynu skarbalnego względem pierwszego argumentu możemy zapisać:
$$\sum_{k=1}^n \langle w_i, v_k \rangle \langle v_k, w_j \rangle = \left\langle \sum_{k=1}^n \langle w_i, v_k \rangle v_k, w_j \right\rangle$$
Zauważmy, że wyrażenie $\sum_{k=1}^n \langle w_i, v_k \rangle v_k$ to dokładnie rozwinięcie wektora $w_i$ w bazie ortonormalnej $\mathcal{A}$. Otrzymujemy więc:
$$(M^T M)_{ij} = \langle w_i, w_j \rangle$$
Ponieważ baza $\mathcal{B}$ jest ortonormalna, to $\langle w_i, w_j \rangle = \delta_{ij}$.
Wykazaliśmy, że $(M^T M)_{ij} = \delta_{ij}$, co oznacza, że $M^T M = I$. Stąd bezpośrednio wynika, że $M^T = M^{-1}$, czyli:
$$(M(\text{id})_{\mathcal{A}}^{\mathcal{B}})^{-1} = (M(\text{id})_{\mathcal{A}}^{\mathcal{B}})^T$$
