### Wniosek 1
Każda macierz symetryczna $A \in M_n(\R)$ jest diagonalizowalna nad $\R$. Co więcej istnieje macierz ortogonalna $C$ taka, że macierz $C^TAC = C^{-1}AC$ jest diagonalna.

*Dowód.* Niech $\phi : \R^n \to \R^n$ będzie przekształceniem liniowym zadanym warunkiem $M(\phi)_{st}^{st} = A$. Wówczas $\phi$ jest przekształceniem samosprzężonym przestrzeni $\R^n$ ze standardowym iloczynem skalarnym ([[Macierze endomorfizmów samosprzężonych]]). Istnieje więc baza ortonormalna tej przestrzeni złożona z wektorów własnych $\phi$. Niech $\mathcal C = (\gamma_1, \ldots, \gamma_n)$ będzie taką bazą. Zatem macierz $C = M(\id)_\mathcal C^{st}$ jest ortogonalna i spełnia tezę.
### Wniosek 2
Macierz $A \in M_n(\R)$ jest diagonalizowalna nad $\R$ $\iff$ jest podobna do macierzy symetrycznej.

*Dowód.* Wprost z definicji i [[Twierdzenie o rozkładzie macierzy symetrycznej]] (albo [[Twierdzenie spektralne (R)]]).