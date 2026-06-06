Niech $A \in M_n(\R)$ będzie macierzą symetryczną. 
Wówczas wielomian charakterystyczny macierzy $A$ rozkłada się nad ciałem $\R$ na iloczyn czynników stopnia $1$. Innymi słowy, wielomian ten ma $n$ rzeczywistych pierwiastków.

*Dowód.* Traktujemy macierz $A$ jako macierz przestrzeni $M_n(\C)$. Niech $z \in \C^n$ będzie wektorem własnym macierzy $A$ o wartości własnej $c \in \C$ (Zasadnicze twierdzenie algebry). Zatem:
$$
A \cdot \begin{bmatrix} z_1 \\ \vdots \\ z_n \end{bmatrix} = \begin{bmatrix} a_{11}z_1 + \ldots + a_{1n}z_n \\ \vdots \\ a_{n1}z_1 + \ldots + a_{nn}z_n \end{bmatrix} = c \cdot \begin{bmatrix} z_1 \\ \vdots \\ z_n \end{bmatrix},
$$

czyli dla $i = 1, 2, \ldots, n$ mamy:
$$
a_{i1}z_1 + \ldots + a_{in}z_n = cz_i.
$$
Mnożymy $i$-tą równość (wypisaną wyżej) przez $\overline{z_i}$ i otrzymujemy równości:
$$
a_{i1}z_1\overline{z_i} + \ldots + a_{in}z_n\overline{z_i} = cz_i\overline{z_i} = c|z_i|^2.
$$
Dodajemy teraz do siebie wszystkie te równości, dla $i = 1, \ldots, n$. Mamy wówczas:
$$
\sum_{i,j=1}^{n} a_{ij}z_j\overline{z_i} = c(|z_1|^2 + \ldots + |z_n|^2).
$$
Lewą stronę uzyskanej równości przepisać możemy korzystając z założenia $a_{ij} = a_{ji}$ do sumy postaci:
$$
a_{11}|z_1|^2 + \ldots + a_{nn}|z_n|^2 + \sum_{i < j} a_{ij}(z_j\overline{z_i} + z_i\overline{z_j}).
$$
Występujące w tej sumie wyrażenia $z_j\overline{z_i} + z_i\overline{z_j}$ są liczbami rzeczywistymi, bo są sumami liczb zespolonych i ich sprzężeń. Pozostałe składniki wypisanej sumy też są rzeczywiste, a zatem cała suma jest liczbą rzeczywistą. W szczególności także prawa strona równości, czyli $c(|z_1|^2 + \ldots + |z_n|^2)$ jest liczbą rzeczywistą. Co więcej, $|z_1|^2 + \ldots + |z_n|^2 \neq 0$, bo $(z_1, \ldots, z_n)$ jest wektorem własnym. A więc także $c \in \mathbb{R}$, jako iloraz liczby rzeczywistej przez niezerową liczbę rzeczywistą. 
$$\qed$$