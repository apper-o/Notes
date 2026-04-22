Niech $(a_n)$ będzie dowolnym ciągiem liczb zespolonych i niech
$$\frac 1R = \limsup _{n \to \infty} \sqrt[n]{|a_n|}$$
Wtedy szereg potęgowy $S(z)$ jest dla każdego $u < R$ zbieżny bezwzględnie i jednostajnie w kole $D_u = \{z \in \C : |z| \le u\}$ oraz rozbieżny w punktach zbioru $\{z \in \C : |z| > R\}$.

Liczbę $R$ nazywamy **promieniem zbieżności szeregu** $S(z)$.

*Dowód.* Rozpatrzymy najpierw przypadek $R > 0$. Ustalmy $u < R$ oraz $R_1, R_2$ takie, że $u < R_1 < R_2 < R$. Niech $w$ będzie dowolnym punktem okręgu $\{z \in \C : |z| = R_1\}$. Skoro $\frac 1{R_2} > \frac 1R$ to z definicji granicy górnej istnieje $n_0$ takie, że dla $n > n_0$ mamy
$$\sqrt[n]{|a_n|} < \frac 1{R_2}$$
a zatem
$$|a_nw^n| = |a_n|R_1^n < \left ( \frac{R_1}{R_2} \right )^n$$
czyli szereg $S(w)$ jest bezwzględnie na mocy I kryterium porównawczego (jako szereg geometryczny). Z [[Lemat Abla o szeregach potęgowych|lematu Abla o szeregach potęgowych]] wynika pierwsza część tezy: szereg $S(z)$ jest zbieżny bezwzględnie i jednostajnie w kole $D_u = \{z \in \C : |z| < u\}$.

Niech teraz $|z| > R$. Dla ustalonego $R_3$ takiego, że $R < R_3 < |z|$ z definicji górnej granicy istnieje podciąg $(a_{n_j})$ taki, że $$|a_{n_j}|^{1/n_j} \to \frac 1R > \frac 1{R_3}$$Dla dostatecznie dużych n mamy zatem
$$|a_{n_j}z^{n_j}| > R_3^{-n_j}|z|^{n_j} > R_3^{-n_j}R_3^{n_j} = 1$$
a zatem szereg $S(z)$ nie spełnia warunku koniecznego zbieżności szeregu.

Dla przypadku $R = 0$ dowód przebiega tak samo jak w części drugiej - szereg $S(z)$ jest rozbieżny dla każdego $z \ne 0$.

