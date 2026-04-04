Rodzina funkcji $\mathcal F \subset C(K)$ jest **równociągła** $\iff$ dla każdego $\eps > 0$ istnieje taka $\delta >0$, że dla funkcji $f\in \mathcal F$ oraz dla $x, y \in K$ takich, że $|x-y| < \delta$ prawdziwa jest nierówność $|f(x)-f(y)| < \eps$.

>[!hint] Kolejność kwantyfikatorów
>W definicji $\delta>0$ może być wybierana dla każdego $f \in \mathcal F$ jednocześnie.

 >[!example] Przykład
 >Rodzina funkcji $\mathcal F \in C([0,1])$ spełniających warunek Lipschitza ze stałą 21 jest równociągła.
 >
 >Dla każdego $\eps >0$ ustalamy $\delta = \frac \eps{21}$. Wówczas dla $|x-y| < \frac{\eps}{21}$ dla każdej funkcji $f$ spełniającej założenia zadania otrzymujemy
 >$$|f(x)-f(y)| \le 21|x-y| < 21\frac{\eps}{21} = \eps$$

>[!example] Brak równociągłości
>Rodzina funkcji $f_n(x) = \sin nx$ nie jest równociągła na $[0, 2\pi]$.
>
>Niech $\eps = \frac 12$ oraz $\delta > 0$. Dobieramy $n$ tak, żeby $\frac \pi {2n} < \delta$. Wówczas $|f_n(0) - f_n(\frac{\pi}{2n})| = |\sin(0) - \sin(\frac pi 2)| = 1 \ge \eps. 