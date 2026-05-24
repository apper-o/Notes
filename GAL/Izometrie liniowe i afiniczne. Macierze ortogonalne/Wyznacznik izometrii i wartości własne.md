### Obserwacja 17.7
Jeśli $\phi$ jest izometrią przestrzeni euklidesowej liniowej $(V, \langle \cdot, \cdot \rangle)$, wówczas $\det \phi = \pm 1$. Jeśli izometria $\phi$ ma rzeczywiste wartości własne, to są one równe $\pm 1$.

_Dowód._ Niech $\mathcal{A}$ będzie bazą ortonormalną $V$. Wtedy $M(\phi)_{\mathcal{A}}^{\mathcal{A}}$ jest macierzą ortogonalną, więc
$$(M(\phi)_{\mathcal{A}}^{\mathcal{A}})^T \cdot M(\phi)_{\mathcal{A}}^{\mathcal{A}} = I.$$
Wyznacznik macierzy równy jest wyznacznikowi jej transpozycji, a zatem:
$$\det((M(\phi)_{\mathcal{A}}^{\mathcal{A}})^T \cdot M(\phi)_{\mathcal{A}}^{\mathcal{A}}) = (\det M(\phi)_{\mathcal{A}}^{\mathcal{A}})^2 = (\det \phi)^2 = 1.$$
Skoro $\det \phi \in \mathbb{R}$, to $\det \phi = \pm 1$. Jeśli natomiast dla $\alpha \neq 0$ mamy $\phi(\alpha) = \lambda \cdot \alpha$, to skoro $\phi$ jest izometrią, mamy $\|\alpha\| = \|\phi(\alpha)\| = \|\lambda \cdot \alpha\| = |\lambda| \cdot \|\alpha\|$. Stąd $|\lambda| = 1$. $\square$