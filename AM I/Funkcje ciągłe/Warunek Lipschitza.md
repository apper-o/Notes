Funkcja $f: A \to \mathbb{R}$ spełnia na $A$ **warunek Lipschitza ze stałą $L \ge 0$**, jeśli dla każdych dwóch punktów $x, y \in A$ zachodzi nierówność:

$$|f(x) - f(y)| \le L \cdot |x - y|$$

### Intuicja i interpretacja geometryczna

Aby lepiej zrozumieć, o czym mówi ten warunek, załóżmy, że $x \neq y$ i podzielmy obie strony nierówności przez $|x - y|$. Otrzymamy wówczas:

$$\left| \frac{f(x) - f(y)}{x - y} \right| \le L$$

Wyrażenie po lewej stronie to wartość bezwzględna z ilorazu różniczkowego. Geometrycznie oznacza to **nachylenie siecznej** przechodzącej przez punkty $(x, f(x))$ oraz $(y, f(y))$ na wykresie funkcji.

Warunek Lipschitza jest więc matematycznym sposobem na powiedzenie, że **funkcja nie może zmieniać się zbyt gwałtownie**. Niezależnie od tego, jakie dwa punkty na wykresie wybierzesz, nachylenie prostej, która je łączy, nigdy nie przekroczy wartości $L$. Wykres funkcji nie może mieć pionowych "ścian".