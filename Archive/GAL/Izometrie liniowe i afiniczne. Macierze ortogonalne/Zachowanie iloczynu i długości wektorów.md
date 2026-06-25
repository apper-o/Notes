#### Definicja
Niech $(V_1, \langle , \rangle_1), (V_2, \langle, \rangle_2)$ będą przestrzeniami euklidesowymi liniowymi i niech $\phi : V_1 t\to V_2$ będzie przekształceniem liniowym. 
1. $\phi$ zachowuje iloczyn skalarny jeśli dla każdych $\alpha, \beta \in V_1$ mamy
$$\langle \alpha, \beta \rangle_1 = \langle \phi(\alpha), \phi(\beta)\rangle _2$$
2. $\phi$ zachowuje długość wektorów jeśli
$$||\alpha||_1 = ||\phi(\alpha)||_2$$

#### Obserwacja
Niech będą przestrzeniami euklidesowymi liniowymi oraz niech $\phi \in L(V_1, V_2)$. Wówczas $\phi$ zachowuje iloczyn skalarny $\iff$ $\phi$ zachowuje długość wektorów

*Dowód.* $(\Rightarrow)$ Jeśli $\phi$ zachowuje iloczyn skalarny, to dla $\alpha \in V_1$ mamy 
$$||\phi(\alpha)||_2 = \sqrt{\langle \phi(\alpha), \phi(\alpha) \rangle_2} = \sqrt{\langle \alpha, \alpha \rangle_1 } = ||\alpha_1 ||$$
$(\Leftarrow)$ Załóżmy, że $\phi$ zachowuje długość wektorów. Mamy:
$$||\alpha + \beta||^2 = ||\alpha||^2 + ||\beta||^2 + 2\langle \alpha, \beta \rangle \implies 2\langle\alpha , \beta \rangle = ||\alpha+\beta||^2 - (||\alpha||^2 + ||\beta||^2)$$
Dla dowolnych $\alpha, \beta \in V_1$ mamy zatem
$$2\langle \phi(\alpha), \phi(\beta) \rangle _2 = ||\phi(\alpha) +\phi(\beta)||_2^2 - ||\phi(\alpha)||_2^2 - ||\phi(\beta)||_2^2 = ||\alpha + \beta||_1^2 - ||\alpha||_1^2 - ||\beta||_1^2 = 2\langle \alpha, \beta \rangle_1$$
### Obserwacja o monomorfizmie
Jeśli przekształcenie liniowe $\phi$ zachowuje iloczyn skalarny to $\phi$ jest monomorfizmem
*Dowód.* Niech $\alpha \in \ker(\phi)$. Wówczas $$\phi(\alpha) = 0 \implies ||\phi(\alpha)||_2=0 \implies ||\alpha||_1 =0 \implies \alpha=0$$
