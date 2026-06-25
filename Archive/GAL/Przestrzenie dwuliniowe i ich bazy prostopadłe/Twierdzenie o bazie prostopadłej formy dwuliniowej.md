Niech $(V, h)$ będzie przestrzenią dwuliniową nad ciałem charakterystyki różnej od $2$, to znaczy takim, że $1 + 1 \ne 0$. Niech $h$ będzie formą symetryczną. Wówczas $(V, h)$ ma bazę prostopadłą.

*Dowód.* Indukcja po $\dim V$. Dla $\dim V = 1$ twierdzenie jest oczywiste.

Załóżmy, że twierdzenie jest prawdziwe dla $\dim V = n-1$. Dowodzimy dla $\dim V = n$.

*Przypadek 1:* W przestrzeni $V$ istnieje wektor nieizotropowy. Niech $\alpha \in V$ będzie wektorem nieizotropowym. Rozpatrzmy przestrzeń $W = \lin(\alpha)$. Skoro $\alpha$ jest nieizotropowy, to $W$ jest przestrzenią nieosobliwą, a zatem $V = W \oplus W^\perp$ ([[Twierdzenie o podprzestrzeni nieosobliwej]]). Wiemy, że $\dim W ^\perp = n -1$, czyli z założenia indukcyjnego $W ^ \perp$ ma bazę prostopadłą. Oznaczmy ją przez $(\alpha_2, \ldots, \alpha_n)$. Wówczas $(\alpha, \alpha_2, \ldots, \alpha_n)$ jest bazą prostopadłą przestrzeni $V$.

*Przypadek 2:* wszystkie wektory przestrzeni $V$ są izotropowe. Dla każdych $\alpha, \beta \in V$ wektory $\alpha, \beta, \alpha + \beta$ są izotropowe, więc
$$0 = h(\alpha + \beta , \alpha + \beta) = h(\alpha, \alpha) + 2h(\alpha, \beta) + h(\beta , \beta) = 2h(\alpha, \beta)$$
Zatem $h (\alpha, \beta) = 0$, bo $2 \ne 0$ w ciele o charakterystyce różnej od $2$. Zatem wszystkie pary wektorów w przestrzeni $V$ są prostopadłe, co oznacza, że każda baza $V$ jest bazą prostopadłą.

### Wniosek 1
Nad ciałem charakterystyki różnej od $2$ każda macierz symetryczna jest kongruentna do macierzy diagonalnej (będącej macierzą odpowiedniej formy w bazie diagonalnej).
*Intuicja:* Macierz diagonalna $D$ to macierz formy dwuliniowej $h$ w bazie prostopadłej. Odwracalna macierz $C$ jest macierzą przejścia do tej bazy. Ponieważ wartość formy dla dowolnych wektorów wyraża się wzorem $h(x, y) = x^T A y$, to zmiana bazy prowadzi do równości $D = C^T A C$, co z definicji oznacza kongruencję macierzy $A$ i $D$.
### Wniosek 2
Nad ciałem charakterystyki różnej od $2$ forma dwuliniowa symetryczna $h$ na $V$ wyznaczona jest jednoznacznie przez swoje wartości na parach $(v,v)$ dla $v \in V$.