### Uniwersalna Maszyna Turinga ($\mathcal{U}$)

**Definicja formalna:**

Uniwersalna Maszyna Turinga $\mathcal{U}$ to maszyna Turinga, która dla dowolnej maszyny Turinga $\mathcal{M}$ oraz dowolnego słowa $w \in \Sigma^*$ symuluje działanie $\mathcal{M}$ na wejściu $w$. Zachodzi zatem równość języków (bądź wyników funkcji obliczalnych):

$$\mathcal{U}(\langle \mathcal{M}, w \rangle) = \mathcal{M}(w)$$

gdzie $\langle \mathcal{M}, w \rangle$ to odpowiednie kodowanie (reprezentacja ciągiem symboli, najczęściej binarnym) maszyny $\mathcal{M}$ oraz słowa wejściowego $w$.

**Architektura (Model 3-taśmowy):**

Aby symulacja była możliwa i efektywna, $\mathcal{U}$ rozdziela informacje na (co najmniej) trzy taśmy:

1. **Taśma programu (instrukcji):** Przechowuje niezmienną reprezentację relacji przejścia $\delta_{\mathcal{M}}$.
    
2. **Taśma robocza (danych):** Przechowuje aktualną zawartość taśmy maszyny $\mathcal{M}$. Głowica na tej taśmie wskazuje to samo pole, co głowica symulowanej $\mathcal{M}$. Na początku znajduje się tu słowo $w$.
    
3. **Taśma stanu:** Przechowuje aktualny stan $q_i \in Q_{\mathcal{M}}$, w jakim znajduje się symulowana maszyna. Początkowo zapisany jest tu stan $q_{init}$.
    

**Krok symulacji (cykl pracy $\mathcal{U}$):**

W pojedynczym kroku symulacji maszyna $\mathcal{U}$ wykonuje następujący algorytm:

1. Odczytuje bieżący stan $q_i$ z Taśmy 3 oraz bieżący symbol $X_j$ z Taśmy 2.
    
2. Skanuje Taśmę 1 w poszukiwaniu tranzycji postaci $\delta(q_i, X_j) = (q_k, X_l, D_m)$, gdzie $D_m \in \{L, R, S\}$ (kierunek ruchu).
    
3. Jeżeli tranzycja nie istnieje, $\mathcal{U}$ zatrzymuje się (odrzuca lub akceptuje, zgodnie ze stanem $q_i$).
    
4. Jeżeli tranzycja istnieje, $\mathcal{U}$:
    
    - Zastępuje $X_j$ przez $X_l$ na Taśmie 2.
        
    - Przesuwa głowicę na Taśmie 2 zgodnie z kierunkiem $D_m$.
        
    - Nadpisuje Taśmę 3 nowym stanem $q_k$.
        

### Przykłady

**Przykład 1: Reprezentacja maszyny (kodowanie unarne)**

Aby $\mathcal{U}$ mogła odczytać dowolną $\mathcal{M}$, stany i alfabet rzutuje się na liczby naturalne i zapisuje unarnie oddzielając zerami (lub jedynkami).

Niech stany to $q_1, q_2, \dots$ (gdzie $q_1$ to startowy, $q_2$ to akceptujący), symbole taśmy to $X_1, X_2, \dots$ (gdzie $X_1 = 0, X_2 = 1, X_3 = \_$), a kierunki to $D_1 = L, D_2 = R$.

Przejście $\delta(q_1, 1) = (q_3, 0, R)$, czyli w indeksach $\delta(q_1, X_2) = (q_3, X_1, D_2)$, zapisujemy jako blok samych jedynek oddzielonych zerami:

$$1^1 0 1^2 0 1^3 0 1^1 0 1^2$$

Kod całej maszyny to konkatenacja wszystkich jej tranzycji oddzielona sekwencją np. $00$. UMT sekwencyjnie przeszukuje ten łańcuch podczas kroku symulacji.

**Przykład 2: Analogia z architekturą von Neumanna (Informatyka)**

- **Maszyna $\mathcal{M}$ (Turinga)** to program komputerowy skompilowany do konkretnego, sztywnego zadania (np. automat realizujący tylko sumowanie liczb lub maszyna sprzętowa).
    
- **Uniwersalna Maszyna Turinga ($\mathcal{U}$)** to nowoczesny komputer ogólnego przeznaczenia (procesor interpretujący asembler lub wirtualna maszyna Javy).
    
- Kodowanie $\langle \mathcal{M}, w \rangle$ to sytuacja, w której w pamięci komputera RAM (taśmy $\mathcal{U}$) trzymamy obok siebie plik wykonywalny programu (kod $\mathcal{M}$) oraz plik tekstowy z danymi wejściowymi do tego programu (słowo $w$). Procesor ($\mathcal{U}$) czyta instrukcje z pliku wykonywalnego i aplikuje je na danych.