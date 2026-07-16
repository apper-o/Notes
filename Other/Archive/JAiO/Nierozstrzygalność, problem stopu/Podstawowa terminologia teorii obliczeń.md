### Wstęp

| **Sformułowanie algorytmiczne**                                                       | **Formalizacja Turinga**                                                                                |
| ------------------------------------------------------------------------------------- | ------------------------------------------------------------------------------------------------------- |
| Algorytm $A$                                                                          | Maszyna Turinga $\mathcal{M}$                                                                           |
| **Problem obliczeniowy $P$**<br>Istnieje algorytm rozwiązujący problem $P$.           | __Funkcja__ $f: A^* \to B^*$<br>Istnieje maszyna Turinga obliczająca $f$ (funkcja $f$ jest obliczalna). |
| **Problem decyzyjny $P$**<br>• rozstrzygalny / nierozstrzygalny<br>• półrozstrzygalny | **Język $L$**<br>• obliczalny / nieobliczalny<br>• częściowo obliczalny                                 |
### Klasyfikacja problemów
- **Problem obliczeniowy:** Definiowany jako funkcja $f: \Sigma^* \to \Gamma^*$. Rozwiązanie polega na skonstruowaniu maszyny Turinga, która dla każdego wejścia $w$ zawsze terminuje i zwraca wynik $f(w)$.
- **Problem decyzyjny:** Definiowany jako funkcja $f: \Sigma^* \to \{0, 1\}$ lub równoważnie jako język $L = f^{-1}(1) \subseteq \Sigma^*$. Rozwiązanie polega na skonstruowaniu maszyny Turinga, która zwraca $1$ dla $w \in L$ oraz $0$ dla $w \notin L$.
### Instancja problemu
Instancja to pojedyncze, konkretne wejście dla danego problemu.
_Przykład (Pełność CFL / CFL-UNIVERSALITY):_
- **Dane wejściowe:** Gramatyka bezkontekstowa $\mathcal{G}$.
- **Pytanie decyzyjne:** Czy $L(\mathcal{G}) = \Sigma^*$?
- **Instancja:** Dowolna, ściśle określona gramatyka $\mathcal{G}$.
### Rozstrzygalność
**Problem rozstrzygalny** to problem, dla którego definiująca go funkcja jest obliczalna (istnieje algorytm, czyli istnieje Maszyna Turinga).
**Problem nierozstrzygalny** to problem, dla którego definiująca go funkcja nie jest obliczalna (nie istnieje Maszyna Turinga).
### **Dowód istnienia problemów nierozstrzygalnych**
Wynika on bezpośrednio z porównania mocy zbiorów:
Zbiór wszystkich maszyn Turinga (czyli również wszystkich funkcji obliczalnych) jest przeliczalny (moc $\aleph_0$).
Zbiór wszystkich możliwych problemów decyzyjnych (języków nad alfabetem $\Sigma$, czyli zbioru potęgowego $\mathcal{P}(\Sigma^*)$) ma moc continuum ($\mathfrak{c}$).
Skoro $\aleph_0 < \mathfrak{c}$, to funkcji nieobliczalnych (oraz problemów nierozstrzygalnych) jest nie tylko nieskończenie wiele, ale stanowią one przytłaczającą większość.