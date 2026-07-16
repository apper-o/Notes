
>[!example] Przykład 1
Szereg
$$\exp(z) = \sum_{n=0}^\infty \frac{z^n}{n!}$$
ma promień zbieżności $R = \infty$, bo $a_n = \frac 1{n!}$
$$\limsup_{n\to \infty} |a_n|^\frac{1}{n} = \limsup_{n\to \infty} \frac{1}{(n!)^{1/n}} = \lim_{n\to \infty} \sqrt[n]\frac{n^n}{n!} \cdot \frac 1n \to e \cdot 0 = 0 $$
Zatem funkcja $\exp(z)$ jest ciągła na całej płaszczyźnie $\C$.

>[!example] Przykład 2 + na brzegu koła
Niech $k \in \N$. Każdy z szeregów
$$S_1(z) = \sum_{n=0}^\infty z^n \quad \quad S_{2,k}(z) = \sum_{n=0}^\infty \frac{z^{kn}}{n} \quad \quad S_3(z) = \sum_{n=0}^\infty \frac{z^n}{n^2}$$
ma promień zbieżności $R=1$. Uzasadniamy to posługując się równością
$$\lim_{n \to \infty} n^\frac{1}{n} = 1$$
Zauważmy też, że we wszystkich punktach okręgu $|z| = 1$ szereg $S_1$ jest rozbieżny, $S_3$ jest zbieżny bezwzględnie, gdyż $|z^n / n^2| = 1/n^2$, a szeregi $S_{2,k}$ jest rozbieżny dla $z^k =1$, bo $\frac 1n$ rozbieżny, ale zbieżny warunkowo (ale nie bezwzględnie) w pozostałych punktach okręgu (można skorzystać z kryterium Dirichleta).
>
Zatem zachowanie szeregu potęgowego na brzegu koła zbieżności może być różne.
