Niech $f, g : I \to \R$ są różniczkowalne
$$\int f(x) \cdot g'(x) \; dx = f(x)g(x) - \int f'(x) \cdot g(x) \; dx$$
*Dowód.* Całkujemy obie strony wzoru na pochodną iloczynu $(fg)' = fg' + f'g$, a następnie przenosimy jedną z całek na drugą stronę.

>[!example] Przykład
>Obliczmy $\int \log x \; dx$. Niech $g'(x) =1, f(x) = \log x, g(x) = x$ oraz $f'(x) = \frac 1x$ (funkcja $g$ nie jest jednozancznie określona przez wybór $g'$). Wówczas
>$$\int \log x \; dx = x \log x - \int \frac 1x x dx = x \log x - \int 1 dx = x\log x - x + C$$

