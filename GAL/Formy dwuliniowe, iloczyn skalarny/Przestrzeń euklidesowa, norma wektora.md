**Przestrzenią euklidesowa (liniowa)** to para $$(V, \langle, \rangle)$$gdzie $V$ jest skończenie wymiarową przestrzenią liniową nad $\R$ oraz $\langle , \rangle$ jest iloczynem skalarnym na $V$.

**Norma (długość)** wektora $\alpha \in V$ to liczba 
$$|| \alpha || = \sqrt {\langle \alpha, \alpha \rangle} $$
Norma zależy od wyboru iloczynu skalarnego. Wektor $(3, 4)$ ma
* normę $\sqrt{3^2 + 4^2} = 5$ dla standardowego iloczynu skalarnego
* normę $\sqrt{3^2 + 2\cdot 4^2} = \sqrt{41}$, jeśli $\langle (x_1, x_2), (y_1, y_2) \rangle = x_1y_1 + 2x_2y_2$.

>[!hint] Podstawowe własności normy
>Niech $\langle, \rangle$ będzie iloczynem skalarnym na przestrzeni $V$. Wówczas dla każdych $\alpha, \beta \in V$ oraz $a \in \R$ mamy
>* $||\alpha + \beta||^2 = ||\alpha||^2 + ||\beta||^2 + \langle \alpha, \beta \rangle$
>* $||a \cdot \alpha|| = |a| \cdot ||\alpha ||$
>* $||\alpha || = 0 \iff \alpha = 0$
