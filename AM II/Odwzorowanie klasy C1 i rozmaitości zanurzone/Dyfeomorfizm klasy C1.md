### Definicja: Dyfeomorfizm klasy $C^1$, dyfeomorfizm a homeomorfizm
~
Jeśli $\Omega \subset \R^n$ jest zbiorem otwartym, to przekształcenie $f : \Omega \to \R^n$ jest **dyfeomorfizmem** klasy $C^1$, gdy spełnione są warunki:
1. $f \in C^{1}(\Omega, \R^n)$ jest przekształceniem różnowartościowym
2. zbiór $f(\Omega)$ jest otwarty w $\R^n$ 
3. $f^{-1}\in C^1(f(\Omega), \R^n)$, gdzie $f^{-1}$ jest przekształceniem odwrotnym


##### Dyfeomorfizm vs Homeomorfizm

Zestawmy formalne definicje tych pojęć:
- **Homeomorfizm różniczkowalny** to odwzorowanie $f: \Omega \to V$, które jest ciągłą bijekcją, $f^{-1}$ jest ciągłe, oraz $f \in C^1(\Omega, \mathbb{R}^n)$. _Uwaga:_ Nie zakładamy tutaj nic o różniczkowalności $f^{-1}$.
- **Dyfeomorfizm klasy $C^1$** to odwzorowanie $f: \Omega \to V$, które jest bijekcją klasy $C^1(\Omega, \mathbb{R}^n)$ **oraz** $f^{-1}$ jest klasy $C^1(V, \mathbb{R}^n)$.

**Analiza kontrprzykładu: $f(x) = x^3$**
Rozpatrzmy odwzorowanie $f: \mathbb{R} \to \mathbb{R}$ określone wzorem $f(x) = x^3$.
1. $f$ jest bijekcją klasy $C^\infty(\mathbb{R}, \mathbb{R})$.
2. Przekształcenie odwrotne $g = f^{-1}: \mathbb{R} \to \mathbb{R}$ jest zadane wzorem $g(y) = \sqrt[3]{y} = y^{1/3}$. Jest ono ciągłe, zatem $f$ jest homeomorfizmem różniczkowalnym.
3. Zbadajmy różniczkowalność $g(y)$ w punkcie $y_0 = 0$. Obliczamy granicę ilorazu różnicowego:
$$\lim_{h \to 0} \frac{g(0 + h) - g(0)}{h} = \lim_{h \to 0} \frac{h^{1/3} - 0}{h} = \lim_{h \to 0} \frac{1}{h^{2/3}} = \infty$$

Pochodna w punkcie $y_0 = 0$ nie istnieje (jest nieskończona, co geometrycznie odpowiada pionowej stycznej wykresu). Zatem $g \notin C^1(\mathbb{R}, \mathbb{R})$.

To dowodzi, że $f(x) = x^3$ **nie jest dyfeomorfizmem**, mimo że samo $f$ jest nieskończenie wiele razy różniczkowalne.

### Własności dyfeomorfizmu
1. Przekształcenie odwrotne do dyfeomorfizmu też jest dyfeomorfizmem
2. Złożenie dwóch dyfeomorfizmów jest dyfeomorfizmem
