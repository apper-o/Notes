### Trudność i zupełność obliczeniowa
Pojęcia te służą do precyzyjnego definiowania „najtrudniejszych” problemów wewnątrz danej klasy złożoności $\mathcal{C}$ przy użyciu redukcji wielomianowych.
#### 1. $\mathcal{C}$-trudność (ang. *$\mathcal{C}$-hard*)
Problem $L$ (niekoniecznie należący do klasy $\mathcal{C}$) jest **$\mathcal{C}$-trudny**, jeżeli każdy problem należący do klasy $\mathcal{C}$ można do niego zredukować wielomianowo:
$$\forall K \in \mathcal{C}: \quad K \le_p L$$
**Intuicja:** Problem $L$ jest „co najmniej tak trudny jak” jakikolwiek problem w klasie $\mathcal{C}$. Gdybyśmy potrafili rozwiązać $L$ efektywnie (w czasie wielomianowym), potrafilibyśmy w czasie wielomianowym rozwiązać *każdy* problem z klasy $\mathcal{C}$.
#### 2. $\mathcal{C}$-zupełność (ang. *$\mathcal{C}$-complete*)
Problem $L$ jest **$\mathcal{C}$-zupełny**, jeżeli spełnia jednocześnie dwa warunki:
1. Jest $\mathcal{C}$-trudny ($\forall K \in \mathcal{C}: K \le_p L$).
2. Należy do klasy $\mathcal{C}$ ($L \in \mathcal{C}$).
$$\mathrm{Zupełne}(\mathcal{C}) = \{ L \in \mathcal{C} \mid \forall K \in \mathcal{C}: K \le_p L \}$$
**Intuicja:** Problemy zupełne to reprezentanci maksymalnego stopnia trudności wewnątrz danej klasy.
---
### Metoda dowodzenia trudności (Przechodniość)
Udowodnienie $\mathcal{C}$-trudności wprost z definicji wymagałoby pokazania redukcji z *każdego możliwego* problemu klasy $\mathcal{C}$. W praktyce wykorzystuje się własność przechodniości relacji $\le_p$ poprzez następujący fakt:
#### Fakt o transferze trudności
Jeśli problem $K$ jest $\mathcal{C}$-trudny oraz zachodzi redukcja $K \le_p L$, to problem $L$ jest również $\mathcal{C}$-trudny.

> **Dowód:** Ponieważ $K$ jest $\mathcal{C}$-trudny, to z definicji dla każdego $X \in \mathcal{C}$ zachodzi $X \le_p K$. Wiemy też, że $K \le_p L$. Z przechodniości redukcji wielomianowych wynika, że $X \le_p L$ dla każdego $X \in \mathcal{C}$, co bezpośrednio dowodzi $\mathcal{C}$-trudności problemu $L$.

---
### NP-zupełność i Twierdzenie Cooka-Levina
Aby móc masowo dowodzić $\mathrm{NP}$-zupełności za pomocą powyższego faktu, informatyka teoretyczna potrzebowała „punktu zaczepienia” – czyli pierwszego problemu, dla którego udowodniono $\mathrm{NP}$-trudność bezpośrednio z definicji maszyn Turinga.
#### Twierdzenie Cooka (1971) i Levina (1973)
Problem spełnialności formuł zdaniowych ($\text{SAT}$) jest $\mathrm{NP}$-zupełny.
* **Znaczenie:** Dowód polegał na sformalizowaniu działania dowolnej wielomianowej niedeterministycznej maszyny Turinga dla dowolnego wejścia i zakodowaniu jej stanów, przejść oraz ograniczeń czasowo-pamięciowych w postaci jednej, gigantycznej formuły zdaniowej, która jest spełnialna wtedy i tylko wtedy, gdy maszyna akceptuje słowo.
---
### Skatalogowane problemy $\mathrm{NP}$-zupełne
Poniższe problemy należą do klasy $\mathrm{NP}$ i są $\mathrm{NP}$-trudne (głównie poprzez łańcuchy redukcji wywodzące się z problemu $\text{SAT}$):

**$\text{SAT}$**: Dana jest formuła zdaniowa w logice klasycznej (np. $\phi \equiv (x \wedge y) \vee \neg(x \wedge (\neg y \vee z))$). Pytanie: Czy istnieje takie wartościowanie zmiennych (przypisanie prawd/fałszów), dla którego formuła staje się prawdziwa?

$\text{3-SAT}$: Szczególny przypadek $\text{SAT}$, gdzie formuła wejściowa jest w postaci koniunkcyjnej alternatywy trzech literałów (3-CNF), np. $\phi \equiv (x \vee y \vee \neg z) \wedge (\neg x \vee y \vee z)$.

**3-kolorowalność (3-COLOR):** Dany jest graf nieskierowany $G = (V, E)$. Pytanie: Czy istnieje funkcja kolorowania wierzchołków $c: V \to \{1, 2, 3\}$ taka, że dla każdej krawędzi $\{u, v\} \in E$ zachodzi $c(u) \neq c(v)$?

**Cykl Hamiltona**: Dany jest graf skierowany (lub nieskierowany) $G$. Pytanie: Czy w grafie istnieje cykl zamknięty, który odwiedza każdy wierzchołek dokładnie jeden raz?

**Problem plecakowy (wariant decyzyjny - *Subset Sum*)**: Dany jest zbiór liczb naturalnych $\{n_1, n_2, \dots, n_k\}$ oraz liczba docelowa $m$, zakodowane binarnie. Pytanie: Czy istnieje podzbiór, którego suma elementów wynosi dokładnie $m$?
Jeśli liczby reprezentowane byłyby unarnie, problem przestaje być $\mathrm{NP}$-zupełny (staje się wielomianowy – rozwiązanie przez programowanie dynamiczne w czasie pseudowielomianowym).

**Ograniczony Problem Odpowiedniości Posta (PCP z ograniczeniem)**: Dany jest ciąg par słów $(w_1, v_1), \dots, (w_n, v_n)$ oraz liczba $k$ w reprezentacji unarnej. Pytanie: Czy istnieje ciąg indeksów $(i_1, \dots, i_m)$ o długości $m \le k$, taki że $w_{i_1}\dots w_{i_m} = v_{i_1}\dots v_{i_m}$?
*Uwaga:* Klasyczny problem PCP (bez ograniczenia $k$) jest ogólnie nierozstrzygalny.

**Programowanie całkowitoliczbowe (ILP)**: Dany jest układ równań i nierówności liniowych o współczynnikach całkowitych. Pytanie: Czy układ posiada rozwiązanie w liczbach całkowitych nieujemnych?

**Nierówność wyrażeń regularnych bez $*$**: Dane są dwa wyrażenia regularne $R$ oraz $R'$ niezawierające operacji gwiazdki Kleene'ego. Pytanie: Czy generują one różne języki, tzn. $L(R) \neq L(R')$?

**Problem stopu w $n$ krokach**: Dana jest niedeterministyczna maszyna Turinga $M$ oraz słowo $w$. Pytanie: Czy istnieje ścieżka obliczenia, na której $M$ akceptuje słowo $w$ w maksymalnie $|w|$ krokach?