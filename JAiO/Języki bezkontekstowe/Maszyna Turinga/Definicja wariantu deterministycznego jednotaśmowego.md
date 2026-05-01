W tym wariancie taśma jest (jednostronnie) nieskończona w prawo. Składa się z następujących komponentów:
* alfabet wejściowy $\Sigma$
* alfabet roboczy $\Gamma$ zawierający w sobie alfabet $\Sigma$ oraz znak $\_$ (blank) oznaczający puste pole taśmy
* zbiór stanów $Q$
* stan początkowy $q_{init} \in Q$
* stan końcowy $q_f \in Q$
* funkcja przejścia $\delta : (Q \setminus \{q_f\}) \times \Gamma \to \Gamma \times \{\leftarrow, \bullet, \rightarrow\}) \times Q$

Zbiór słów nieskończonych nad alfabetem $\Gamma$ oznaczamy $\Gamma^\omega$.

Aktualnie rozważane przez maszynę miejsce zaznaczone jest głowicą, jeśli maszyna jest w stanie $p$, a głowica wskazuje na komórkę z literą $a$, to możliwe jest użycie tranzycji 
$$t = (p, a, b, d, q)$$Po wykonaniu tranzycji $t$ taśma pod głowicą zawiera literę $b$ (zamazując $a$), stan maszyny to $q$, a głowica przesuwa się w lewo, prawo, bądź zostaje w miejscu w zależności od wartości $d \in \{\leftarrow, \bullet, \rightarrow\}$.

