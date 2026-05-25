Niech $\phi$ będzie endomorfizmem przestrzeni euklidesowej liniowej $(V, \langle, \rangle)$. 
Jeśli $\mathcal A$ jest bazą ortonormalną przestrzeni $V$, to następujące warunki są równoważne
1. $\phi : V \to V$ jest samosprzężone
2. $M(\phi)_\mathcal A^\mathcal A$ jest macierzą symetryczną

*Dowód.* $(1 \implies 2)$ Niech $M(\phi)_\mathcal A^\mathcal A = [a_{ij}]$. Element $a_{ij}$ jest $i$-tą współrzędną wektora $\phi(\alpha_j)$ w bazie ortonormalnej $\mathcal A$, czyli ma postać $a_{ij} = \langle \alpha_i, \phi(\alpha_j)\rangle$. Korzystając z samosprzężoności $\phi$ oraz z symetryczności iloczynu skalarnego dostajemy
$$a_{ji} = \langle \alpha_j, \phi (\alpha_i) \rangle = \langle \phi(\alpha_j), \alpha_i\rangle = \langle \alpha_i, \phi(\alpha_j) \rangle = a_{ij} $$
($2 \implies 1$) Dowód jest analogiczny. Wynika bezpośrednio z faktu, że dla bazy ortonormalnej $\mathcal{A} = (\alpha_1, \ldots, \alpha_n)$ i dowolnych wektorów $\alpha = \sum_{i=1}^n x_i \alpha_i$ oraz $\beta = \sum_{j=1}^n y_j \alpha_j$ zachodzi:
$$\langle \alpha, \phi(\beta) \rangle = \sum_{i,j=1}^n x_i y_j \langle \alpha_i, \phi(\alpha_j) \rangle = \sum_{i,j=1}^n x_i y_j a_{ij}$$
Jeżeli macierz jest symetryczna ($a_{ij} = a_{ji}$), to:
$$\sum_{i,j=1}^n x_i y_j a_{ij} = \sum_{i,j=1}^n x_i y_j a_{ji} = \sum_{i,j=1}^n x_i y_j \langle \alpha_j, \phi(\alpha_i) \rangle = \sum_{i,j=1}^n x_i y_j \langle \phi(\alpha_i), \alpha_j \rangle = \langle \phi(\alpha), \beta \rangle$$
Zatem $\langle \alpha, \phi(\beta) \rangle = \langle \phi(\alpha), \beta \rangle$, czyli przekształcenie jest samosprzężone.
