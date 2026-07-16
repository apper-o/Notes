### Własność Darboux
~
Załóżmy, że
1. zbiór $\Omega \subset \R^n$ jest otwarty i spójny
2. funkcja $f : \Omega \to \R$ jest ciągła.
Wówczas jeśli $\mathbf x, \mathbf y \in \Omega$ i $f(\mathbf x) < c < f(\mathbf y)$ dla pewnego $c \in \R$ to istnieje punkt $\mathbf z \in \Omega$ taki, że $f(\mathbf z) = c$.

*Dowód.* Wybierzmy łamaną $L$, która łączy w zbiorze $\Omega$ punkty $\mathbf x, \mathbf y$ (wykorzystujemy spójność i otwartość). Niech $\gamma : [0,1] \to L$ będzie funkcją ciągłą, taką, że $$\gamma(0) = \mathbf  x \quad \quad \text{i} \quad \quad  \gamma(1) = \mathbf y$$Funkcja $g = f \circ \gamma :[0,1] \to \R$ jest ciągła i spełnia
$$g(0) = f(\gamma(0)) = f(\mathbf x) < c < f(\mathbf  y) = f(\gamma(1)) = g(1)$$
Dlatego istnieje $s \in (0,1)$ takie, że $g(s) = c$. Zatem $f(\mathbf  z) = c$ dla $\mathbf  z = \gamma(s)$.

**Intuicja:** Istotą dowodu jest sprowadzenie problemu wielowymiarowego do klasycznego przypadku jednej zmiennej.
- **Budowa pomostu:** Skoro zbiór $\Omega$ jest otwarty i spójny, punkty $\mathbf{x}$ i $\mathbf{y}$ można połączyć ciągłą ścieżką (łamaną $L$) leżącą w całości w dziedzinie.
- **Spacer w czasie:** Ruch po tej ścieżce parametryzujemy za pomocą czasu $t \in [0,1]$ jako funkcję $\gamma(t)$.
- **Redukcja wymiaru:** Zamiast badać całą przestrzeń $\mathbb{R}^n$, badamy wartości funkcji _tylko wzdłuż tej ścieżki_. Tworzymy funkcję jednej zmiennej $g(t) = f(\gamma(t))$, która reprezentuje wartości funkcji w danym momencie spaceru.
- Ponieważ $g(t)$ jest ciągłą funkcją jednej zmiennej rzeczywistej, na mocy klasycznej własności Darboux musi w pewnym momencie $s \in (0,1)$ przyjąć wartość pośrednią $c$. Szukanym punktem w przestrzeni $\mathbb{R}^n$ jest po prostu nasze położenie w tym momencie: $\mathbf{z} = \gamma(s)$.
<!--SR:!2026-07-20,5,230-->