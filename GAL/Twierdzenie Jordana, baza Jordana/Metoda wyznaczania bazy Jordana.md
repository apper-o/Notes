### Metoda wyznaczania dla 1 klatki
Niech $V$ będzie przestrzenią wymiaru $n$ oraz niech $\phi \in \text{End}(V)$. Niech $\mathcal{J} = (\beta_1, \dots, \beta_n)$ oraz:

$$M(\phi)_{\mathcal{J}}^{\mathcal{J}} = \begin{bmatrix}

a & 1 & 0 & \dots & 0 & 0 \\

0 & a & 1 & \dots & 0 & 0 \\

\vdots & \vdots & \vdots & \ddots & \vdots & \vdots \\

0 & 0 & 0 & \dots & a & 1 \\

0 & 0 & 0 & \dots & 0 & a

\end{bmatrix}$$

Wynika stąd, że mamy:
$$ \begin{aligned}

\phi(\beta_1) &= a \cdot \beta_1 \\

\phi(\beta_2) &= \beta_1 + a \cdot \beta_2 \\

\phi(\beta_3) &= \beta_2 + a \cdot \beta_3 \\

&\vdots \\

\phi(\beta_n) &= \beta_{n-1} + a \cdot \beta_n

\end{aligned} $$
Rozważając odwzorowanie $\phi - a \cdot \text{id}$ mamy:
$$ \begin{aligned}

(\phi - a \cdot \text{id})(\beta_1) &= 0 \\

(\phi - a \cdot \text{id})(\beta_2) &= \beta_1 \\

(\phi - a \cdot \text{id})(\beta_3) &= \beta_2 \\

&\vdots \\

(\phi - a \cdot \text{id})(\beta_n) &= \beta_{n-1}

\end{aligned} $$
Widzimy zatem, że przy kolejnych działaniach $\phi - a \cdot \text{id}$ wszystkie wektory $\beta_1, \dots, \beta_n$ ustawiają się (w odwrotnej kolejności) w **łańcuch Jordana**, w którym każdy następny (poza pierwszym, czyli $\beta_n$) jest obrazem poprzedniego, a ostatni (czyli $\beta_1$) zamienia się w zerowy:

$$\beta_n \mapsto \beta_{n-1} \mapsto \beta_{n-2} \mapsto \dots \mapsto \beta_2 \mapsto \beta_1 \mapsto 0$$
Kolejne iteracje $\phi - a \cdot \text{id}$ mają w jądrach kolejne wektory $\beta_i$:
$$(\phi - a \cdot \text{id})^n(\beta_n) = 0, \quad (\phi - a \cdot \text{id})^{n-1}(\beta_{n-1}) = 0, \quad \dots \quad (\phi - a \cdot \text{id})(\beta_1) = 0$$
Wiedząc jednocześnie, że $(\phi - a \cdot \text{id})(\beta_i) = \beta_{i-1}$, dla $i > 1$ mamy:
$$ \begin{aligned}

\beta_n &\in \ker(\phi - a \cdot \text{id})^n \setminus \ker(\phi - a \cdot \text{id})^{n-1} \\

\beta_{n-1} &\in \ker(\phi - a \cdot \text{id})^{n-1} \setminus \ker(\phi - a \cdot \text{id})^{n-2} \\

&\vdots \\

\beta_2 &\in \ker(\phi - a \cdot \text{id})^2 \setminus \ker(\phi - a \cdot \text{id}) \\

\beta_1 &\in \ker(\phi - a \cdot \text{id})

\end{aligned} $$
Najważniejsze jest jednak to, że znając wektor generujący $\beta_n$, wyznaczamy jednoznacznie pozostałe wektory $\beta_i$, które są obrazami $\beta_n$ przy kolejnych iteracjach operatora $(\phi - a \cdot \text{id})$.

---

### Metoda wyznaczania dla wielu klatek 1 wartości własnej

Przyjrzyjmy się sytuacji, gdy endomorfizm $\phi \in \text{End}(K^{11})$ ma dokładnie jedną wartość własną $a$, jego wielomian charakterystyczny to $w_{\phi}(\lambda) = -(a - \lambda)^{11}$, a w bazie Jordana $\mathcal{B} = (\beta_1, \dots, \beta_{11})$ macierz $\phi$ ma postać o trzech klatkach rozmiarów 5, 4, 2:

$$M(\phi)_{\mathcal{B}}^{\mathcal{B}} =

\begin{bmatrix}

a & 1 & 0 & 0 & 0 & 0 & 0 & 0 & 0 & 0 & 0 \\

0 & a & 1 & 0 & 0 & 0 & 0 & 0 & 0 & 0 & 0 \\

0 & 0 & a & 1 & 0 & 0 & 0 & 0 & 0 & 0 & 0 \\

0 & 0 & 0 & a & 1 & 0 & 0 & 0 & 0 & 0 & 0 \\

0 & 0 & 0 & 0 & a & 0 & 0 & 0 & 0 & 0 & 0 \\

0 & 0 & 0 & 0 & 0 & a & 1 & 0 & 0 & 0 & 0 \\

0 & 0 & 0 & 0 & 0 & 0 & a & 1 & 0 & 0 & 0 \\

0 & 0 & 0 & 0 & 0 & 0 & 0 & a & 1 & 0 & 0 \\

0 & 0 & 0 & 0 & 0 & 0 & 0 & 0 & a & 0 & 0 \\

0 & 0 & 0 & 0 & 0 & 0 & 0 & 0 & 0 & a & 1 \\

0 & 0 & 0 & 0 & 0 & 0 & 0 & 0 & 0 & 0 & a

\end{bmatrix}$$
Wektory bazy Jordana układają się w trzy niezależne łańcuchy:
- **Łańcuch 1:** $\beta_5 \mapsto \beta_4 \mapsto \beta_3 \mapsto \beta_2 \mapsto \beta_1 \mapsto 0$
- **Łańcuch 2:** $\beta_9 \mapsto \beta_8 \mapsto \beta_7 \mapsto \beta_6 \mapsto 0$
- **Łańcuch 3:** $\beta_{11} \mapsto \beta_{10} \mapsto 0$

**Algorytm doboru wektorów:**
1. Najpierw wybieramy dowolny wektor $\beta_5$ z różnicy zbiorów $\ker(\phi - a \cdot \text{id})^5 \setminus \ker(\phi - a \cdot \text{id})^4$. Następnie wyznaczamy wektory $\beta_4, \beta_3, \beta_2, \beta_1$ z relacji $(\phi - a \cdot \text{id})(\beta_i) = \beta_{i-1}$.
2. Wektor $\beta_9$ to wektor z $\ker(\phi - a \cdot \text{id})^4$, ale musimy zagwarantować, by jego łańcuch nie nałożył się na już znaleziony wektor $\beta_4$. Dlatego wybieramy go z warunku:
$$\beta_9 \in \ker(\phi - a \cdot \text{id})^4 \setminus \Big( \ker(\phi - a \cdot \text{id})^3 + \text{lin}(\beta_4) \Big)$$
Gdy ustalimy $\beta_9$, wyznaczamy jego obrazy: $\beta_8, \beta_7, \beta_6$.
3. Wektor $\beta_{11}$ znajduje się w rzędzie odpowiadającym drugiej potędze. Odcinamy podprzestrzeń generowaną przez jądro pierwszej potęgi oraz powłokę liniową zidentyfikowanych już wektorów z tego samego poziomu (czyli $\beta_2$ i $\beta_7$):
$$\beta_{11} \in \ker(\phi - a \cdot \text{id})^2 \setminus \Big( \ker(\phi - a \cdot \text{id}) + \text{lin}(\beta_2, \beta_7) \Big)$$
Z $\beta_{11}$ wyznaczamy następnie $\beta_{10}$.

---

### Metoda wyznaczania dla różnych wartości własnych i różnych krotności

W ogólnej sytuacji endomorfizm $\phi$ ma parami różne wartości własne $\lambda_1, \lambda_2, \dots, \lambda_s$ o krotnościach algebraicznych $t_1, t_2, \dots, t_s$ i geometrycznych $r_1, r_2, \dots, r_s$. Operacje wyznaczania bazy przeprowadzamy **osobno dla każdej wartości własnej**.

Przykład dla $\lambda_1 = 1$, $\lambda_2 = 3$, $\lambda_3 = 2$, gdzie $A \in M_{16}(\mathbb{R})$ (krotności algebraiczne wynoszą odpowiednio 8, 6, 2, a geometryczne 3, 2, 1). Macierz endomorfizmu $\phi \in \mathbb{R}^{16}$ w bazie Jordana $(\beta_1, \dots, \beta_{16})$ generuje wtedy łańcuchy, z których każdy wyznaczany jest analogicznie jak dla pojedynczej wartości własnej:
- **Dla $\lambda_1 = 1$:** Działamy operatorem $\phi - 1 \cdot \text{id}$ na podprzestrzeni rozpiętej na $\{\beta_1, \dots, \beta_8\}$. Wyznaczamy trzy łańcuchy zaczynające się od wektorów $\beta_4, \beta_7, \beta_8$.
- **Dla $\lambda_2 = 3$:** Działamy operatorem $\phi - 3 \cdot \text{id}$ na podprzestrzeni rozpiętej na $\{\beta_9, \dots, \beta_{14}\}$. Wyznaczamy dwa łańcuchy zaczynające się od wektorów $\beta_{11}$ i $\beta_{14}$.
- **Dla $\lambda_3 = 2$:** Działamy operatorem $\phi - 2 \cdot \text{id}$ na podprzestrzeni rozpiętej na $\{\beta_{15}, \beta_{16}\}$. Wyznaczamy jeden łańcuch zaczynający się od $\beta_{16}$.