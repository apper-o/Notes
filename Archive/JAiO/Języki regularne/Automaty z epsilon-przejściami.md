Wprowadzamy definicję na potrzeby dowodu twierdzenia o równoważności języków regularnych, NFA i DFA.

Automat z $\eps$-przejściami to automat NFA, który dodatkowo ma zdefiniowane tranzycje po słowie pustym $\eps$.

### Twierdzenie o równoważności z NFA
Niech $L \subset \Sigma^*$ będzie językiem. Następujące warunki są równoważne:
1. Istnieje NFA $\mathcal A$ taki, że $L(\mathcal A) = L$
2. Istnieje automat z $\eps$-przejściami $\mathcal B$ taki, że $L(\mathcal B) = L$.

*Dowód.*
$(1) \implies (2)$ Automaty NFA są szczególnym przypadkiem automatów z $\eps$-przejściami.
$(2) \implies (1)$  Wykonujemy następujące kroki:
1. Dodajemy tranzycję $(p, a, q)$ dla każdej trójki $(p, a, q) \in Q \times \Sigma \times Q$, dla której w oryginalnym automacie istnieje ścieżka po $\eps^*a\eps^*$ z $p$ do $q$.
2. Dodajemy do zbioru stanów początkowych wszystkie stany, do których istnieje $\eps$-ścieżka z jakiegoś początkowego.
3. Dodajemy do stanów akceptujących wszystkie stany, z których istnieje $\eps$-ścieżka do jakiegoś stanu końcowego.
4. Kasujemy wszystkie $\eps$ przejścia.
