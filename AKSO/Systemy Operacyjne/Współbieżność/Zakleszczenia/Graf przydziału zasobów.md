
Do formalnej analizy stanu systemu pod kątem zakleszczeń stosuje się matematyczny model w postaci skierowanego grafu dwudzielnego $G = (V, E)$.
### Struktura grafu
Zbiór wierzchołków $V$ dzieli się na dwa rozłączne podzbiory:
- **Zbiór procesów $P = \{P_1, P_2, \dots, P_n\}$:** Reprezentowane graficznie jako koła.
- **Zbiór typów zasobów $Z = \{Z_1, Z_2, \dots, Z_m\}$:** Reprezentowane graficznie jako prostokąty. Wewnątrz prostokąta kropki oznaczają pulę dostępnych, identycznych egzemplarzy danego typu zasobu.
Zbiór krawędzi skierowanych $E$ definiuje bieżący stan systemu:
- **Krawędź żądania (Request edge) $P_i \to Z_j$:** Oznacza, że proces $P_i$ zażądał dostępu do dowolnego egzemplarza zasobu $Z_j$ i został wstrzymany (oczekuje w kolejce).
- **Krawędź przydziału (Assignment edge) $Z_j \to P_i$:** Oznacza, że dokładnie jeden z egzemplarzy zasobu $Z_j$ został fizycznie zaalokowany i jest obecnie przetrzymywany przez proces $P_i$.

![[Pasted image 20260525163016.png]]
### Detekcja zakleszczeń (Analiza cykli)
Badanie topologii grafu pozwala na wyciągnięcie wniosków o wystąpieniu zakleszczenia w systemie.
- **Warunek konieczny:** Jeśli system znajduje się w stanie zakleszczenia, to w jego grafie przydziału zasobów **musi istnieć cykl** (zamknięta ścieżka skierowana). Zjawisko to bezpośrednio wizualizuje czwarty warunek Coffmana (czekanie cykliczne).

![[Pasted image 20260525163251.png]]

Samo istnienie cyklu w grafie nie gwarantuje, że wystąpiło zakleszczenie. Zależy to od krotności zasobów:
- **Zasoby jednoegzemplarzowe:** Jeśli każdy zasób w systemie ma tylko jeden egzemplarz, istnienie cyklu jest warunkiem koniecznym i wystarczającym zakleszczenia (system jest na pewno zakleszczony).
- **Zasoby wieloegzemplarzowe:** Istnienie cyklu nie musi oznaczać zakleszczenia (stanowi jedynie warunek konieczny).
### Kontrprzykład z zasobami wieloegzemplarzowymi
![[Pasted image 20260525163324.png]]
Zasoby $Z_1$ i $Z_2$ posiadają po dwa egzemplarze. Drugie egzemplarze tych zasobów są przydzielone do niezależnych procesów $P_2$ oraz $P_4$, które nie uczestniczą w cyklu i nie zgłaszają żadnych żądań. W momencie, gdy $P_2$ lub $P_4$ naturalnie zakończą swoje działanie, zwolnią posiadane egzemplarze $Z_1$ i $Z_2$. Pozwoli to zaspokoić żądania procesów zablokowanych w cyklu ($P_1$ lub $P_3$), rozerwać cykl i kontynuować obliczenia.