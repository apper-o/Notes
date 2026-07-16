
### Definicja: Iloczyn skalarny
~
Standardowym iloczynem skalarnym w $\R^n$ nazywamy funkcję
$$\R^n \times \R^n \ni (x, y) \to \langle x, y \rangle := \sum_{i=1}^n x_iy_i \in \R$$

Iloczyn skalarny jest dwuliniowy, symetryczny i dodatnio określony.
<!--SR:!2026-07-30,16,290-->

---
### Definicja: Norma euklidesowa
~
Norma euklidesowa to funkcja
$$\R^n \ni x \mapsto ||x|| = (\sum_{i=1}^n
x_i^2)^{1/2} \in [0, \infty)$$
<!--SR:!2026-07-28,14,290-->

---
### Własności normy i iloczynu skalarnego w $\R^n$
~
1. Nierówność trójkąta.
$$\forall x, y \in \R^n. \; ||x+y|| \le ||x|| + ||y||$$
2. Jednorodność
$$\forall t \in \R, x \in \R^n. \; ||t \cdot x|| = |t| \cdot ||x||$$
3. Wektor zerowy
$$||x|| =0 \iff x = 0 \in \R^n$$
4. Nierówność Schwarza
$$| \langle x, y \rangle | \le ||x|| \cdot ||y||$$
   w tym przypadku równość zachodzi wtw, gdy $x = ty$ lub $y = tx$ dla pewnego $t \in \R$.
   *Dowód.* Wystarczy rozważyć funkcję $f(t) = \langle t \cdot x, y \rangle$.

Ogólnie normą w $\R^n$ nazywa się każdą funkcję $|| \cdot || : \R^n \to [0, \infty)$, która spełnia warunki $1, 2, 3$.
<!--SR:!2026-07-29,15,290-->

---
### Definicja: Norma supremum
~
Norma supremum określona na przestrzeni liniowej funkcji ciągłych na odcinku domkniętym $I \subset \R$ dana jest wzorem
$$||f||_\infty = \sup_{x \in I} |f(x)|$$
zobacz [[Norma supremum]].
Norma supremum to przykład, że normy można definiować w różnych przestrzeniach liniowych - także nieskończonego wymiaru.
<!--SR:!2026-07-28,14,290-->

---