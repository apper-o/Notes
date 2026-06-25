Aby posiadać $k \in \N$ taśm, **wielotaśmowa maszyna Turinga** potrzebować będzie również $k$ głowic. Funkcja przejścia takiej maszyny jest postaci:
$$\delta : (Q \setminus \{q_f\}) \times \Gamma^k \to (\Gamma \times \{\leftarrow, \bullet, \rightarrow\})^k \times Q$$
Pierwsza taśma to **taśma wejściowa** - na niej początkowo jest zapisane słowo. Ostatnia taśma to **taśma wyjściowa** - z niej odczytywany jest wynik obliczenia.

>[!warning] Jeden stan
>Chociaż maszyna wielotaśmowa ma wiele taśm i głowic to jest tylko jeden stan (co można zobaczyć w definicji).

