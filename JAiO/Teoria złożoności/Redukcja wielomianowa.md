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


### 4. Przykład redukcji: Problem KLIKA $\le_p$ ZBIÓR NIEZALEŻNY (IS)
Aby pokazać, w jaki sposób w praktyce dowodzi się redukcji wielomianowej, rozważmy dwa klasyczne problemy grafowe z klasy $\text{NP}$.

**Problem 1: KLIKA (CLIQUE)**
- **Dane:** Graf nieskierowany $G = (V, E)$ oraz liczba naturalna $k$.
- **Rozstrzygnąć:** Czy w grafie $G$ istnieje klika (podgraf pełny, czyli wszystkie wierzchołki połączone) o rozmiarze co najmniej $k$?
**Problem 2: ZBIÓR NIEZALEŻNY (Independent Set)**
- **Dane:** Graf nieskierowany $G' = (V', E')$ oraz liczba naturalna $k'$.
- **Rozstrzygnąć:** Czy w grafie $G'$ istnieje zbiór niezależny (zbiór wierzchołków, z których żadne dwa nie są połączone krawędzią) o rozmiarze co najmniej $k'$?

**Konstrukcja funkcji redukującej $f$**
Chcemy udowodnić, że $\text{KLIKA} \le_p \text{IS}$. Musimy wskazać funkcję $f$, która przetransformuje instancję problemu KLIKA, czyli parę $\langle G, k \rangle$, na instancję problemu IS, czyli parę $\langle G', k' \rangle$.

Definiujemy funkcję $f$ następująco:
$$f(\langle G, k \rangle) = \langle \overline{G}, k \rangle$$
gdzie $\overline{G} = (V, \overline{E})$ jest **grafem dopełniającym** do grafu $G$. Zbiór wierzchołków pozostaje bez zmian, a krawędź istnieje w $\overline{G}$ wtedy i tylko wtedy, gdy nie istnieje w $G$. Rozmiar szukanego podzbioru $k$ również pozostaje bez zmian.

**Krok 1: Ograniczenie zasobów (Czas wielomianowy)**
Skonstruowanie grafu $\overline{G}$ wymaga przejrzenia wszystkich możliwych par wierzchołków i dodania krawędzi, jeśli nie było jej w grafie $G$. W grafie o $|V|$ wierzchołkach liczba wszystkich par wynosi $\frac{|V|(|V|-1)}{2}$. Algorytm budujący $\overline{G}$ działa więc w czasie $\mathcal{O}(|V|^2)$, co jest czasem wielomianowym ze względu na rozmiar wejścia.
**Krok 2: Zachowanie równoważności (Poprawność)**
Należy wykazać, że odpowiedź dla początkowego problemu jest taka sama jak dla problemu przetransformowanego:
$$\langle G, k \rangle \in \text{KLIKA} \iff \langle \overline{G}, k \rangle \in \text{IS}$$
- $\implies$ Załóżmy, że w $G$ istnieje klika $C$ o rozmiarze $k$. Z definicji kliki, każde dwa wierzchołki w $C$ są połączone krawędzią w zbiorze $E$. Z konstrukcji grafu dopełniającego $\overline{G}$ wynika, że żadne dwa wierzchołki z $C$ nie będą połączone krawędzią w $\overline{E}$. Oznacza to wprost, że zbiór $C$ tworzy zbiór niezależny o rozmiarze $k$ w grafie $\overline{G}$.
- $\impliedby$ Załóżmy, że w $\overline{G}$ istnieje zbiór niezależny $I$ o rozmiarze $k$. Z definicji, żadne dwa wierzchołki z $I$ nie są połączone krawędzią w $\overline{E}$. Zatem w pierwotnym grafie $G$, każde dwa wierzchołki z $I$ muszą być połączone krawędzią w $E$. Oznacza to, że ten sam zbiór $I$ tworzy klikę o rozmiarze $k$ w grafie $G$.

Skoro transformacja jest wielomianowa, a jej wynik w pełni zachowuje równoważność odpowiedzi, ostatecznie i formalnie wykazaliśmy, że $\text{KLIKA} \le_p \text{IS}$. Z tego wynika że jeśli $\text{KLIKA}$ jest $\text{NP}$ to również $\text{IS}$ jest $\text{NP}$. Bo inaczej $\text{KLIKA} \to \text{IS} \to \text{P}$. 