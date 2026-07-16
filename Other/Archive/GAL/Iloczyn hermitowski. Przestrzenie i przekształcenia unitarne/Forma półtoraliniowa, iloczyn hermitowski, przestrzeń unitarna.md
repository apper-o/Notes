### Iloczyn hermitowski
Niech $V$ będzie przestrzenią liniową nad ciałem $\C$. Funkcja $\langle \mid \rangle : V \times V \to \C$ to **iloczyn hermitowski**, gdy dla każdych $\alpha, \beta, \gamma, \delta \in V$ i $a,b,c,d \in \C$ zachodzi:
1. liniowość względem pierwszej zmiennej
$$\langle a \alpha + b\beta \mid \gamma \rangle = a \langle \alpha \mid \gamma \rangle + b \langle \beta \mid \gamma \rangle$$
2. antyliniowość względem drugiej zmiennej
$$\langle \alpha \mid c \gamma + d \delta \rangle = \overline c \langle \alpha \mid \gamma \rangle + \overline d \langle \alpha \mid \delta \rangle$$
3. hermitowska symetria
$$\langle \alpha \mid \beta \rangle = \overline{\langle \beta \mid \alpha \rangle}$$
4. dodatnia określoność
$$\alpha \ne 0 \implies \langle \alpha \mid \alpha \rangle \in \R_+$$
### Forma półtoraliniowa
Funkcję $h : V \times V \to \C$ spełniająca pierwsze dwa warunki to **forma półtoraliniowa**. 
### Przestrzeń unitarna
Para $(V, \langle \mid \rangle )$ gdzie $V$ jest skończenie wymiarową przestrzenią liniową nad $\C$ oraz $\langle \mid \rangle$ jest iloczynem hermitowskim to **przestrzeń unitarna**.

>[!example] Standardowy iloczyn hermitowski
>Podstawowym przykładem iloczynu hermitowskiego jest odpowiednik standardowego iloczynu skalarnego na $\R^n$, czyli tzw. *standardowy iloczyn hermitowski* na $\C^n$ dany wzorem
>$$\langle (z_1,\ldots, z_n) \mid (z_1', \ldots, z_n') \rangle = z_1\overline z_1' + \ldots + z_n\overline z_n'$$




