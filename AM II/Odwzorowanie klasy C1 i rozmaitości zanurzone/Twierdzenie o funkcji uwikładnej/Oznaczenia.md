W tym podrozdziale rozpatrujemy funkcję
$$F : \R^n \times \R^m \supset \Omega \to \R^m \quad \quad F \in C^1(\Omega, \R^m)$$
Punkty $\R^n$ będziemy oznaczać literą $\mathbf x$, a punkty $\R^m$ literą $\mathbf y$. 

Różniczka $DF(\mathbf x, \mathbf y)$ jest macierzą o $m$ wierszach i $n + m$ kolumnach:
$$DF(\mathbf{x}, \mathbf{y}) = \left( \begin{array}{ccc\|ccc} \frac{\partial F_1}{\partial x_1} & \cdots & \frac{\partial F_1}{\partial x_n} & \frac{\partial F_1}{\partial y_1} & \cdots & \frac{\partial F_1}{\partial y_m} \\ \frac{\partial F_2}{\partial x_1} & \cdots & \frac{\partial F_2}{\partial x_n} & \frac{\partial F_2}{\partial y_1} & \cdots & \frac{\partial F_2}{\partial y_m} \\ \vdots & \ddots & \vdots & \vdots & \ddots & \vdots \\ \frac{\partial F_m}{\partial x_1} & \cdots & \frac{\partial F_m}{\partial x_n} & \frac{\partial F_m}{\partial y_1} & \cdots & \frac{\partial F_m}{\partial y_m} \end{array} \right)
$$
Będziemy pisać
$$DF(\mathbf x, \mathbf y) = (D_{\mathbf x}F(\mathbf x, \mathbf y), D_{\mathbf y}F(\mathbf x, \mathbf y))$$
gdzie $D_{\mathbf x}F(\mathbf x, \mathbf y) \in M_{m \times n}$ ma $m$ wierszy i $n$ kolumn, zaś $D_{\mathbf y}F(\mathbf x, \mathbf y) \in M_{m \times m}$ jest macierzą kwadratową o $m$ wierszach i $m$ kolumnach.

Inaczej mówiąc zapis $D_{\mathbf x}F \in M_{m \times n}$ oznacza, że chodzi o różniczkę $F$ jako funkcji zmiennej $\mathbf x$, natomiast $\mathbf y$ traktujemy jako parametr, podobnie interpretujemy $D_{\mathbf y}F \in M_{m \times m}$.