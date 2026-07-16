
### Definicje: Ciągłość

>[!info] Definicja Cauchy'ego
Funkcja $f : \R^n \supset A \to \R^m$ jest ciągła w punkcie $a \in A$ wtw, gdy dla każdego $\eps > 0$ istnieje $\delta > 0$ takie, że jeśli $x \in A$ oraz $||x-a|| < \delta$ to $||f(x) - f(a)|| < \delta$.

>[!info] Definicja Heinego
Funkcja $f$ jest ciągła w punkcie $a \in A$ wtw, gdy dla każdego ciągu $A \ni x_j \to a$ jest $f(x_j) \to f(a)$.

Oczywiście $f$ jest ciągła na zbiorze $A$, jeśli jest ciągła w każdym punkcie tego zbioru.

---
### Definicja: Jednostajna ciągłość
Funkcja $f : \R^n \supset A \to \R^m$ jest jednostajnie ciągła na $A$ wtw, gdy dla każdego $\eps > 0$ istnieje $\delta > 0$ takie, że jeśli $x, y \in A$ oraz $||x-y||  < \delta$ to $||f(x) - f(y)|| < \eps$.