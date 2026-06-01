Redukcja wielomianowa to fundamentalne narzędzie służące do porównywania stopnia trudności różnych problemów obliczeniowych. Pozwala ona wykazać, że jeden problem nie jest trudniejszy niż inny (z dokładnością do kosztu wielomianowego).
#### Definacja formalna
Problem (język) $K \subseteq A^*$ **redukuje się wielomianowo** do problemu $L \subseteq B^*$ (co zapisujemy jako $K \le_p L$) wtedy i tylko wtedy, gdy istnieje funkcja:
$$f: A^* \to B^*$$

spełniająca dwa warunki:
1. **Ograniczenie zasobów:** Funkcja $f$ jest obliczalna przez deterministyczną maszynę Turinga w czasie wielomianowym (tzn. czas wyznaczenia $f(w)$ wynosi $O(|w|^d)$ dla pewnej stałej $d$).
2. **Zachowanie równoważności (poprawność):** Dla każdego słowa $w \in A^*$ zachodzi warunek równoważności:
$$w \in K \iff f(w) \in L$$
### Kluczowe własności i twierdzenia
#### 1. Redukcja dopełnień
Z faktu, że $K \le_p L$, wynika bezpośrednio, iż operacja ta zachowuje strukturę dopełnień języków:
$$\overline{K} \le_p \overline{L}$$
**Dowód:** Wynika to wprost z przekształcenia logicznego warunku poprawności. Skoro $\forall w: (w \in K \iff f(w) \in L)$, to zaprzeczając obustronnie otrzymujemy $\forall w: (w \notin K \iff f(w) \notin L)$, co z definicji oznacza $w \in \overline{K} \iff f(w) \in \overline{L}$ przy użyciu tej samej funkcji transformującej $f$.
#### Przechodniość redukcji
Relacja $\le_p$ jest **przechodnia**. Jeśli $A \le_p B$ (za pomocą funkcji $f$) oraz $B \le_p C$ (za pomocą funkcji $g$), to $A \le_p C$ za pomocą złożenia funkcji $h(w) = g(f(w))$.
Złożenie dwóch funkcji obliczalnych w czasie wielomianowym nadal daje funkcję obliczalną w czasie wielomianowym (wielomian od wielomianu jest wielomianem).
Dzięki przechodniości możemy tworzyć łańcuchy redukcji, np.:
$$\text{SAT} \le_p \text{3-SAT} \le_p \text{3-kolorowalność}$$
#### 3. Zamkniętość klas złożoności na redukcje
Niech $\mathcal{C}$ będzie standardową klasą złożoności (np. $\mathrm{P}$, $\mathrm{NP}$, $\mathrm{PSPACE}$). Jeśli klasa ta jest zamknięta na redukcje wielomianowe, zachodzi następująca reguła wnioskowania:
$$\left( L \le_p K \quad \wedge \quad K \in \mathcal{C} \right) \implies L \in \mathcal{C}$$
> **Uwaga na kierunek redukcji (Częsty błąd intuicyjny):** > Zapis $L \le_p K$ oznacza, że $L$ jest **co najwyżej tak trudny jak** $K$. Skoro wiemy, że problem $K$ potrafimy rozwiązać w ramach zasobów klasy $\mathcal{C}$ (bo $K \in \mathcal{C}$), to problem $L$ również w niej się mieści. Algorytm dla $L$ polega na:
> 1. Przetransformowaniu instancji wejściowej $w$ do postaci $f(w)$ w czasie wielomianowym.
> 2. Uruchomieniu algorytmu właściwego dla klasy $\mathcal{C}$ na instancji $f(w)$.

W szczególności:
- Jeśli $L \le_p K$ i $K \in \mathrm{P}$, to $L \in \mathrm{P}$.
- Jeśli $L \le_p K$ i $K \in \mathrm{NP}$, to $L \in \mathrm{NP}$.
