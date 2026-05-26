Niech $f : [a,b] \to \R$ będzie funkcją ciągłą. Wówczas
$$\lim_{n\to \infty} \frac{b-a}{n} \sum_{k=1}^n f \Big (a + k\frac{b-a}{n} \Big ) = \int _ a ^ b f(x) dx$$
*Dowód.* Punkty $x_k = a+k \frac{b-a}{n}$, gdzie $k = 0, 1, \ldots, n$ dzielą $[a,b]$ na $n$ równych części. Wystarczy skorzystać z definicji granicy ciągu i zastosować [[Twierdzenie o przybliżaniu całki sumami całkowymi]].

### Przykłady
Korzystając z wniosku można (czasem) obliczać granice ciągów, których $n$-ty wyraz jest sumą $n$ składników $s_k = f(k/n)$, gdzie $1 \le k \le n$.
##### Przykład 1
$$c_n = \frac{1}{n+1} + \frac{1}{n+2} + \dots + \frac{1}{n+n}$$
Nietrudno zauważyć, że $c_n$ jest ograniczony (z góry przez $1$, z dołu przez $\frac{1}{2}$) i rosnący, więc jest zbieżny. Możemy zapisać:
$$c_n = \frac{1}{n} \left( \frac{1}{1 + \frac{1}{n}} + \frac{1}{1 + \frac{2}{n}} + \dots + \frac{1}{1 + \frac{n}{n}} \right) = \frac{1}{n} \sum_{k=1}^{n} f\left(\frac{k}{n}\right),$$
gdzie $f(x) = \frac{1}{1+x}$. Na mocy wniosku
$$\lim_{n \to \infty} c_n = \int_{0}^{1} \frac{dx}{1+x} = \ln(1+x) \ \bigg|_{0}^{1} = \ln 2.$$
##### Przykład 2
Niech
$$d_n = \frac{n}{n^2 + 1^2} + \frac{n}{n^2 + 2^2} + \dots + \frac{n}{n^2 + n^2}$$
Tym razem, skracając liczniki i mianowniki przez $n^2$, otrzymujemy:
$$d_n = \frac{1}{n} \left( \frac{1}{1 + \frac{1^2}{n^2}} + \frac{1}{1 + \frac{2^2}{n^2}} + \dots + \frac{1}{1 + \frac{n^2}{n^2}} \right) = \frac{1}{n} \sum_{k=1}^{n} f\left(\frac{k}{n}\right),$$
gdzie $f(x) = \frac{1}{1+x^2}$. Na mocy wniosku
$$\lim_{n \to \infty} d_n = \int_{0}^{1} \frac{dx}{1+x^2} = \operatorname{arctg} x \ \bigg|_{0}^{1} = \frac{\pi}{4}.$$
