Mówimy, że przekształcenie afiniczne $f : H_1 \to H_2$ jest IZOMETRIĄ przestrzeni euklidesowej afinicznej $(H_1, \langle \cdot, \cdot \rangle_1)$ na przestrzeń euklidesową afiniczną $(H_2, \langle \cdot, \cdot \rangle_2)$ jeśli:
- $f$ jest izomorfizmem przestrzeni afinicznej $H_1$ na przestrzeń afiniczną $H_2$,
- $f' : T(H_1) \to T(H_2)$ jest izometrią $(T(H_1), \langle \cdot, \cdot \rangle_1)$ na $(T(H_2), \langle \cdot, \cdot \rangle_2)$.

Dla każdej przestrzeni euklidesowej afinicznej $(H, \langle \cdot, \cdot \rangle)$ izometrię przestrzeni $(H, \langle \cdot, \cdot \rangle)$ na $(H, \langle \cdot, \cdot \rangle)$ nazywamy IZOMETRIĄ PRZESTRZENI EUKLIDESOWEJ AFINICZNEJ $(H, \langle \cdot, \cdot \rangle)$.

### Przykłady
- **PRZESUNIĘCIE.** Niech $(H, \langle \cdot, \cdot \rangle)$ będzie przestrzenią euklidesową afiniczną oraz niech $\alpha \in T(H)$. Przekształcenie afiniczne $f_\alpha : H \to H$ zadane wzorem $f_\alpha(p) = p + \alpha$, czyli PRZESUNIĘCIE O WEKTOR $\alpha$, jest izometrią przestrzeni afinicznej $(H, \langle \cdot, \cdot \rangle)$. Pochodną przesunięcia jest identyczność.
- **SYMETRIA PROSTOPADŁA.** Dla podprzestrzeni $M$ przestrzeni euklidesowej afinicznej $(H, \langle \cdot, \cdot \rangle)$ symetria prostopadła względem $M$ jest izometrią $H$.
- **OBRÓT WOKÓŁ PUNKTU.** Niech $(H, \langle \cdot, \cdot \rangle)$ będzie 2-wymiarową przestrzenią euklidesową afiniczną i załóżmy, że w $T(H)$ wybrana jest orientacja. Dla dowolnego punktu $p \in H$ przekształcenie afiniczne $f : H \to H$ nazywamy OBROTEM WOKÓŁ PUNKTU $p$ o kąt $\theta$, gdy:
    - $f(p) = p$,
    - $f' : T(H) \to T(H)$ jest obrotem o kąt $\theta$
Dla $\dim M \ge 2$ przekształcenie afiniczne $f : M \to M$ jest obrotem o kąt $\theta$ wokół podprzestrzeni $W$ wymiaru $\dim(M) - 2$, jeśli:
- dla każdego $p \in W$ mamy $f(p) = p$,
- $f'|_{T(W)^\perp}$ jest obrotem o kąt $\theta$ (na $T(W)^\perp$ musi być zadana orientacja).


### Obserwacja 17.8
Jeśli $(H_1, \langle \cdot, \cdot \rangle_1)$, $(H_2, \langle \cdot, \cdot \rangle_2)$ są przestrzeniami euklidesowymi afinicznymi oraz $\mathcal{A}_i$ jest bazą ortonormalną przestrzeni $(T(H_i), \langle \cdot, \cdot \rangle_i)$, dla $i = 1, 2$, to przekształcenie afiniczne $f : H_1 \to H_2$ jest izometrią wtedy i tylko wtedy, gdy macierz $M(f')_{\mathcal{A}_1}^{\mathcal{A}_2}$ jest ortogonalna.

Z punktu widzenia geometrii afinicznej kluczową własnością izometrii jest jej odniesienie do pojęcia odległości, wyrażone w poniższej definicji.