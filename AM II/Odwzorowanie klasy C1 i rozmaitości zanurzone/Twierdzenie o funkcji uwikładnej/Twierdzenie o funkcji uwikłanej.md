### Twierdzenie o funkcji uwikłanej (bez dowodu)
~
Niech 

1. $\Omega$ będzie zbiorem otwartym w $\R^n \times \R^m$
2. $F \in C^1(\Omega, \R^m)$ 
3. w pewnym punkcie $(\mathbf a, \mathbf b) \in \Omega$ mamy $F(\mathbf a, \mathbf b) = \mathbf 0$ oraz $\det D_{\mathbf y}F(\mathbf a, \mathbf b) \ne 0$ 

Istnieją wówczas zbiory otwarte $U \subset \R^n$ i $V \subset \R^m$ oraz funkcja $h \in C^1(U, \R^m)$ takie, że $\mathbf a \in U$, $\mathbf b \in V$, zaś warunek
$$\forall {\mathbf x \in U} \; \forall {\mathbf y\in V}. \; F(\mathbf x, \mathbf y) = \mathbf 0 \iff \mathbf y = h(\mathbf x)  $$
Ponadto dla każdego $\mathbf x \in U$ różniczka $h(\mathbf x)$ wyraża się wzorem
$$Dh(\mathbf x) = -\Big(D_{\mathbf y}F(\mathbf x, h(\mathbf x))\Big)^{-1} \cdot D_{\mathbf x}F(\mathbf x, h(\mathbf x)) \tag{1}$$


>[!hint] Uwikłany, czyli jaki?
>Funkcje możemy opisywać na dwa sposoby:
>1. **Jawny (eksplicytny):** $y = f(x)$ od razu widzimy, jak obliczyć $y$ dla danego $x$.
> 2. **Uwikłany (implicytny):** $F(x, y) = 0$ zmienne $x$ i $y$ są w jednym równaniu (np. $x^2 + y^2 - 1 = 0$).
> 
>Twierdzenie o funkcji uwikłanej odpowiada na pytanie: _Czy z uwikłanego równania $F(\mathbf{x}, \mathbf{y}) = \mathbf{0}$ da się lokalnie wyznaczyć zmienne zależne $\mathbf{y}$ jako gładką funkcję zmiennych niezależnych $\mathbf{x}$ (czyli zapisać $\mathbf{y} = h(\mathbf{x})$)?_

##### Interpretacja twierdzenia
Twierdzenie ma następujący sens: w małym otoczeniu takiego punktu $(\mathbf a, \mathbf b) \in \R^{n+m}$, w którym spełnione są założenia, równanie $F(\mathbf x, h(\mathbf x)) = 0$ definiuje funkcję $\mathbf y = h(\mathbf x)$ w sposób uwikłany.

Mówimy, że równanie $F(\mathbf{x}, \mathbf{y}) = \mathbf{0}$ definiuje funkcję $\mathbf{y} = h(\mathbf{x})$ w sposób uwikłany** na otoczeniu $U \times V \subset \mathbb{R}^n \times \mathbb{R}^m$, jeżeli dla każdego $\mathbf{x} \in U$:
1. Istnieje dokładnie jeden element $\mathbf{y} \in V$ spełniający to równanie.
2. Element ten przyporządkowujemy wartością funkcji $h(\mathbf{x})$, czyli $\mathbf{y} = h(\mathbf{x})$.
3. Po podstawieniu tej funkcji w miejsce zmiennej $\mathbf{y}$ do wyjściowego równania, otrzymujemy tożsamość:
$$\forall_{\mathbf{x} \in U} \quad F(\mathbf{x}, h(\mathbf{x})) = \mathbf{0}$$

---
##### Przykład 1
Niech $A_1 \in M_{m \times n}$, $A_2 \in M_{m \times m}$ i $\det A_2 \ne 0$. Rozpatrzmy przekształcenie liniowe
$$F : \R^{n+m} = \R^n \times \R^m \to \R^m$$
dane wzorem $F(\mathbf x, \mathbf y) = A_1 \mathbf x + A_2 \mathbf y$ dla $\mathbf x \in \R^m$ oraz $\mathbf y \in \R^m$. Równanie $F(\mathbf x, \mathbf y) = 0$ można rozwiązać; zachodzi ono wtw, gdy
$$\mathbf y = h(\mathbf x) = -(A_2)^{-1} \cdot A_1 \mathbf x \quad \quad \mathbf x \in \R^n$$
Mamy też oczywiście $D_{\mathbf x}F \equiv A_1$ i $D_{\mathbf y} F \equiv A_2$. W tej sytuacji funkcja $h$ jest określona na całej przestrzeni $\R^n$ i jest liniowa, zachodzi też warunek (1), opisujący jej różniczkę.

---
##### Przykład 2
Niech $n = m = 1$ oraz $a, b > 0$. Określmy $F(x,y) = \frac{x^2}{a^2} + \frac{y^2}{b^2} - 1$. Równanie $F(x,y) = 0$ opisuje elipsę $E$ w $\R^2$.
Pochodne cząstkowe to:
$$F_x(x,y) = \frac {2x}{a^2}, \quad \quad F_y(x, y) = \frac{2y}{b^2}$$
W otoczeniu każdego punktu $(x_0, y_0) \in E$, który ma współrzędną $y_0 \ne 0$, spełnione są założenia twierdzenia. Istnieją zatem przedziały $U, V \subset \R$ takie, że $x_0 \in U$ i $y_0 \in V$, a równanie $F(x,y) = 0$ wyznacza zmienną $y$ jako funkcję $x$.
W tym przykładzie można zapisać jawny wzór:
$$y = h(x) = \pm b \cdot \sqrt{1- \frac{x^2}{a^2}}$$
Wybór znaku zależy od położenia $(x_0, y_0)$ na elipsie, czyli od znaku $y_0$.
Ważny jest też wybór dwóch małych otoczeń $U$ i $V$: jeśli nie ograniczymy się do małego otoczenia punktu $y_0$, to nie wiemy jaki znak wybrać we wzorze na $y = h(x)$.
Załóżmy, że $y_0 > 0$. Można wtedy wybrać jako $V$ np. przedział $(0, 2b)$. Zgodnie ze wzorem na różniczkę powinno być
$$h'(x) = -(F_y(x,y))^{-1} \cdot F_x(x,y) = -\frac{b^2}{a^2} \cdot \frac{x}{h(x)}$$
Tak właśnie wynik uzyskujemy różniczkując funkcję $h(x) = b\sqrt{1 - (x^2 / a^2)}$.

![[Pasted image 20260715161522.png]]


#TODO dowód


>[!hint] Klasa $C^k$
>Zarówno to twierdzenie jak i twierdzenie o funkcji odwrotnej działa dla funkcji klasy $C^k$: tzn. jeśli założymy, że $F \in C^k$ to funkcja uwikłana $h$ też jest klasy $C^k$.

