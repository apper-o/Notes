Każde przekształcenie liniowe $A : \R^n \to \R^m$ spełnia warunek Lipschitza (w szczególności jest ciągłe).

*Dowód.* Niech $A = (a_{ij})$. Oznaczmy też $A$ jako macierz przekształcenia w standardowych bazach $\R^n$ i $\R^m$. Posługując się nierównością trójkąta i własnościami normy, a następnie nierównością Schwarza sprawdzamy, że
$$\begin{align*}
||Ax|| &= ||\sum_{i=1}^n x_i A e_i || \\
&\le \sum_{i=1}^n |x_i| \cdot ||Ae_i|| \\ 
&\le (\sum_{i=1}^n |x_i|^2)^{1/2} (\sum_{i=1}^n ||Ae_i ||^2)^{1/2} \\ 
&= C||x||
\end{align*}
$$
gdzie
$$C=C_A = (\sum_{i=1}^n ||Ae_i||^2)^{1/2}$$
jest pewną stałą, zależną tylko od przekształcenia $A$, nie od punktu $\mathbf x$. Zastępując wektor $x$ wektorem $x- y$ otrzymujemy
$$||A\mathbf x - A\mathbf y|| = ||A(\mathbf x-\mathbf y)|| \le C||\mathbf x-\mathbf y||$$
a więc spełniony jest warunek Lipschitza.

---
### Optymalność stałej
Stała $C_A$ jest (na ogół) nieoptymalna. Zauważmy, że $A\mathbf e_i$ to po prostu $i$-ta kolumna macierzy $A$. Dlatego
$$C_A = \Big (\sum_{i=1}^n \| A \mathbf e_i \|^2 \Big )^\frac 12 = \Big ( \sum_{i,j} a_{ij}^2 \Big ) ^\frac 12$$
jest po prostu normą euklidesową macierzy $A$, traktowanej jako wektor o $n \cdot m$ współrzędnych. Przykładowo dla $n = m = 3$ i $A = \id$ otrzymujemy wynik $C_{A} = \sqrt 3$, a widać, że dla przekształcenia identycznościowego nierówność Lipschitza zachodzi ze stałą równą $1$.

Dla przekształcenia liniowego $A : V \to W$, gdzie $V, W$ są przestrzeniami liniowymi unormowanymi, następujące warunki są równoważne
1. $A$ jest ciągłe na $V$
2. $A$ jest ciągłe w jednym punkcie przestrzeni $V$
3. istnieje taka stała $C$, że $\| A \mathbf x\| \le C \| \mathbf x\|$ dla wszystkich $\mathbf x \in V$.

Wśród wszystkich stałych spełniających $(3.)$ istnieje zawsze najmniejsza. Tę stałą nazywamy **normą przekształcenia liniowego** $A$ i oznaczamy $\| A \|$. Ma ona poglądową interpretację geometryczną: dla $A : \R^n \to \R^m$ liczba $\| A \|$ jest równa
$$\sup_{\|\mathbf x\| =1} \| A \mathbf x\|$$
tzn. jest długością najdłuższej półosi elipsoidy, która jest obrazem kuli jednostkowej pod działaniem przekształcenia $A$.