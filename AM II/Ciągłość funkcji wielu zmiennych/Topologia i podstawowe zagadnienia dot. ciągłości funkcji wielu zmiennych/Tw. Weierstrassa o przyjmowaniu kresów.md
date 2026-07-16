Załóżmy, że
1. $K \subset \R^n$ jest niepustym zbiorem zwartym
2. funkcja $f : K \to \R$ jest ciągła
Wówczas istnieją punkty $x_1, x_2 \in K$ takie, że
$$f(x_1) = \sup_K f \quad \quad f(x_2) = \inf_K f$$

*Dowód.* Skoro $K\subset\mathbb{R}^n$ jest zbiorem zwartym, a funkcja $f:K\to\mathbb{R}$ jest ciągła, obraz tego zbioru, czyli $f(K)$, również jest zbiorem zwartym w $\mathbb{R}$ (zobacz [[Tw. o zwartości obrazu funkcji]]).

Zgodnie z [[Zbiór zwarty]] zbiór $f(K)$ musi być domknięty i ograniczony. Skoro $f(K)$ jest ograniczony, jego kres górny $M=\sup_K f$ oraz kres dolny $m=\inf_K f$ są konkretnymi, skończonymi liczbami rzeczywistymi.

Z definicji kresów wynika, że można skonstruować ciągi wartości $(y_n)\subset f(K)$ oraz $(z_n)\subset f(K)$ takie, że $\lim_{n\to\infty}y_n=M$ oraz $\lim_{n\to\infty}z_n=m$. Ponieważ zbiór $f(K)$ jest domknięty, na mocy granice wszystkich ciągów zbieżnych złożonych z elementów $f(K)$ również muszą należeć do tego zbioru. Wynika stąd bezpośrednio, że $M\in f(K)$ oraz $m\in f(K)$.