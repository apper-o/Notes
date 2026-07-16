### Definicja: Warunek konieczny ekstremum warunkowego, mnożniki Lagrange'a
~
Załóżmy, że
1. $\Omega$ jest zbiorem otwartym w $\R^{n+m} = \R^{n} \times \R^m$ 
2. $g \in C^1(\Omega, \R)$ oraz $F = (F_1, \ldots, F_m) \in C^{1}(\Omega, \R^m)$ 
3. Dla $M = \{\mathbf z \in \Omega : F(\mathbf z) = 0\}$ niech $\mathbf p \in M$ i niech przekształcenie $DF(\mathbf p)$ będzie epimorfizmem liniowym

Jeśli $g$ osiąga w punkcie $\mathbf p \in M$ swój kres górny lub dolny na zbiorze $M$, to
$$\langle \nabla g(\mathbf p), \mathbf w\rangle = 0 \quad \quad \text{dla każdego } w \in T_\mathbf pM$$
i istnieją liczby $\lambda_1, \ldots, \lambda_m \in \R$ takie, że 
$$\nabla g(\mathbf p) = \sum_{i=1}^m \lambda_i \cdot \nabla F_i(\mathbf p) $$
Liczby $\lambda_i$ nazywa się **mnożnikami Lagrange'a**.

##### Interpretacja geometryczna
Gradient funkcji $g$ w punkcie $\mathbf p$ jest prostopadły do przestrzeni stycznej $T_{\mathbf p} M = \ker DF(\mathbf p)$ do rozmaitości $M$. To wynika z twierdzenia #TODO 