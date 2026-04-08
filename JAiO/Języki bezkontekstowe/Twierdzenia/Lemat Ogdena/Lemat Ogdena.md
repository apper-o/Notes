Niech $L \subseteq A^*$ będzie językiem bezkontekstowym.

Istnieje taka stała $N\in \N$,że każde słowo $w\in L$ takie, że $|w| \ge N$ posiada faktoryzację
$$ w = \text{prefix} \cdot \text{left} \cdot \text{infix} \cdot \text{right} \cdot \text{suffix} $$
o następujących własnościach
1. słowo $\text{left} \cdot \text{right}$ zawiera co najmniej jedną zaznaczoną pozycję
2. słowo $\text{left} \cdot \text{infix} \cdot \text{right}$ ma co najwyżej $N$ zaznaczonych pozycji
3. dla $k\ge0$ słowo $w_k =$ $\text{prefix} \cdot \text{left}^k \cdot \text{infix} \cdot \text{right}^k \cdot \text{suffix} \in L$

>[!hint] Obserwacja
Lemat o pompowaniu jest szczególnym przypadkiem lematu Ogdena, który można otrzymać zaznaczając wszystkie litery rozważanego słowa

[[Przykład]]