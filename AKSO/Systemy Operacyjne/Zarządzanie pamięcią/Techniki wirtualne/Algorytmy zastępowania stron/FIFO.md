### Zasada działania algorytmu FIFO (First-In, First-Out)
Algorytm ten opiera się na kryterium czasu przebywania strony w pamięci.
- Z każdą stroną fizycznie załadowaną do ramki związany jest jej czas (logiczny) wprowadzenia.
- W sytuacji, gdy brakuje wolnych ramek i system musi podjąć decyzję o zastąpieniu strony, usuwana jest zawsze ta strona, która została **wprowadzona najdawniej** (przebywa w pamięci najdłużej).
- **Implementacja:** Bardzo prosta do zrealizowania za pomocą struktury kolejki. Strona wprowadzana do pamięci trafia na koniec kolejki, a w momencie wywłaszczenia "ofiarą" staje się strona znajdująca się na jej początku.
### Anomalia Belady'ego
Zgodnie z intuicją, udostępnienie procesowi większej ilości zasobów (zwiększenie liczby ramek) powinno skutkować rzadszą koniecznością zastępowania stron, a co za tym idzie – zmniejszeniem liczby błędów braku strony. Anomalia Belady'ego udowadnia, że w przypadku niektórych algorytmów założenie to jest błędne.

**Definicja:** Anomalia Belady'ego to zjawisko, w którym dla konkretnego ciągu odwołań do pamięci **wzrost liczby dostępnych ramek powoduje wzrost współczynnika błędów braku strony**. Algorytm FIFO jest podatny na tę anomalię.
### Przykład wystąpienia anomalii (według Silberschatza)
Przeanalizujmy następujący ciąg odwołań do stron: 1, 2, 3, 4, 1, 2, 5, 1, 2, 3, 4, 5.
- **Dla 3 ramek pamięci:** Algorytm FIFO generuje łącznie **9 błędów** braku strony.
- **Dla 4 ramek pamięci:** Po dodaniu jednej dodatkowej wolnej ramki, system zachowuje się gorzej – algorytm generuje **10 błędów** braku strony.

![[Pasted image 20260602082517.png]]

![[Pasted image 20260602082530.png]]

![[Pasted image 20260602082656.png]]

![[Pasted image 20260602082705.png]]