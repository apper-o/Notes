### Warunki dostateczne na brak ekstremów
Załóżmy, że

1. $f \in C^1(\Omega, \R)$ ma w $\mathbf a \in \Omega$ punkt krytyczny
2. $D^2f(\mathbf a)$ istnieje
3. $H_f(\mathbf a) = D^2f(\mathbf a)$ ma wartość własną $\lambda_1 > 0$ i wartość własną $\lambda _2 < 0$ 

Wówczas $f$ nie ma ekstremum lokalnego w punkcie $\mathbf a$

*Dowód.* Niech $\mathbf v_i$ będzie unormowanym wektorem własnym macierzy $H_f(\mathbf a)$ odpowiadającym wartości własnej $\lambda _i$ dla $i = 1,2$. Dla dostatecznie małej liczby $\delta > 0$ rozpatrzmy dwie funkcje pomocnicze,
$$g_i(t) = f(\mathbf a + t\mathbf v_i) \quad \quad \text{dla } |t| < \delta, \quad i =1,2$$
Mamy $g'_i(t) = Df(\mathbf a + t\mathbf v_i)\mathbf v_i$, czyli $g'_i(0) = 0$ oraz
$$g''(t) = \langle D^2f(\mathbf a + t\mathbf v_i) \mathbf v_i, \mathbf v_i \rangle$$
co obliczamy w następujący sposób. Z chain-rule mamy
$$g'(t) = Df(\gamma(t)) \cdot \gamma'(t) = Df(\mathbf{a} + t\mathbf{v})\mathbf{v} = \sum_{j=1}^n \frac{\partial f}{\partial x_j}(\mathbf{a} + t\mathbf{v}) v_j$$
dla $\gamma(t) = \mathbf a + t\mathbf v$. Ponowne zróżniczkowanie składników sumy względem skalaru $t$:
$$g''(t) = \frac{d}{dt} \left( \sum_{j=1}^n \frac{\partial f}{\partial x_j}(\mathbf{a} + t\mathbf{v}) v_j \right) = \sum_{j=1}^n \sum_{i=1}^n \frac{\partial^2 f}{\partial x_i \partial x_j}(\mathbf{a} + t\mathbf{v}) v_i v_j$$
Reprezentuje to formę kwadratową macierzy Hesjanu $H_f$:
$$g''(t) = \mathbf{v}^T H_f(\mathbf{a} + t\mathbf{v}) \mathbf{v} = \langle H_f(\mathbf{a} + t\mathbf{v}) \mathbf{v}, \mathbf{v} \rangle$$

Zatem $g''_1(0) = \langle D^2f(\mathbf a) \mathbf v_1, \mathbf v_1 \rangle = \lambda_1 \| \mathbf v_1 \|^2 = \lambda _1 > 0$. Podobnie $g_2''(0) = \lambda_2 < 0$> Dlatego $g_1$ ma minimum lokalne właściwe w zerze, a $g_2$ ma maksimum lokalne właściwe w zerze.
Wynika stąd, ze $f$ nie ma ekstremum lokalnego w punkcie $\mathbf a$ - gdyby miała, to każda z funkcji $g_\mathbf v = f(\mathbf a + t \mathbf v)$ miałaby w zerze ekstremum lokalne **tego samego typu**, co $f$.
$$\qed$$
