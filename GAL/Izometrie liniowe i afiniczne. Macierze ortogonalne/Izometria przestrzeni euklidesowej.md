Niech $(V_1, \langle, \rangle_1), (V_2, \langle, \rangle_2)$ będą przestrzeniami euklidesowymi liniowymi. Mówimy że przekształcenie liniowe $\phi : V_1 \to V_2$ jest **izometrią** przestrzeni $(V_1, \langle, \rangle_1)$ na przestrzeń $(V_2, \langle, \rangle_2)$ jeśli:
1. $\phi$ jest izometrią przestrzeni liniowej $V_1$ na przestrzeń liniową $V_2$
2. $\phi$ zachowuje iloczyn skalarny
Izometrię przestrzeni $(V, \langle, \rangle)$ na $(V, \langle, \rangle)$ nazywamy izometrią przestrzeni euklidesowej $(V, \langle ,\rangle)$.

#### Przykłady
1. **Symetrie prostopadłe.** Niech $W$ będzie podprzestrzenią przestrzeni euklidesowej liniowej $(V, \langle \cdot, \cdot \rangle)$ i niech $\psi: V \to V$ będzie symetrią prostopadłą względem $W$. Wówczas $\psi$ jest izomorfizmem oraz dla dowolnego $v = v_1 + v_2$, gdzie $v_1 \in W, v_2 \in W^\perp$, mamy $\psi(v) = v_1 - v_2$, czyli skoro $v_1 \perp v_2$, to:
$$\|\psi(v)\|^2 = \langle v_1 - v_2, v_1 - v_2 \rangle = \|v_1\|^2 + \|v_2\|^2 - 2 \langle v_1, v_2 \rangle = \|v_1\|^2 + \|v_2\|^2 = \|v_1 + v_2\|^2 = \|v\|^2.$$
Zauważmy, że zgodnie z przyjętą definicją rzut prostopadły nie jest (zwykle) izometrią.
2. **Obroty.** Niech $(V, \langle \cdot, \cdot \rangle)$ będzie dwuwymiarową przestrzenią euklidesową liniową. Załóżmy, że $V$ jest zorientowana i niech $\mathcal{A}$ będzie bazą ortonormalną tej przestrzeni, zorientowaną zgodnie z zadaną orientacją. Wówczas przekształcenie $\phi: V \to V$ zadane warunkiem
$$M(\phi)_{\mathcal{A}}^{\mathcal{A}} = \begin{bmatrix} \cos \theta & -\sin \theta \\ \sin \theta & \cos \theta \end{bmatrix}$$
nazywamy obrotem o kąt $\theta$.
Oczywiście obrót jest izomorfizmem. Jeśli $\mathcal{A} = \{\alpha_1, \alpha_2\}$ jest bazą ortonormalną $V$, to dla dowolnego $\alpha \in V$ biorąc $\alpha = a_1\alpha_1 + a_2\alpha_2$, z twierdzenia Pitagorasa mamy
$$\begin{aligned} \|\phi(\alpha)\|^2 &= \|\phi(a_1\alpha_1 + a_2\alpha_2)\|^2 = \|a_1\phi(\alpha_1) + a_2\phi(\alpha_2)\|^2 = \\ &= \|a_1(\cos(\theta)\alpha_1 + \sin(\theta)\alpha_2) + a_2(-\sin(\theta)\alpha_1 + \cos(\theta)\alpha_2)\|^2 = \\ &= \|(a_1 \cos(\theta) - a_2 \sin(\theta))\alpha_1 + (a_1 \sin(\theta) + a_2 \cos(\theta))\alpha_2\|^2 = \\ &= (a_1 \cos(\theta) - a_2 \sin(\theta))^2 + (a_1 \sin(\theta) + a_2 \cos(\theta))^2 = a_1^2 + a_2^2 = \\ &= \|a_1\alpha_1\|^2 + \|a_2\alpha_2\|^2 = \|a_1\alpha_1 + a_2\alpha_2\|^2 = \|\alpha\|^2. \end{aligned}$$