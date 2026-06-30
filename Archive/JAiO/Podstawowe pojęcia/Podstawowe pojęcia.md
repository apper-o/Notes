**Alfabet** to dowolny zbiór, którego elementy nazywane są **literami** (lub **symbolami**). Oznaczamy literami alfabetu: $\Sigma, \Gamma, \ldots$
Alfabet jednoliterowy nazywany jest **alfabetem unarnym**.

Słowo nad alfabetem $\Sigma$ to skończony ciąg liter z tego alfabetu.

Jeśli słowo ma długość $n$ to piszemy $|w| = n$. Literę na $i$-tej pozycji $w$ oznaczamy $w[i]$. Podsłowo $w$ zaczynające się od $i$ i kończące na $j$ oznaczamy $w[i,\ldots, j]$. Słowo o długości $0$ (słowo puste) oznaczamy symbolem $0$.



tutaj inne definicje ... 




Dla każdej litery $a \in \Sigma$ definiujemy funkcję $\#_a: \Sigma^* \to \N$ zliczającą liczbę liter "$a$" w danym słowie 


**Wyrażeniami regularnymi** (regular expression) nad alfabetem $\Sigma$ są $$\varnothing, \quad \quad \eps, \quad \quad a\in \Sigma$$. Jeśli $\mathcal E, \mathcal F$ są wyrażeniami regularnymi to również $$\mathcal E^*, \quad \quad \mathcal E \mathcal F, \quad \quad \mathcal E + \mathcal F$$są wyrażeniami regularnymi.

