Niech $A$ oraz $B$ będą dwoma alfabetami i niech 
$$h: A \to P(B^*)$$
będzie funkcją, która literom alfabetu $A$ przypisuje języki nad alfabetem $B$.

Taka funkcja wyznacza funkcję $\hat h : P(A^*) \to P(B^*)$ przekształcającą języki w języki zdefiniowaną wzorem
$$\hat h (L) = \bigcup _{a_1\ldots a_n \in L} h(a_1) \ldots h(a_n)$$
przypisującą językowi nad alfabetem $A$ zmodyfikowany język (dla każdej litery wyznaczmy słowo).

*Przykład.* Jeśli $h(a) = 0^*$ oraz $h(b) = 1*$ to $\hat h((ab)^*) = (0^*1^*)^*$