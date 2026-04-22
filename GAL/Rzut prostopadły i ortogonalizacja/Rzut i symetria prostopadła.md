**Definicja.** Niech $(V, \langle, \rangle)$ będzie przestrzenią euklidesową i niech $W \subseteq V$ będzie podprzestrzenią.
1. **Rzut prostopadły** to przekształcenie liniowe $\phi : V \to V$ będące rzutem na $W$ wzdłuż $W^\perp$.
2. **Symetria prostopadła** to przekształcenie liniowe $\psi : V \to V$ będące symetrią względem $W$ wzdłuż $W^\perp$.

**Wzór.** Niech $(\alpha_1, \ldots, \alpha_k)$ będzie bazą prostopadłą przestrzeni $W$ oraz niech $(\alpha_{k+1}, \ldots, \alpha_n)$ będzie bazą prostopadłą przestrzeni $W^\perp$. Dla każdego wektora $\alpha \in V$
1. **Rzut prostopadły** $\phi(\alpha)$ wektora $\alpha$ na $W$ wynosi
$$\phi (\alpha) = \sum_{i=1}^k \frac{\langle \alpha, \alpha_i \rangle}{\langle \alpha_i, \alpha_i \rangle } \alpha_i$$
2. **Symetria prostopadła** $\psi(\alpha)$ wektora $\alpha$ względem $W$ wynosi
$$\psi(\alpha) = \sum_{i=1}^k \frac{\langle \alpha, \alpha_i \rangle}{\langle \alpha_i, \alpha_i \rangle}\alpha_i - \sum_{j=k+1}^n \frac{\langle \alpha, \alpha_j \rangle}{\langle \alpha_j, \alpha_j \rangle} \alpha_j$$

