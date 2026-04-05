Definiujemy funkcję $\det : M_n(K) \to K$ w sposób rekurencyjny

* Dla $n=1$ definiujemy $\det : M_1(K) \to K$ jako $\det(A) = a$ dla $A = [a]$.
* Dla $A = [a_{ij}] \in M_n(K)$ definiujemy $\det: M_n(K) \to K$ znając $\det M_{n-1} : M_{n-1}(K) \to K$ wzorem:
$$\det A = \sum_{i=1}^n(-1)^{n+1} a_{i1} \det A_{i1}$$
Funkcję $\det: M_n(K) \to K$ nazywamy wyznacznikiem. 

Czasami zamiast pisać $\det A$ piszemy $|A|$.

#### Rozwinięcie względem $i$-tego wiersza / $j$-tej kolumny
$$\det A = \sum_{k=1}^n (-1)^{i+k}a_{ik} \det A_{ik} = \sum_{k=1}^n (-1)^{k+j}a_{kj} \det A_{kj}$$
