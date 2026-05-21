**Twierdzenie:** Język $L \subseteq \Sigma^*$ jest regularny $\iff$ relacja syntaktyczna $\sim_L$ ma skończenie wiele klas abstrakcji.

**Dowód:**
**($\Rightarrow$)** Załóżmy, że $L$ jest regularny. Z definicji istnieje zupełny DFA $\mathcal{A}$ rozpoznający $L$. Na mocy wcześniej udowodnionego lematu, automat syntaktyczny $\mathcal{A}_L$ jest ilorazem $\mathcal{A}$, co bezpośrednio implikuje, że relacja $\sim_L$ ma skończenie wiele klas abstrakcji.

**($\Leftarrow$)** Załóżmy, że relacja $\sim_L$ ma skończenie wiele klas abstrakcji. Zgodnie z poprzednim lematem, automat syntaktyczny $\mathcal{A}_L$ jest poprawnie określonym, skończonym i zupełnym DFA, który rozpoznaje $L$. Skoro istnieje skończony automat rozpoznający ten język, to $L$ jest regularny. $\blacksquare$

### Wniosek (Minimalizacja DFA)
Dla każdego języka regularnego $L$ istnieje **unikalny** (z dokładnością do izomorfizmu nazw stanów) zupełny DFA rozpoznający $L$, który posiada minimalną możliwą liczbę stanów.

Tym automatem jest **automat syntaktyczny** $\mathcal{A}_L$. Co więcej, dowolny zupełny DFA rozpoznający język $L$ można zredukować do postaci $\mathcal{A}_L$ w dwóch krokach:
1. Usunięcie wszystkich stanów nieosiągalnych.
2. Sklejenie odpowiednich stanów (przejście do ilorazu automatu).