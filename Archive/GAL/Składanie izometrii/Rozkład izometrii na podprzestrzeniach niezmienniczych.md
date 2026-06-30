Niech $\phi : V \to V$ będzie izometrią przestrzeni euklidesowej liniowej $(V, \langle \cdot, \cdot \rangle)$. Jeśli $W \subseteq V$ jest podprzestrzenią $\phi$-niezmienniczą ($\phi(W) \subseteq W$), to jakie wnioski strukturalne stąd wynikają?

Wnioski strukturalne:
1. Podprzestrzeń $W^\perp$ jest również $\phi$-niezmiennicza ($\phi(W^\perp) \subseteq W^\perp$).
2. Ograniczenia $\phi|_W$ oraz $\phi|_{W^\perp}$ są izometriami.
3. Istnieje baza ortonormalna przestrzeni $V$, w której macierz $\phi$ ma postać blokowo-diagonalną:
$$
\begin{bmatrix} M(\phi|_W) & 0 \\ 0 & M(\phi|_{W^\perp}) \end{bmatrix} = \begin{bmatrix} M(\phi|_W) & 0 \\ 0 & I \end{bmatrix} \cdot \begin{bmatrix} I & 0 \\ 0 & M(\phi|_{W^\perp}) \end{bmatrix}
$$

**Dowód:**
Niech $\beta \in W^\perp$. Chcemy pokazać, że $\phi(\beta) \in W^\perp$, czyli $\forall \alpha \in W: \langle \phi(\beta), \alpha \rangle = 0$.
Ponieważ $\phi$ jest izomorfizmem, a $\dim W < \infty$, to endomorfizm $\phi|_W : W \to W$ (będący monomorfizmem) jest również izomorfizmem. Stąd $\phi^{-1}(W) = W$.
Korzystając z faktu, że $\phi$ jest izometrią:
$$
\langle \phi(\beta), \alpha \rangle = \langle \beta, \phi^{-1}(\alpha) \rangle
$$
Skoro $\alpha \in W$, to $\phi^{-1}(\alpha) \in W$. Ponieważ $\beta \in W^\perp$, iloczyn skalarny wynosi $0$. Zatem $\phi(\beta) \in W^\perp$.
Postać macierzy wynika bezpośrednio z wyboru bazy ortonormalnej będącej sumą baz ortonormalnych podprzestrzeni $W$ oraz $W^\perp$.