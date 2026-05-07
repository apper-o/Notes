Niech $H, M$ będą przestrzeniami afinicznymi nad ciałem $K$. Przekształcenie $f: H \to M$ jest **izomorfizmem**, jeśli $f$ jest różnowartościowe i "na". 

Przestrzenie $H, M$ są izomorficzne, jeśli istnieje izomorfizm $f: H \to M$.

>[!hint] Obserwacja
>Niech $f:H \to M$ będzie przekształceniem afinicznym. Następujące warunki są równoważne
>1. $f$ jest izomorfizmem
>2. $f$ przeprowadza pewną (każdą) bazę punktową $H$ na bazę punktową $M$
>3. istnieje przekształcenie afiniczne $g : M \to H$ takie, że $g\circ f = \id_H$ oraz $f\circ g = \id_M$
>4. $f' : T(H) \to T(M)$ jest izomorfizmem przestrzeni liniowych

*Dowód*.
$(1) \implies (2)$ Niech $f$ będzie izomorfizmem afinicznym. Wynika z tego, że $f'$ jest izomorfizmem liniowym. Niech $p_0, \ldots, p_n$ będzie bazą punktową przestrzeni $H$. Wówczas $p_1-p_0, \ldots, p_n-p_0$ tworzą bazę przestrzeni $T(H)$, a zatem wektory $$f'(\overrightarrow{p_0p_1}), \ldots , f'(\overrightarrow{p_0p_n})$$tworzą bazę $T(M)$. Dla każdego $i=1,\ldots, n$ mamy
$$f'(\overrightarrow{p_0p_i})= \overrightarrow{f(p_0)f(p_i)}$$
Skoro wektory $\overrightarrow{f(p_0)f(p_1)}, \ldots, \overrightarrow{f(p_0)f(p_n)}$ tworzą bazę $T(M)$ to punkt $f(p_0), \ldots, f(p_n)$ stanowią bazę punktową $M$.
$(2) \implies (1)$ Niech $f$ przeprowadza bazę punktową $H$ na bazę punktową $M$. Załóżmy, że $p_0, \ldots, p_n$ jest bazą punktową $H$ oraz $f(p_0), \ldots, f(p_n)$ jest bazę punktową $M$. Skoro $f$ jest przekształceniem afinicznym to
$$f(\alpha + p_0) = f(p_0) + f'(\alpha)$$
a zatem wektory
$$f'(\overrightarrow{p_0p_1}), \ldots, f'(\overrightarrow{p_0p_n})$$
tworzą bazę $T(M)$. Funkcja $f'$ przeprowadza bazę $T(H)$ na bazę $T(M)$, a co za tym idzie jest bijekcją. 


>[!hint] O przestrzeniach izomorficznych
>Przestrzenie $H,M$ są izomorficzne $\iff$ $\dim T(H) = \dim T(M)$. 
>
> W szczególności każda $n-$wymiarowa przestrzeń afiniczna nad $K$ jest izomorficzna z przestrzenią afiniczną $K^n$.

