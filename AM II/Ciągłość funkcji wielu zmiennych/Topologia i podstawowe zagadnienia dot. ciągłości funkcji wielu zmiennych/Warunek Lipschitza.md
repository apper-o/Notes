Funkcja $f : \R^n \supset A \to \R^m$ spełnia na zbiorze $A$ warunek Lipschitza ze stałą $L$ wtw, gdy nierówność
$$||f(x) - f(y)|| \le L||x-y||$$
zachodzi dla wszystkich $x,y \in A$.
Nieformalnie, funkcja lipschitzowska to taka funkcja, która wszystkie odległości między punktami zwiększa co najwyżej $L$-krotnie.

---
Jeśli $f : \R^n \supset A \to \R^m$ spełnia warunek Lipschitza ze stała $L$, to $f$ jest jednostajnie ciągła na $A$.

*Dowód (taki sam jak w przypadku jednowymiarowym).* Dla $L = 0$ tez jest oczywista. Załóżmy więc, że $L > 0$. 

Niech $\eps > 0$ oraz $\delta = \frac \eps L$. Jeśli $\mathbf x, \mathbf y \in A$ oraz $\| \mathbf x - \mathbf y \| < \delta$ to mamy wtedy
$$\| f(\mathbf x) - f(\mathbf y) \| \le L \| \mathbf x - \mathbf y \| < L \delta = \eps$$
a zatem $f$ jest jednostajnie ciągła na $A$.

---
### Przykład
strona 8