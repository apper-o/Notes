 **Definicja:** Klasa $\mathrm{co\text{-}NP}$ zawiera problemy decyzyjne, których dopełnienia należą do klasy $\mathrm{NP}$.
$$\mathrm{co\text{-}NP} = \{ L \subseteq \Sigma^* \mid \overline{L} \in \mathrm{NP} \}$$
- **$\mathrm{co\text{-}NP}$-trudność:** Problem $L$ jest $\mathrm{co\text{-}NP}$-trudny, jeśli każdy problem $K \in \mathrm{co\text{-}NP}$ redukuje się do niego wielomianowo ($K \le_p L$).
- **$\mathrm{co\text{-}NP}$-zupełność:** Problem jest $\mathrm{co\text{-}NP}$-zupełny, jeśli jest $\mathrm{co\text{-}NP}$-trudny i należy do $\mathrm{co\text{-}NP}$.

 **Fakt o transferze:** Jeśli $K \le_p L$ i $K$ jest $\mathrm{co\text{-}NP}$-trudny, to $L$ również jest $\mathrm{co\text{-}NP}$-trudny.

 **Problem Tautologii Zdaniowej (TAUT):** Problem polegający na rozstrzygnięciu, czy dana formuła zdaniowa jest prawdziwa przy każdym wartościowaniu. Jest to flagowy problem **$\mathrm{co\text{-}NP}$-zupełny**.

### Struktura relacji wokół P vs NP
W strukturze klas złożoności wyróżnia się problemy wewnątrz $\mathrm{NP}$, o których na ten moment nie wiadomo, czy należą do $\mathrm{P}$, ani czy są $\mathrm{NP}$-zupełne:
- **Izomorfizm grafów:** Rozstrzyganie, czy dwa grafy $G$ i $H$ są strukturalnie identyczne.
- **Gry parzystości:** Rozstrzyganie, czy gracz Parzysty posiada strategię wygrywającą na grafie skierowanym z etykietami liczbowymi. Problem ten charakteryzuje się rzadką własnością jednoczesnego należenia do $\mathrm{NP} \cap \mathrm{co\text{-}NP}$.
Z kolei problem **testowania pierwszości** liczb (reprezentowanych binarnie), długo podejrzewany o bycie problemem pośrednim, na mocy twierdzenia AKS (2004) **należy do klasy $\mathrm{P}$**.
