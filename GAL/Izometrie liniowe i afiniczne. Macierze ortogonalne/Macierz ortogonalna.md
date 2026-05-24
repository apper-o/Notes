Macierz $A \in M_n(\R)$ jest **ortogonalna**, jeśli $A^TA = I$. Inaczej mówiąc. kolumny macierzy ortogonalnej są bazą ortonormalną $\R^n$ ze standardowym iloczynem skalarnym.
### Obserwacja
Niech $(V_1, \langle, \rangle_1), (V_2, \langle, \rangle_2)$ będą przestrzeniami euklidesowymi oraz niech $\phi:V_1 \to V_2$ będzie przekształceniem liniowym. Wówczas:
$\phi$ jest izometrią $\iff$ dla pewnych (każdych) baz ortonormalnych $\mathcal A_1$ oraz $\mathcal A_2$ macierz $M(\phi)_{\mathcal A_1}^{\mathcal A_2}$ jest ortogonalna.
### Obserwacja 17.4
Jeśli $\mathcal{A}$ oraz $\mathcal{B}$ są bazami ortonormalnymi $(\mathbb{R}^n, \langle , \rangle)$, to
$$(M(\text{id})_{\mathcal{A}}^{\mathcal{B}})^{-1} = (M(\text{id})_{\mathcal{A}}^{\mathcal{B}})^T.$$
Zatem dla izometrii $\phi$ przestrzeni $(\mathbb{R}^n, \langle ,  \rangle)$:
$$M(\phi)_{\mathcal{A}}^{\mathcal{A}} = (M(\text{id})_{\mathcal{A}}^{\mathcal{B}})^T \cdot M(\phi)_{\mathcal{B}}^{\mathcal{B}} \cdot M(\text{id})_{\mathcal{A}}^{\mathcal{B}}$$
