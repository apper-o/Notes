[[JAiO/Podstawienia|Definicja]]

Jeśli język $L$ oraz języki $h(a)$ dla $a \in A$ są bezkontekstowe to język $\hat h(L)$ też jest bezkontekstowy.

*Dowód.* Niech $\mathcal G$ będzie gramatyką, która generuje język $L$ oraz $\mathcal G_a$ to gramatyki generujące $h(a)$ dla $a \in A$. Załóżmy, że wszystkie gramatyki mają różne zbiory nieterminali. Niech $S$ będzie punktem startowym w $\mathcal G$ oraz $S_a$ będą punktami startowymi w $\mathcal G_a$.

Rozważmy gramatykę $\mathcal H$ będącą sumą wszystkich gramatyk, przy czym każde wystąpienie terminala $a \in A$ zostanie zamienione na nieterminal $S_a$. Otrzymana gramatyka generuje język $\hat h(L)$.

