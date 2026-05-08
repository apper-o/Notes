Automat deterministyczny *(DFA = deterministic finite automaton)* to szczególny przypadek NFA o dwóch dodatkowych warunkach:
1. $|I| = 1$ (jest tylko jeden stan początkowy)
2. Relacja możliwych tranzycji $\delta$ jest **funkcją częściową** $\delta : (Q \times \Sigma) \rightharpoonup Y Q$. Oznacza to, że dla każdego stanu i każdej litery istnieje *co najwyżej jedna* tranzycja z tego stanu po tej literze.

Jeżeli funkcja częściowa $\delta$ automatu deterministycznego $\mathcal A$ jest zwykłą funkcją (z każdego stanu wychodzi dokładnie $\sigma$ tranzycji po jednej dla każdej litery) to wówczas automat $\mathcal A$ jest **zupełny**.

![[Pasted image 20260508204419.png]]*Stany ze strzałkami to stany początkujące. Stany z podwójnym kółkiem to stany końcowe.*
