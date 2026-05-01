#### Definicja 1
Funkcja $f : K_1 = \{z\in \C : |z| < 1\} \to \C$ ma w punkcie $1$ granicę kątową równą $A$ wtw, gdy dla każdego $\alpha \in (0, \frac \pi 2)$ funkcja 
$$f_\alpha \equiv f \Big|_{T(1,\alpha)} : T(1, \alpha) \to \C$$
ma w punkcie $1$ granicę równą $A$.
#### Definicja 2 (epsilon, delta)
Funkcja $f : K_1 \to \C$ ma w punkcie $1$ granice kątową równą $A$ $\iff$ dla każdego kąta $\alpha \in (0,\frac \pi 2)$ i każdego $\eps>0$ istnieje $\delta >0$, że jeśli $z \in T(1, \alpha)$ i $|z-1| < \delta$ to wówczas
$$|f(z) - A| < \eps$$
#### Granica kątowa w dowolnym punkcie
Funkcja $g : K_R = \{z : |z| < R\} \to \C$ ma granicę kątową równą $A$ w punkcie $z_0 \in \gamma_R = \{z : |z| = R\}$ wtw, gdy $f(z) = g(z \cdot z_0)$ ma granicę kątową równą $A$ w punkcie $1$.

*Intuicja*: Przemnożenie przez $z_0$ bierze standardowy róg Stolza z wierzchołkiem w $1$ (uwięziony w kole jednostkowym), skaluje go do promienia $R$ i obraca tak, aby jego wierzchołek wylądował dokładnie w punkcie $z_0$.