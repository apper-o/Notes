Niech $f(x) = ||x||'$ będzie dowolną normą na przestrzeni $\R^n$. Wówczas $f$ spełnia warunek Lipschitza w normie euklidesowej $|| \cdot || = || \cdot ||_2$. W szczególności dowolna norma jest funkcją ciągłą na $\R^n$.

*Dowód.* Dla każdego $x \in \R^n$ otrzymujemy
$$||x||' = ||\sum_{i=1}^n x_ie_i ||' \le \sum_{i=1}^n |x_i| \cdot ||e_i||' \overset{CS}\le ||x||_2 \cdot \Big( \sum_{i=1}^n (||e_i||')^2 \Big)^{1/2} = C||x||_2$$
gdzie stała $C = \Big ( \sum_{i=1}^n (||e_i||')^2 \Big )^{1/2}$
zależy tylko od nieznanej normy $|| \cdot ||'$, nie od konkretnego punktu $x \in \R^n$. Dostajemy zatem z nierówności trójkąta:
$$\Big |||x||' - ||y||' \Big| \le ||x-y||' \le C||x-y||_2$$
czyli funkcja $f = || \cdot ||'$ spełnia warunek Lipschitza ze stałą $C$.
