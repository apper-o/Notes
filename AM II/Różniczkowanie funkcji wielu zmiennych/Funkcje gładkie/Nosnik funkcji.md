### Definicja: Nośnik funkcji
~
Nośnikiem $\text{supp} f$ funkcji $f : \R^n \to \R^m$ nazywamy domknięcie zbioru tych punktów, w których $f$ ma wartości różne od zera:
$$\supp f = \overline{\{x \in \R^n : f(\mathbf x) \ne 0\}}$$

##### Przykład
Definiujemy funkcję $f: \mathbb{R} \to \mathbb{R}$ wzorem:
$$f(x) = \begin{cases} 1 - x^2 & \text{dla } x \in (-1, 1) \\ 0 & \text{dla } x \notin (-1, 1) \end{cases}$$
- Zbiór punktów niezerowych:
$$A = \{x \in \mathbb{R} : f(x) \neq 0\} = (-1, 1)$$
- Nośnik funkcji $\operatorname{supp}(f)$:
$$\operatorname{supp}(f) = \overline{A} = \overline{(-1, 1)} = [-1, 1]$$

> **Uwaga dla punktów brzegowych:** Mimo że $f(-1) = 0$ oraz $f(1) = 0$, punkty te należą do nośnika $\operatorname{supp}(f)$, ponieważ operacja domknięcia zbioru ($\overline{A}$) dołącza do niego punkty skupienia przedziału otwartego. Dla każdego $x \notin [-1, 1]$ zachodzi tożsamościowo $f(x) = 0$.
<!--SR:!2026-07-16,3,250-->