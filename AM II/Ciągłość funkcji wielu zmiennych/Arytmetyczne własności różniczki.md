### Suma
Jeśli $f, g : \R^n \supset \Omega \to \R^m$ są różniczkowalne w punkcie $\mathbf a \in \Omega$ to funkcja $f + g : \Omega \to \R^m$ jest różniczkowalna w $\mathbf a$ i zachodzi wzór
$$D(f+g)(\mathbf a) = Df(\mathbf a) + Dg(\mathbf a)$$
*Dowód.* Stosujemy alternatywną definicję z [[Różniczkowalność funkcji wielu zmiennych]].

### Iloczyn
Jeśli $f : \R^n \supset \Omega \to \R^m$ i $g : \R^n \supset \Omega \to \R^K$ są różniczkowalne w punkcie $\mathbf a \in \Omega$, a przekształcenie
$$B : \R^m \times \R^k \ni (\mathbf x, \mathbf y) \mapsto B[\mathbf x, \mathbf y] \in \R^l$$
jest dwuliniowe, to wówczas funkcja
$$B[f, g] : \R^n \supset \Omega \ni \mathbf x \mapsto B[f(\mathbf x), g(\mathbf x) ] \in \R^l$$
jest różniczkowalna w punkcie $\mathbf a \in \Omega$ i zachodzi równość
$$DB[f, g](\mathbf a) \mathbf h = B [Df(\mathbf a) \mathbf h, g(\mathbf a)] + B[f(\mathbf a), Dg(\mathbf a) \mathbf h] \quad \text{dla wszystkich } h\in\R^n$$

W zależności od tego, jakie przestrzenie ze sobą składasz, pod $B$ możesz podstawić:
1. Zwykły iloczyn skalarów: $B[x, y] = x \cdot y$
2. Iloczyn skalarny wektorów: $B[\mathbf{x}, \mathbf{y}] = \langle \mathbf{x}, \mathbf{y} \rangle$
3. Iloczyn wektorowy w $\mathbb{R}^3$: $B[\mathbf{x}, \mathbf{y}] = \mathbf{x} \times \mathbf{y}$
4. Mnożenie macierzy przez wektor lub inną macierz: $B[A, \mathbf{x}] = A\mathbf{x}$

Dzięki takiemu podejściu, jeden ogólny dowód dla abstrakcyjnego operatora $B$ automatycznie załatwia temat różniczkowania wszystkich tych (często skomplikowanych) iloczynów jednocześnie.

>[!warning] Brak symetryczności
>Nie zakładamy, że $B[f, g] = B[g,f]$ (bo np. mnożenie macierzy nie jest działaniem przemiennym). Dlatego we wzorze wyżej nie wolno zamieniać kolejności argumentów $B$ w składnikach prawej strony

*Dowód.* głównie obliczeniowy strona. 27

### Złożenie
Niech $\Omega_1 \subset \R^n$ i $\Omega_2 \subset \R^m$ będą zbiorami otwartymi. Jeśli $f : \Omega_1 \to \R^m$ jest różniczkowalne w punkcie $\mathbf a \in \Omega_1$, a $\omega_2 \supset f(\Omega_1)$ i $g : \Omega_2 \to \R^k$ jest różniczkowalna w punkcie $\mathbf b = f(\mathbf a)$, to złożenie $g \circ f$ jest różniczkowalne w punkcie $\mathbf a$ i zachodzi wzór
$$D(g \circ f) (\mathbf a) = Dg(\mathbf b) \circ Df(\mathbf a) = Dg(f(\mathbf a)) \circ Df(\mathbf a)$$
