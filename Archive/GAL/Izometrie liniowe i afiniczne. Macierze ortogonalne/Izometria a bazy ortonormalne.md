Niech $(V_1, \langle, \rangle), (V_2, \langle, \rangle_2)$ będą przestrzeniami euklidesowymi liniowymi oraz niech $\phi : V_1 \to V_2$ będzie przekształceniem liniowym.

### Twierdzenie
##### Część 1
Następujące warunki są równoważne
1. $\phi$ jest izometrią przestrzeni euklidesowej $(V_1, \langle, \rangle_1)$ na $(V_2, \langle, \rangle_2)$.
2. $\phi$ przeprowadza każdą bazę ortonormalną przestrzeni $(V_1, \langle, \rangle_1)$ na bazę ortonormalną $(V_2, \langle, \rangle_2)$
3. $\phi$ przeprowadza pewną bazę ortonormalną przestrzeni $(V_1, \langle, \rangle_1)$ na bazę ortonormalną $(V_2, \langle, \rangle_2)$.
##### Część 2
Jeśli $A = M(\phi)_\mathcal A^\mathcal B \in M_n(\R)$ jest macierzą izometrii przestrzeni euklidesowych w bazach ortonormalnych, wówczas kolumny macierzy $A$ są bazą ortonormalną w $(\R^n, \langle, \rangle _{st})$, czyli $$A^TA = I$$ 
### Dowód
##### Część 1
$(1) \Rightarrow (2)$ wynika stąd, że $\phi$ jako izometria zachowuje długość i iloczyn skalarny (prostopadłość).
$(2) \Rightarrow (3)$ jest prawdziwa
$(3) \Rightarrow (1)$ Przypuśćmy, że dla pewnej bazy ortonormalnej $\alpha_1, \dots, \alpha_n$ przestrzeni euklidesowej $(V_1, \langle ,  \rangle_1)$ układ wektorów $\phi(\alpha_1), \dots, \phi(\alpha_n)$ jest bazą ortonormalną przestrzeni $(V_2, \langle , \rangle_2)$. Wykażemy, że $\phi$ zachowuje iloczyn skalarny. 
Dla dowolnych $\alpha = x_1\alpha_1 + \dots + x_n\alpha_n$ oraz $\beta = y_1\alpha_1 + \dots + y_n\alpha_n$ w przestrzeni $V_1$ mamy
$$\phi(\alpha) = x_1\phi(\alpha_1) + \dots + x_n\phi(\alpha_n) \quad \text{oraz} \quad \phi(\beta) = y_1\phi(\alpha_1) + \dots + y_n\phi(\alpha_n),$$
a zatem z ortonormalności obydwu wyróżnionych baz mamy warunek $\langle \alpha_i, \alpha_j \rangle_1 = \langle \phi(\alpha_j), \phi(\alpha_j) \rangle_2 = 1$, dla każdych $i, j$, czyli:
$$\begin{aligned} \langle \alpha, \beta \rangle_1 &= \langle x_1\alpha_1 + \dots + x_n\alpha_n, y_1\alpha_1 + \dots + y_n\alpha_n \rangle_1 = \\ &= x_1y_1 \langle \alpha_1, \alpha_1 \rangle_1 + \dots + x_ny_n \langle \alpha_n, \alpha_n \rangle_1 = \\ &= x_1y_1 \langle \phi(\alpha_1), \phi(\alpha_1) \rangle_2 + \dots + x_ny_n \langle \phi(\alpha_n), \phi(\alpha_n) \rangle_2 = \\ &= \langle x_1\phi(\alpha_1) + \dots + x_n\phi(\alpha_n), y_1\phi(\alpha_1) + \dots + y_n\phi(\alpha_n) \rangle_2 = \\ &= \langle \phi(\alpha), \phi(\beta) \rangle_2. \end{aligned}$$

##### Część 2
Niech $\phi : (V_1, \langle \cdot, \cdot \rangle_1) \to (V_2, \langle \cdot, \cdot \rangle_2)$ będzie dowolną izometrią. Niech $\mathcal{A} = (\alpha_1, \dots, \alpha_n)$, $\mathcal{B} = (\beta_1, \dots, \beta_n)$ będą bazami ortonormalnymi odpowiednio $(V_1, \langle \cdot, \cdot \rangle_1), (V_2, \langle \cdot, \cdot \rangle_2)$. Rozważamy macierz $A = M(\phi)_{\mathcal{A}}^{\mathcal{B}} \in M_n(\mathbb{R})$ i chcemy pokazać, że $A^T A = I$.

$\Rightarrow$ Niech $i \neq j$ oraz niech $\phi(\alpha_i) = x_1\beta_1 + \dots + x_n\beta_n$ i $\phi(\alpha_j) = y_1\beta_1 + \dots + y_n\beta_n$. Aby pokazać tezę wystarczy pokazać, że:
$$x_1y_1 + \dots + x_ny_n = 0,$$
$$x_1^2 + \dots + x_n^2 = y_1^2 + \dots + y_n^2 = 1.$$
Skoro jednak $\phi$ jest izometrią, to z ortonormalności układu $\alpha_i$ wynika ortonormalność układu $\phi(\alpha_i)$, to znaczy:
$$\langle \alpha_i, \alpha_j \rangle_1 = \begin{cases} 1, & i = j \\ 0, & i \neq j \end{cases} \Rightarrow \langle \phi(\alpha_i), \phi(\alpha_j) \rangle_2 = \begin{cases} 1, & i = j \\ 0, & i \neq j \end{cases}.$$
$\Leftarrow$ Z drugiej strony jeśli $\langle \beta_i, \beta_j \rangle_2 = 0$, dla $i \neq j$ oraz $\langle \beta_i, \beta_i \rangle_2 = 1$ ($A^TA = I$) to:
$$\begin{aligned} \langle \phi(\alpha_i), \phi(\alpha_j) \rangle_2 &= \langle x_1\beta_1 + \dots + x_n\beta_n, y_1\beta_1 + \dots + y_n\beta_n \rangle_2 = \\ &= x_1y_1 \langle \beta_1, \beta_1 \rangle_2 + \dots + x_ny_n \langle \beta_n, \beta_n \rangle_2 = \\ &= x_1y_1 + \dots + x_ny_n, \end{aligned}$$
teraz biorąc dowolne dwa wektory otrzymujemy:

Niech $u, v \in V_1$. Możemy je zapisać w bazie ortonormalnej $\mathcal{A}$ jako:

$u = \sum_{i=1}^n u_i \alpha_i$ oraz $v = \sum_{j=1}^n v_j \alpha_j$.

Z definicji iloczynu skalarnego w $V_1$:

$$\langle u, v \rangle_1 = \sum_{i,j} u_i v_j \langle \alpha_i, \alpha_j \rangle_1 = \sum_{i=1}^n u_i v_i$$

(ponieważ $\langle \alpha_i, \alpha_j \rangle_1 = \delta_{ij}$).
Teraz patrzymy na obraz tych wektorów w $V_2$:

$$\langle \phi(u), \phi(v) \rangle_2 = \langle \sum_i u_i \phi(\alpha_i), \sum_j v_j \phi(\alpha_j) \rangle_2 = \sum_{i,j} u_i v_j \langle \phi(\alpha_i), \phi(\alpha_j) \rangle_2$$

I tutaj wstawiamy Twój wynik: skoro dla bazy pokazaliśmy, że $\langle \phi(\alpha_i), \phi(\alpha_j) \rangle_2 = \delta_{ij}$ (co wynika z $A^T A = I$):

$$\langle \phi(u), \phi(v) \rangle_2 = \sum_{i,j} u_i v_j \delta_{ij} = \sum_{i=1}^n u_i v_i$$
co daje tezę twierdzenia.