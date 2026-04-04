Następujące warunki są równoważne dla $a \in K$.
1. $a$ jest wartością własną $\varphi$
2. $a$ jest pierwiastkiem wielomianu charakterystycznego $w_\varphi(\lambda)$

*Dowód.* Niech $M(\varphi)_\mathcal A ^\mathcal A = A$. Następujące warunki są równoważne dla $v\in V$
$$\varphi(v) = a \cdot v \iff \varphi(v) - a \cdot v = 0 \iff (\varphi - a\id_V) (v) =0 \iff v \in \ker(\varphi - a\id_V)$$
Z definicji [[Wektor własny, wartość własna|wartości własnej]] $v \neq 0$, a zatem $\ker(\varphi - a \id_V) \neq \{0\}$, czyli $\det(A - a \cdot I) = 0$ (na mocy [[Kronecker - Capelli|twierdzenia Kroneckera-Capellego]], bo $\ker(\varphi - a \id_V)$ to rozwiązania jednorodnego układu równań liniowych danych przez macierz $A - aI$). Z definicji wielomian charakterystyczny to $w_\varphi(\lambda) = \det (A-\lambda I)$, a skoro $w_\varphi(a) = \det(A-aI) = 0$ to $a$ jest pierwiastkiem wielomianu charakterystycznego endomorfizmu $\varphi$.

>[!info] Wniosek 1
>Dla każdego $a\in K$ mamy 
>$$
>V_a = \{\ker(\varphi - a \cdot \id_V)\}
>$$

>[!info] Wniosek 2
>Jeśli $A \in M_n(K)$ jest macierzą górnotrójkątną lub dolnotrójkątną, to pierwiastki wielomianu charakterystycznego to wyrazy $a_{11}, a_{22}, \ldots, a_{nn}$. Macierze diagonalne są podobne jeśli różnią się co najwyżej kolejnością wyrazów na przekątnej

>[!info] Wniosek 3
> Jeśli wielomian charakterystyczny $w_A(\lambda)$ ma $n$ pierwiastków to
> 1. Suma tych pierwiastków (wraz z krotnościami) to $\tr (A)$.
> 2. Iloczyn tych pierwiastków (wraz z krotnościami) to $\det (A)$.
