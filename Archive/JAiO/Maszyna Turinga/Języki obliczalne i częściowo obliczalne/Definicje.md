### Definicja języków obliczalnych i częściowo obliczalnych
Język $L \subseteq \Sigma^*$ jest **obliczalny**, jeśli istnieje maszyna Turinga (MT), która oblicza funkcję charakterystyczną tego języka. Oznacza to, że wynikiem jej obliczenia rozpoczętego na słowie $w$ jest:
- 1 – gdy $w \in L$
- 0 – gdy $w \notin L$
Język jest **częściowo obliczalny**, jeśli istnieje MT, która dla słowa wejściowego $w$:
- terminuje – gdy $w \in L$
- nie terminuje (prowadzi obliczenia w nieskończoność) – gdy $w \notin L$
### Związek z językami rekurencyjnie przeliczalnymi
**Twierdzenie:** Klasa języków częściowo obliczalnych jest równa klasie języków rekurencyjnie przeliczalnych (języków posiadających swój [[Enumeratory]]).

**Dowód:** Pokażemy zawieranie w obie strony.

**1. Język rekurencyjnie przeliczalny $\implies$ częściowo obliczalny:**
Ustalmy język $L$ oraz jego enumerator $\mathcal{M}_e$. Konstruujemy maszynę $\mathcal{M}_t$, która ma terminować dla słów $w \in L$ i pętlić się dla $w \notin L$.
Maszyna $\mathcal{M}_t$ symuluje działanie $\mathcal{M}_e$ na słowie pustym. Za każdym razem (poza pierwszym), gdy $\mathcal{M}_e$ stawia znak oddzielający (np. `#`), maszyna $\mathcal{M}_t$ sprawdza, czy właśnie wyenumerowane słowo to $w$. Jeśli tak – terminuje.

**2. Język częściowo obliczalny $\implies$ rekurencyjnie przeliczalny:**
Mając język $L$ oraz maszynę $\mathcal{M}_t$ terminującą wtedy i tylko wtedy, gdy $w \in L$, konstruujemy enumerator $\mathcal{M}_e$.
Maszyna $\mathcal{M}_e$ wykonuje kolejne "obroty pętli" (indeksowane liczbami naturalnymi $i = 1, 2, \dots$). W $i$-tym obrocie symuluje po kolei $i$ pierwszych kroków obliczenia maszyny $\mathcal{M}_t$ na $i$ pierwszych słowach wejściowych (posortowanych po długości, a dla tej samej długości – leksykograficznie). Uwaga: stosujemy taką metodę, żeby uniknąć nieskończonych pętli. 
Jeżeli dla jakiegoś słowa maszyna $\mathcal{M}_t$ zaterminuje, to $\mathcal{M}_e$ wypisuje to słowo na taśmę wyjściową (oddzielając znakiem `#`). Maszyna $\mathcal{M}_e$ jest poprawnym enumeratorem języka $L$, ponieważ jeśli $\mathcal{M}_t$ terminuje dla słowa $w$ po $n$ krokach, to podczas $n$-tego obrotu pętli $\mathcal{M}_e$ wypisze słowo $w$. Z drugiej strony, jeśli $\mathcal{M}_t$ na słowie $w$ nie terminuje, to $\mathcal{M}_e$ nigdy nie wypisze go na taśmę wyjściową.