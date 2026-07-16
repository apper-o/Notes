Niech
1. $f:[a,b] \to \R$ jest ograniczona
2. $\inf_{P \in \mathscr P} G(P, f) = \sup_{P \in \mathscr P} D(P, f)$
Wówczas $f$ jest całkowalna w sensie Riemanna i definiujemy
$$\int_a^b f(x) dx = \inf_{P\in\mathscr P} G(P, f) = \sup_{P \in \mathscr P} D(P, f)$$
Zbiór wszystkich funkcji całkowalnych w sensie Riemanna na przedziale $[a,b]$ oznaczamy $\mathscr R([a,b])$.

### Dlaczego $f$ musi być ograniczona? (Dowód przez zaprzeczenie)
Załóżmy, że chcemy scałkować w sensie Riemanna funkcję $f$, która jest **nieograniczona** na przedziale $[a,b]$. Niezależnie od tego, jak drobny podział $P = (x_0, x_1, \dots, x_n)$ tego przedziału wybierzemy, na co najmniej jednym z podprzedziałów $[x_{i-1}, x_i]$ funkcja $f$ musi pozostać nieograniczona.
Prowadzi to do natychmiastowego załamania się obu równoważnych definicji całki Riemanna:
- **Z perspektywy sum Darboux:** Kres górny (supremum) lub kres dolny (infimum) funkcji na tym podprzedziale wynosi $\pm\infty$. To sprawia, że suma górna $G(P, f)$ lub suma dolna $D(P, f)$ dla tego podziału również staje się nieskończona. Warunek całkowalności (różnica sum $G - D$ dowolnie bliska zeru) fizycznie nie może zostać spełniony.
- **Z perspektywy sum Riemanna:** Tworząc sumę całkową $\sum f(t_i)\Delta x_i$, możemy tak dobrać punkt pośredni $t_i$ wewnątrz podprzedziału, aby wartość $f(t_i)$ była absurdalnie wielka. W efekcie dla tego samego podziału możemy uzyskać dowolnie wielką sumę całkową, co wyklucza zbieżność do jednej, konkretnej, skończonej wartości (granicy).
### Złudne wyjątki (Całki niewłaściwe)
Częstym powodem tego pytania są całki takie jak ta:
$$\int_0^1 \frac{1}{\sqrt{x}} dx = 2$$
Przecież funkcja $f(x) = \frac{1}{\sqrt{x}}$ jest w zerze nieograniczona, zbiega do nieskończoności, a pole pod wykresem da się policzyć.

W sensie ścisłym **nie jest to jednak klasyczna całka Riemanna**. Nazywa się ją **całką niewłaściwą** (drugiego rodzaju). Aby poradzić sobie z tym problemem, matematyka oddziela proces całkowania od procesu zbliżania się do nieskończoności.
Najpierw liczymy zwykłą, właściwą całkę Riemanna na "bezpiecznym" przedziale $[a, 1]$, gdzie funkcja jest w pełni ograniczona, a dopiero na samym końcu liczymy granicę z otrzymanego wyniku:
$$\int_0^1 \frac{1}{\sqrt{x}} dx \ \stackrel{\text{def}}{=} \ \lim_{a \to 0^+} \int_a^1 \frac{1}{\sqrt{x}} dx$$
Podsumowując: właściwy aparat Riemanna działa wyłącznie dla funkcji ograniczonych na przedziałach domkniętych. Wyjście poza te ramy wymaga pojęcia całki niewłaściwej lub przejścia na potężniejszą teorię (całkę Lebesgue'a).