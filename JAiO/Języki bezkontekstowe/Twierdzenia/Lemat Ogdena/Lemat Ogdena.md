Niech $L \subseteq A^*$ będzie językiem bezkontekstowym.

Istnieje taka stała $N\in \N$,że każde słowo $w$ takie, że $|w| \ge N$ posiada faktoryzację
$$ w = \text{prefix} \cdot \text{left} \cdot \text{infix} \cdot \text{right} \cdot \text{suffix} $$
o następujących własnościach
- słowo $\text{left} \cdot \text{right}$ zawiera co najmniej jedną zaznaczoną pozycję
- słowo $\text{left} \cdot \text{infix} \cdot \text{right}$ ma co najwyżej $N$ zaznaczonych pozycji
- dla $k\ge0$ słowo $w_k =$ $\text{prefix} \cdot \text{left}^k \cdot \text{infix} \cdot \text{right}^k \cdot \text{suffix}$ należy do języka $L$

Zwykły lemat o pompowaniu nie zadziała, bo wystarczy wybrać left / right na fragment z najczęściej występującą literą.

[[Przykład]]