**Przekątna** macierzy to zbiór wyrazów $\{a_{11}, \ldots, a_{nn}\}$.

Macierz jest **górnotrójkątna** jeśli $a_{ij} = 0$ dla $i>j$ (wyrazy nad przekątną są zerowe)
Macierz jest **dolnotrójkątna** jeśli $a_{ij} = 0$ dla $i<j$ (wyrazy pod przekątną są zerowe)

Jeśli $A$ macierz jest macierzą trójkątną to wyznacznik tej macierzy jest równy iloczynowi wyrazów na przekątnej.
$$\det A = \prod_{i=1}^n a_{ii}$$
>[!hint] Macierz blokowo-trójkątne
>Analogicznie definiujemy wyznacznik macierzy blokowo-trójkątnych jako iloczyn wyznaczników bloków na przekątnej.
>$$\det A = \det D_{11} \cdot \ldots \cdot \det D_nn$$

*Dowód.* Rozwinięcie Laplace'a.

