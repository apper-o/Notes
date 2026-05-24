Redukcja obliczalna problemu $L \subseteq \Sigma^*$ do  problemu $K \subseteq \Gamma^*$ jest to funkcja obliczalna $f : \Sigma^* \to \Gamma^*$ spełniająca równoważność
$$w \in L \iff f(w) \in K$$


### Problem stopu na pustym wejściu $\text{HALT}_\eps$
**Dane:** Maszyna Turinga $\mathcal M$.
**Rozstrzygnąć:** Czy $\mathcal M$ terminuje uruchomiona na słowie $\eps$?

*Dowód.* Wskażemy obliczalną redukcję $f$ problemu $\text{Halt}$ do problemu $\text{Halt}_\eps$. Wówczas wobec nierozstrzygalności $\text{Halt}$ otrzymujemy nierozstrzygalność $\text{Halt}_\eps$, ponieważ jeśli drugi byłby rozstrzygalne to wobec zamkniętości języków obliczalnych na przeciwobrazy przy funkcjach obliczalnych również $\text{Halt}$ musiałby być obliczalny.

Niech $\mathcal M_p$ będzie maszyną Turinga, która pętli się na każdym wejściu. Redukcja $f$ otrzymując na wejściu słowo $v$ najpierw sprawdza, czy jest ono postaci $w\# \text{kod}$ - jeżeli tak nie jest to zwraca $\mathcal M_p$. Następnie jeśli $v = w\# \text{kod}$ oblicza $\text{KOD}_w$ będący kodem MT, która kolejno:
1. zapisuje na swojej taśmie słowo $w$
2. symuluje obliczenia maszyny $\mathcal M$ na zapisanym aktualnie słowie $w$.
Jako wynik zwraca wartość $\text{KOD}_w$