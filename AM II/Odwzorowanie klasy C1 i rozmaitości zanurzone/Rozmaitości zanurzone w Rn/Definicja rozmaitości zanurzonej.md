### Definicja: Rozmaitość $n$-wymiarowa klasy $C^1$
~
Zbiór $M \subset \mathbb{R}^{n+m}$ jest **rozmaitością $n$-wymiarową klasy $C^1$** wtw, gdy dla każdego punktu $\mathbf{p} \in M$ istnieją:
1. kula $B(\mathbf{p}, r) \subset \mathbb{R}^{n+m}$ o promieniu $r > 0$,
2. $n$-wymiarowa podprzestrzeń liniowa $P = \text{span}(\mathbf{e}_{i_1}, \dots, \mathbf{e}_{i_n}) \subset \mathbb{R}^{n+m}$,
3. zbiór $U$ otwarty w $P \equiv \mathbb{R}^n$,
4. funkcja $\varphi \in C^1(U, P^\perp)$
takie, że:
$$M \cap B(\mathbf{p}, r) = \text{wykres}(\varphi) \cap B(\mathbf{p}, r)$$
gdzie:
$$\text{wykres}(\varphi) = \left\{(\mathbf{x}, \mathbf{y}) \in \mathbb{R}^{n+m} = P \oplus P^\perp : \mathbf{x} \in U, \ \mathbf{y} = \varphi(\mathbf{x})\right\}$$

Inaczej mówiąc: rozmaitość $n$-wymiarowa klasy $C^1$ w $R^{n+m}$ to zbiór, który lokalnie, w otoczeniu każdego swojego punktu, jest wykresem pewnej funkcji klasy $C^1$ wybranych $n$ zmiennych.

Liczbę $m$ nazywamy **kowymiarem** rozmaitości $M \subset \R^{n+m}$.