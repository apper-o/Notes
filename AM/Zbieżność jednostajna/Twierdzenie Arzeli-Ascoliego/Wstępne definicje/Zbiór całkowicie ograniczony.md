Zbiór niepusty $A\subset \R$ jest **całkowicie ograniczony** $\iff$ dla każdej liczby $\delta > 0$ istnieje skończona $\delta-$sieć w $A.

>[!lemma] Lemat
>Każdy niepusty zbiór zwarty $K \subset \R$ jest całkowicie ograniczony.

*Dowód.* Załóżmy, że lemat jest fałszywy. Niech $K$ będzie skończonym zbiorem zwartym, w którym dla pewnego $\delta > 0$ nie ma skończonej $\delta-$sieci. Niech $x_1 \in K$. Skoro zbiór $\{x_1\}$ nie jest $\delta-$siecią w $K$ to istnieje $x_2 \in K$ takie, że $|x_2-x_1| \ge \delta$. Skoro zbiór $\{x_1, x_2\}$ nie jest $\delta-$siecią w $K$ to istnieje  $x_3\in K$ takie, że $|x_3 - x_i| \ge \delta$ dla $i = 1, 2$. Postępując analogicznie dostaniemy ciąg $(x_n)$, którego elementy spełniają $|x_i-x_j| \ge \delta$, a zatem dowolny podciąg $(x_n)$ nie spełnia warunku Cauchy'ego, czyli nie istnieje podciąg zbieżny. Otrzymujemy sprzeczność, gdyż każdy ciąg $(x_n) \in K$ powinien zawierać podciąg zbieżny, gdyż $K$ jest zwarty ([[Twierdzenie Bolzano-Weierstrassa]]).
