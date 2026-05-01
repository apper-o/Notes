Niech $h$ będzie *formą dwuliniową* na przestrzeni liniowej $V$.

Wektory $\alpha, \beta \in V$ są **prostopadłe** ozn. $\alpha \perp \beta$ jeśli
$$h(\alpha, \beta) = 0$$
Dla podzbioru $X \subseteq V$ definiujemy jego **dopełnienie ortogonalne**
$$X^{\perp} = \{\alpha \in V : \alpha \perp \beta, \text{dla każdego } \beta \in X\}$$

>[!warning] 
>Różnym formom dwuliniowym na tej samej przestrzeni liniowej odpowiadają różne pojecia prostopadłości.
>$$(1, 0, 0), (0, 1, 0)$$
>są prostopadłe przy standardowym iloczynie skalarnym na przestrzeni $\R^3$, ale jeśli iloczyn skalarny $\langle , \rangle$ jest określony wzorem
>$$\langle (x_1, x_2, x_3), (y_1, y_2, y_3) \rangle = x_1y_1 + 2x_1y_2 + 2x_2y_1 + 9 x_2 y_2 + 4 x_3y_3$$
>daje $\langle (1, 0,0), (0, 1, 0) \rangle = 2$.

#### Dopełnienie ortogonalne to podprzestrzeń
Dla każdego podzbioru $X \subseteq V$ zbiór $X^\perp$ jest podprzestrzenią $V$.

*Dowód.* Wykazujemy zamknięcie na dodawanie wektorów i mnożenie przez skalar. Dla dowolnych $a, b \in \R$, $\alpha, \beta \in X^\perp$ oraz dla dowolnego $x\in X$ mamy
$$\langle x, a\alpha + b\beta \rangle = a\langle x, \alpha \rangle + b \langle x, \beta \rangle = 0$$
 wektor $a\alpha + b\beta$ jest zatem prostopadły do $x$, czyli należy do $X^\perp$.
