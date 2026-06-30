**Kod maszyny Turinga** (oznaczany jako $\langle M \rangle$) to reprezentacja formalnej struktury maszyny Turinga $M$ w postaci skończonego ciągu symboli (słowa) nad ustalonym alfabetem, najczęściej binarne $\Sigma = \{0, 1\}$. 

Ponieważ maszyna Turinga jest obiektem skończonym, jej pełną definicję (stany, alfabet, funkcja przejścia) można zmaterializować jako napis, analogicznie do kodu źródłowego programu zapisanego w pliku tekstowym.

### Kanoniczny schemat kodowania binarnego
Niech $M = (Q, \Sigma, \Gamma, \delta, q_1, B, F)$ będzie maszyną Turinga. W celu ujednolicenia zapisu dokonujemy indeksacji elementów:
* Stany: $Q = \{q_1, q_2, q_3, \dots, q_n\}$, gdzie $q_1$ to stan początkowy.
* Symbole alfabetu taśmy: $\Gamma = \{X_1, X_2, X_3, \dots, X_m\}$, gdzie $X_1 = 0$, $X_2 = 1$, $X_3 = B$ (znak pusty).
* Kierunki ruchu głowicy: $D_1 = L$ (w lewo), $D_2 = R$ (w prawo).
##### Kodowanie elementów bazowych
Każdy element reprezentowany jest przez ciąg jedynek, którego długość odpowiada indeksowi:
* $\text{kod}(q_i) = 1^i = 111...$ ($i$ razy)
* $\text{kod}(X_j) = 1^j = 111 ...$ ($j$ razy)
* $\text{kod}(D_k) = 1^k = 111...$ ($k$ razy)
##### Kodowanie pojedynczej instrukcji
Pojedyncze przejście $\delta(q_i, X_j) = (q_k, X_m, D_l)$ jest krotką składającą się z 5 elementów. Każdy element oddzielamy pojedynczym zerem:
$$\text{kod}(\text{instrukcji}) = 1^i 0 1^j 0 1^k 0 1^m 0 1^l$$
##### Kodowanie całej maszyny $\langle M \rangle$
Niech $C_1, C_2, \dots, C_p$ będą kodami wszystkich instrukcji wchodzących w skład funkcji przejścia $\delta$. Pełny kod maszyny $\langle M \rangle$ konstruujemy poprzez złączenie kodów instrukcji i rozdzielenie ich podwójnymi zerami:
$$\langle M \rangle = C_1 00 C_2 00 \dots 00 C_p$$
---
## Zastosowanie i konsekwencje
1. **Maszyna jako obiekt wejściowy:** Maszyny Turinga z definicji przetwarzają napisy na taśmie. Dzięki kodowaniu $\langle M \rangle$, opis maszyny staje się poprawnym słowem wejściowym dla innej maszyny Turinga.
2. **Uniwersalna Maszyna Turinga ($U$):** Istnieje uniwersalna maszyna $U$, która przyjmuje na wejściu parę $(\langle M \rangle, w)$, gdzie $w \in \Sigma^*$. Maszyna $U$ dekoduje strukturę $\langle M \rangle$ i krok po kroku symuluje zachowanie $M$ na słowie $w$:
   $$U(\langle M \rangle, w) = M(w)$$
3. **Definiowanie języków nadprogramowych:** Kodowanie pozwala na formalne definiowanie problemów rozstrzygalnych i nierozstrzygalnych, takich jak język stopu:
   $$H = \{ \langle M \rangle : M \text{ zatrzymuje się dla wejścia } \varepsilon \}$$
