Niech
$$g(z) = \sum_{n=0}^\infty a_nz^n \quad \text{dla } |z|<R$$
gdzie $\frac 1R = \limsup_{n\to\infty} |a_n|^\frac 1n$.

Załóżmy, że szereg potęgowy definiujący funkcję $g$ jest zbieżny w pewnym punkcie $z_0$ należącym do okręgu $\gamma_R = \{z : |z| = R\}$ i ma w tym punkcie sumę równą $S$. 

Wówczas $g$ ma w punkcie $z_0$ granicę kątową równą $S$.


### Dowód
Bez zmniejszania ogólności załóżmy, że $R=1$ oraz $z_0 = 1$ i niech szereg
$$g(z) = \sum_{n=0}^\infty a_nz^n$$
będzie szeregiem zbieżnym wewnątrz koła jednostkowego oraz
$$S = g(1) = \sum_{n=0}^\infty a_n \in \C$$
Będziemy szacować $|g(z) - S|$ dla $z$ bliskich $1$ i należących do zbioru $T(1, \alpha)$. Ustalmy $\eps > 0$ oraz kąt $\alpha \in (0,\frac \pi 2)$. Niech $\eta > 0$ (dobierzemy $\eta$ do $\alpha$ i $\eps$ na końcu dowodu). 

##### Krok 1
Niech 
$$\psi_{p,q}(z) = \sum_{n=p+1}^{p+q}a_n(z^n-1) \quad \quad \psi_p(z) = \sum_{n=p+1}^\infty a_n(z^n-1) $$
Wykażemy, że istnieje taka liczba $p_0 \in \N$, że dla wszystkich $p \ge p_0$ prawdziwa jest równość
$$|\psi_p(z)| \le \eta \cdot \frac{|1-z|}{1-|z|} \quad \quad \text{dla } |z|<1$$
W tym celu udowodnimy, ze analogiczny warunek zachodzi dla $\psi_{p,q}(z)$ przy dowolnym $q\in \N$. Oznaczmy $S_N = \sum_{n=0}^N a_n$. Otrzymujemy
$$
\begin{align*}
\psi_{p,q}(z) &= (z-1)\sum_{n=p+1}^{p+q} a_n(1+z+z^2+\ldots + z^{n-1}) \\
&= (z-1) [(S_{p+q} - S_p) (1 + z+\ldots + z^{p})  + (S_{p+q} - S_{p+1})z^{p+1} + \ldots + (S_{p+q}-S_{p+q-1}z^{p+q-1})]
\end{align*}
$$
$S_N$ są sumami częściowymi szeregu zbieżnego. Z warunku Cauchy'ego wynika że istnieje takie $p_o$, że dla wszystkich $k, l \ge p_0$ zachodzi nierówność $|S_k - S_l| \le \eta$. Z nierówności trójkąta otrzymujemy zatem dla $p \ge p_0$ i dowolnego $q \in \N$
$$|\psi_{p,q}(z)| \le |z-1|\cdot \eta \cdot \sum_{j=0}^{p+q-1} |z|^j \le |z-1|\cdot \eta \cdot \sum_{j=0}^\infty |z|^j = \eta \cdot \frac {|1-z|}{1-|z|}$$
???