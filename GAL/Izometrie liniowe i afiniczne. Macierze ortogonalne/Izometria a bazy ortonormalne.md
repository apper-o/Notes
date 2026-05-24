Niech $(V_1, \langle, \rangle), (V_2, \langle, \rangle_2)$ będą przestrzeniami euklidesowymi liniowymi oraz niech $\phi : V_1 \to V_2$ będzie przekształceniem liniowym.

Następujące warunki są równoważne
1. $\phi$ jest izometrią przestrzeni euklidesowej $(V_1, \langle, \rangle_1)$ na $(V_2, \langle, \rangle_2)$.
2. $\phi$ przeprowadza każdą bazę ortonormalną przestrzeni $(V_1, \langle, \rangle_1)$ na bazę ortonormalną $(V_2, \langle, \rangle_2)$
3. $\phi$ przeprowadza pewną bazę ortonormalną przestrzeni $(V_1, \langle, \rangle_1)$ na bazę ortonormalną $(V_2, \langle, \rangle_2)$.
Co więcej, jeśli $A = M(\phi)_\mathcal A^\mathcal B \in M_n(\R)$ jest macierzą izometrii przestrzeni euklidesowych w bazach ortonormalnych, wówczas kolumny macierzy $A$ są bazą ortonormalną w $(\R^n, \langle, \rangle _{st})$, czyli $$A^TA = I$$ 
*Dowód.* W pierwszej części dowodu pokażemy tylko implikację $(3) \Rightarrow (1)$, bo $(2) \Rightarrow (3)$ jest trywialna, a implikacja $(1) \Rightarrow (2)$ wynika stąd, że $\phi$ jako izometria zachowuje długość i prostopadłość.

Przypuśćmy zatem, że dla pewnej bazy ortonormalnej $\alpha_1, \dots, \alpha_n$ przestrzeni euklidesowej $(V_1, \langle \cdot, \cdot \rangle_1)$ układ wektorów $\phi(\alpha_1), \dots, \phi(\alpha_n)$ jest bazą ortonormalną przestrzeni $(V_2, \langle \cdot, \cdot \rangle_2)$. Wykażemy, że $\phi$ zachowuje iloczyn skalarny. Dla dowolnych $\alpha = x_1\alpha_1 + \dots + x_n\alpha_n$ oraz $\beta = y_1\alpha_1 + \dots + y_n\alpha_n$ w przestrzeni $V_1$ mamy
$$\phi(\alpha) = x_1\phi(\alpha_1) + \dots + x_n\phi(\alpha_n) \quad \text{oraz} \quad \phi(\beta) = y_1\phi(\alpha_1) + \dots + y_n\phi(\alpha_n),$$
a zatem z ortonormalności obydwu wyróżnionych baz mamy warunek $\langle \alpha_i, \alpha_j \rangle_1 = \langle \phi(\alpha_j), \phi(\alpha_j) \rangle_2 = 1$, dla każdych $i, j$, czyli:
$$\begin{aligned} \langle \alpha, \beta \rangle_1 &= \langle x_1\alpha_1 + \dots + x_n\alpha_n, y_1\alpha_1 + \dots + y_n\alpha_n \rangle_1 = \\ &= x_1y_1 \langle \alpha_1, \alpha_1 \rangle_1 + \dots + x_ny_n \langle \alpha_n, \alpha_n \rangle_1 = \\ &= x_1y_1 \langle \phi(\alpha_1), \phi(\alpha_1) \rangle_2 + \dots + x_ny_n \langle \phi(\alpha_n), \phi(\alpha_n) \rangle_2 = \\ &= \langle x_1\phi(\alpha_1) + \dots + x_n\phi(\alpha_n), y_1\phi(\alpha_1) + \dots + y_n\phi(\alpha_n) \rangle_2 = \\ &= \langle \phi(\alpha), \phi(\beta) \rangle_2. \end{aligned}$$
Przechodzimy do drugiej części dowodu. Niech $\phi : (V_1, \langle \cdot, \cdot \rangle_1) \to (V_2, \langle \cdot, \cdot \rangle_2)$ będzie dowolną izometrią. Niech $\mathcal{A} = (\alpha_1, \dots, \alpha_n)$, $\mathcal{B} = (\beta_1, \dots, \beta_n)$ będą bazami ortonormalnymi odpowiednio $(V_1, \langle \cdot, \cdot \rangle_1), (V_2, \langle \cdot, \cdot \rangle_2)$. Rozważamy macierz $A = M(\phi)_{\mathcal{A}}^{\mathcal{B}} \in M_n(\mathbb{R})$ i chcemy pokazać, że $A^T A = I$.

Niech $i \neq j$ oraz niech $\phi(\alpha_i) = x_1\beta_1 + \dots + x_n\beta_n$ i $\phi(\alpha_j) = y_1\beta_1 + \dots + y_n\beta_n$. Aby pokazać tezę wystarczy pokazać, że:
$$x_1y_1 + \dots + x_ny_n = 0,$$
$$x_1^2 + \dots + x_n^2 = y_1^2 + \dots + y_n^2 = 1.$$
Skoro jednak $\phi$ jest izometrią, to z ortonormalności układu $\alpha_i$ wynika ortonormalność układu $\phi(\alpha_i)$, to znaczy:
$$\langle \alpha_i, \alpha_j \rangle_1 = \begin{cases} 1, & i = j \\ 0, & i \neq j \end{cases} \Rightarrow \langle \phi(\alpha_i), \phi(\alpha_j) \rangle_2 = \begin{cases} 1, & i = j \\ 0, & i \neq j \end{cases}.$$
Z drugiej strony $\langle \beta_i, \beta_j \rangle_2 = 0$, dla $i \neq j$ oraz $\langle \beta_i, \beta_i \rangle_2 = 1$, czyli:
$$\begin{aligned} \langle \phi(\alpha_i), \phi(\alpha_j) \rangle_2 &= \langle x_1\beta_1 + \dots + x_n\beta_n, y_1\beta_1 + \dots + y_n\beta_n \rangle_2 = \\ &= x_1y_1 \langle \beta_1, \beta_1 \rangle_2 + \dots + x_ny_n \langle \beta_n, \beta_n \rangle_2 = \\ &= x_1y_1 + \dots + x_ny_n, \end{aligned}$$
co natychmiast daje tezę twierdzenia.