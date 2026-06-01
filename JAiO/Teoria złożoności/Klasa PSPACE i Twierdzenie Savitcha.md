**Klasa $\text{PSPACE}$** grupuje problemy rozstrzygalne przy użyciu pamięci ograniczonej wielomianowo.
## Twierdzenie Savitcha
Dla dowolnej funkcji ograniczenia pamięci $f(n) \ge n$ zachodzi:
$$\text{NSPACE}(f(n)) \subseteq \text{DSPACE}\left(f(n)^2\right)$$
Najważniejszym wnioskiem z tego twierdzenia jest to, że determinizm w kontekście pamięci kosztuje nas co najwyżej podniesienie złożoności do kwadratu (stąd $\text{PSPACE} = \text{NPSPACE}$).
## Dowód (Szkic intuicyjny)
Wyobraźmy sobie działanie maszyny niedeterministycznej $\mathcal{M}$ jako poruszanie się po **grafie konfiguracji**.
Rozmiar jednej konfiguracji (stan + taśmy + pozycje głowic) wynosi $\mathcal{O}(f(n))$. Całkowita liczba unikalnych konfiguracji w takim systemie to maksymalnie $2^m$, gdzie $m = \mathcal{O}(f(n))$.
Problem decyzyjny sprowadza się do znalezienia ścieżki (osiągalności): _Czy da się przejść z konfiguracji początkowej $c_0$ do akceptującej $c_{\text{tak}}$ w co najwyżej $2^m$ krokach?_
##### Problem z naiwnym podejściem
Standardowe algorytmy grafowe (BFS, DFS) zapamiętują odwiedzone wierzchołki, aby nie zapętlić się. Zapamiętanie $2^m$ wierzchołków wymagałoby pamięci wykładniczej, co przekracza nasz budżet $\mathcal{O}(f(n)^2)$.
##### Rozwiązanie: Strategia "Dziel i Zwyciężaj"
Zamiast przeszukiwać graf w głąb, algorytm Savitcha pyta o **punkt środkowy**. Aby przejść z punktu A do punktu B w $2^k$ krokach, musimy znaleźć taki punkt C, do którego dojdziemy z A w $2^{k-1}$ krokach, a z niego do B w kolejnych $2^{k-1}$ krokach.
```C++
// Zwraca true, jeśli z c_1 da się dojść do c_2 w co najwyżej 2^k krokach
bool p(Configuration c_1, Configuration c_2, int k) {
    // Baza rekurencji: 2^0 = 1 krok (konfiguracje są identyczne lub jest bezpośrednie przejście)
    if (k == 0)
        return (c_1 == c_2 || c_1 ⟶_M c_2);
        
    // Szukamy konfiguracji środkowej c_3
    for (each configuration c_3) {
         // Sprawdzamy dwie krótsze o połowę ścieżki
         if (p(c_1, c_3, k - 1) && p(c_3, c_2, k - 1)) 
             return true;
    }
    return false;
}
```

Aby sprawdzić pełną ścieżkę, wywołujemy na początku `p(c_0, c_tak, m)`.

### Analiza złożoności pamięciowej
Dzięki temu, że algorytm weryfikuje konfiguracje "w locie" jedna po drugiej, nie musimy pamiętać całego grafu, a jedynie ścieżkę wywołań w rekurencji (stos):
1. **Maksymalna głębokość rekurencji** wynosi dokładnie $m$ (ponieważ na każdym zejściu czas $2^k$ dzielimy na pół, zbiegając z $2^m$ do $2^0$). Wartość $m = \mathcal{O}(f(n))$.
2. **Pamięć na jednym poziomie rekurencji** to koszt przechowania w pamięci roboczej aktualnie badanych konfiguracji ($c_1, c_2, c_3$). Wymaga to $\mathcal{O}(f(n))$ miejsca.
Całkowity koszt pamięciowy to iloczyn głębokości stosu i rozmiaru pojedynczej ramki:
$$\text{Pamięć} = \mathcal{O}(f(n)) \cdot \mathcal{O}(f(n)) = \mathcal{O}(f(n)^2)$$
$\blacksquare$
### Konsekwencje i strukturalny kolaps klas pamięciowych
Ponieważ podniesienie wielomianu do kwadratu w definicji klasy nadal daje wielomian, zachodzi pełny kolaps modeli pamięciowych:
$$\mathrm{NPSPACE} = \mathrm{PSPACE}$$
_Uwaga:_ Nie rozstrzyga to jednak liniowego problemu otwartego, tzn. wciąż nie wiemy, czy $\mathrm{NSPACE}(n) = \mathrm{DSPACE}(n)$.
Klasa $\mathrm{PSPACE}$ jest zamknięta na operację dopełnienia:
$$\mathrm{co\text{-}PSPACE} = \mathrm{PSPACE}$$
### Problemy PSPACE-zupełne
- **QBF (Quantified Boolean Formula):** Problem spełnialności formuł zdaniowych z kwantyfikatorami wielkimi i egzystencjalnymi, np. $\forall x_1 \exists x_2 \forall x_3 \dots \phi$.
- **Strategie w grach planszowych:** Rozstrzyganie, czy dany gracz posiada strategię wygrywającą w grze Go na dowolnie dużej planszy.
- **Problemy teorii języków regularnych:**
    - Uniwersalność języka dla automatów niedeterministycznych ($L(\mathcal{A}) = A^*$).
    - Równość dwóch języków regularnych ($L_1 = L_2$).
    - Niepustość skończonego przecięcia języków regularnych ($L_1 \cap \dots \cap L_k \neq \emptyset$).
