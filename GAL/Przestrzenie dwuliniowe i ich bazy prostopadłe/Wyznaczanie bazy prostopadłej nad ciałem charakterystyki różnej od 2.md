Z [[Twierdzenie o bazie prostopadłej formy dwuliniowej]] i jego dowodu wynika następujący algorytm szukania bazy prostopadłej.

1. Szukaj w $(V, h)$ wektora nieizotropowego. Jeśli nie ma takiego wektora, to wybierz dowolną bazę $V$ i będzie one prostopadła. Jeśli istnieje taki wektor $\alpha$ to przejdź do kroku 2.
2. Podprzestrzeń $\lin (\alpha)$ jest nieosobliwa, więc $V = \lin(\alpha) \oplus \lin(\alpha)^\perp$, a zatem dla znalezienia kolejnych wektorów bazy $V$ powtórz wcześniejszy krok dla przestrzeni $\lin(\alpha)^\perp$.
### Przykład
Znajdziemy bazę prostopadłą przestrzeni dwuliniowej $(\mathbb{R}^3, h)$, gdzie $h$ jest zadana wzorem:
$$h((x_1, x_2, x_3), (y_1, y_2, y_3)) = x_1y_1 + x_1y_2 + x_2y_1 + 2x_2y_3 + 2x_3y_2 - 4x_3y_3$$

Szukamy wektora nieizotropowego $\alpha_1 \in \mathbb{R}^3$. Możemy taki wektor zgadnąć, albo zapisać macierz $G(h; st)$ oraz $\alpha_1 = (x_1, x_2, x_3)$. Wówczas bycie wektorem nieizotropowym równoważne jest warunkowi:
$$\begin{bmatrix} x_1 & x_2 & x_3 \end{bmatrix} \cdot \begin{bmatrix} 1 & 1 & 0 \\ 1 & 0 & 2 \\ 0 & 2 & -4 \end{bmatrix} \cdot \begin{bmatrix} x_1 \\ x_2 \\ x_3 \end{bmatrix} \neq 0$$

Warunek ten spełnia na przykład $\alpha_1 = (1, 0, 0)$, bo $h(\alpha_1, \alpha_1) = 1$. Przechodzimy do kolejnego kroku. Opisujemy przestrzeń $\text{lin}(\alpha_1)^\perp$ i sprawdzamy czy w niej jest jakiś wektor nieizotropowy. Przestrzeń $\text{lin}(\alpha_1)^\perp$ składa się z wektorów $\beta = (y_1, y_2, y_3)$ spełniających równanie $h(\beta, \alpha_1) = 0$, więc:
$$\text{lin}(\alpha_1)^\perp = \{(y_1, y_2, y_3) \in \mathbb{R}^3 : y_1 + y_2 = 0\}$$

W przestrzeni tej również istnieje wektor nieizotropowy, na przykład $\alpha_2 = (1, -1, 0)$, bo $h(\alpha_2, \alpha_2) = -1$. A zatem przechodzimy do kolejnego kroku. Układ $(\alpha_1, \alpha_2)$ chcemy dopełnić do bazy prostopadłej $\mathbb{R}^3$. Przestrzeń $\text{lin}(\alpha_1, \alpha_2)^\perp$ opisujemy przez układ warunków (prostopadłość do $\alpha_1$ oraz do $\alpha_2$):
$$\text{lin}(\alpha_1, \alpha_2)^\perp = \{(z_1, z_2, z_3) : z_1 + z_2 = 0, z_2 - 2z_3 = 0\} = \text{lin}((2, -2, -1))$$

Wektor $(2, -2, -1)$ jest izotropowy, więc każdy wektor w $\text{lin}(\alpha_1, \alpha_2)^\perp$ jest izotropowy. A zatem dowolny układ liniowo niezależny z tej przestrzeni dopełnia $(\alpha_1, \alpha_2)$ do bazy $\mathbb{R}^3$. Tutaj potrzebowaliśmy tylko jednego wektora, ale teoretycznie już w poprzednim kroku mogliśmy trafić na przestrzeń mającą jedynie wektory izotropowe. A zatem bazą prostopadłą w $(\mathbb{R}^3, h)$ jest układ $((1, 0, 0), (1, -1, 0), (2, -2, -1))$.