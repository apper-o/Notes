### Twierdzenie Posta
Ustalmy język $L \subseteq \Sigma^*$. Następujące warunki są równoważne:
1. język $L$ jest obliczalny,
2. języki $L$ oraz $L^c = \Sigma^* \setminus L$ są częściowo obliczalne.

**Dowód.**
- **(1 $\Rightarrow$ 2):** Mając maszynę w pełni obliczającą $L$, łatwo uzyskać maszyny częściowo obliczające $L$ oraz $L^c$. Wystarczy uruchomić wyjściową maszynę, a w momencie poznania odpowiedzi zachować się zgodnie z oczekiwanym rezultatem: zwrócić odpowiedź akceptującą (jeśli słowo należy do docelowego języka) lub celowo wpaść w nieskończoną pętlę (jeśli słowo do niego nie należy).
- **(2 $\Rightarrow$ 1):** Mając dwie maszyny $\mathcal{M}$ oraz $\mathcal{M}_c$ obliczające częściowo odpowiednio $L$ oraz $L^c$, wystarczy na dwutaśmowej maszynie Turinga współbieżnie (wykonując kroki na przemian) symulować oba biegi: $\mathcal{M}$ na pierwszej taśmie, a $\mathcal{M}_c$ na drugiej. Ponieważ dla dowolnego słowa $w$ zachodzi dokładnie jeden z warunków ($w \in L$ albo $w \in L^c$), któraś z maszyn w końcu musi zaterminować. W momencie, gdy któraś z maszyn poda odpowiedź, przerywamy obliczenia i zwracamy ostateczny wynik (1, jeśli zaterminowała $\mathcal{M}$; 0, jeśli zaterminowała $\mathcal{M}_c$). $\blacksquare$

### Twierdzenie 2
Niech $L, K \subset \Sigma^*$ będą językami obliczalnymi. Następujące języki również są obliczalne:
* $L \cup K$
* $L \cap K$
* $L^C$

**Dowód.** Wystarczy zwrócić odpowiedni wynik z maszyn obliczających funkcje charakterystyczne języków $L, K$. W przypadku dopełnienia: otrzymując wynik $x$ zwracamy $1 -x$.

### Twierdzenie 3
Niech $L \subseteq \Gamma^*$ będzie językiem obliczalnym, a $f: \Sigma^* \to \Gamma^*$ całkowitą funkcją obliczalną. Wówczas przeciwobraz języka, czyli zbiór $f^{-1}(L)$, jest językiem obliczalnym.
*Funkcja całkowita obliczalna to funkcja określona dla każdego argumentu oraz istnieje Maszyna Turinga, która symuluje działanie tej funkcji.*

**Dowód:** Skoro $L$ jest obliczalny, to istnieje deterministyczna maszyna Turinga $\mathcal{M}_L$, która dla każdego wejścia zawsze się zatrzymuje i rozstrzyga przynależność do $L$.
Skoro $f$ jest całkowitą funkcją obliczalną, to istnieje deterministyczna maszyna Turinga $\mathcal{M}_f$, która dla każdego wejścia $w \in \Sigma^*$ zawsze się zatrzymuje, wyliczając na taśmie ciąg znaków $f(w) \in \Gamma^*$.
Konstruujemy nową maszynę $\mathcal{M}_{inv}$ rozpoznającą język $f^{-1}(L)$:
1. Dla wejścia $w$, maszyna $\mathcal{M}_{inv}$ uruchamia na taśmie podprogram $\mathcal{M}_f$. Z założenia o całkowitości $f$, podprogram ten kończy działanie po skończonej liczbie kroków, zostawiając na taśmie słowo $f(w)$.
2. Następnie maszyna $\mathcal{M}_{inv}$ uruchamia podprogram $\mathcal{M}_L$ ze słowem wejściowym $f(w)$. Z założenia o obliczalności $L$, podprogram ten kończy działanie po skończonej liczbie kroków.
3. Maszyna $\mathcal{M}_{inv}$ zwraca wynik akceptujący (1) wtw. gdy $\mathcal{M}_L$ zaakceptowało $f(w)$, oraz odrzucający (0) w przeciwnym wypadku.
Z definicji przeciwobrazu zachodzi równoważność:
$$f(w) \in L \iff w \in f^{-1}(L)$$
Ponieważ oba podprogramy są gwarantowane do zatrzymania się w skończonym czasie, maszyna $\mathcal{M}_{inv}$ stanowi algorytm poprawnie i zawsze obliczający funkcję charakterystyczną zbioru $f^{-1}(L)$. $\blacksquare$
### Twierdzenie 4
Niech $L, K \subseteq \Sigma^*$ będą częściowo obliczalne. Następujące języki też są częściowo obliczalne
* $L \cup K$
* $L \cap K$
**Dowód:** 
**1. Suma języków ($L \cup K$)**
Musimy zaakceptować słowo, jeśli należy do $L$ lub do $K$.
- Uruchamiamy $\mathcal{M}_L$ i $\mathcal{M}_K$ równolegle.
- Jeśli słowo należy tylko do $K$, to $\mathcal{M}_L$ zapętli się w nieskończoność. Dlatego nie możemy uruchomić ich sekwencyjnie (jedna po drugiej) – pierwsza maszyna mogłaby się zawiesić i nigdy nie dalibyśmy szansy drugiej.
- Dzięki równoległej symulacji, jeśli słowo należy do którejkolwiek z grup, odpowiednia maszyna w końcu zaterminuje. Wtedy przerywamy całość i akceptujemy słowo. Jeśli nie należy do żadnej, obie maszyny będą liczyć w nieskończoność (co jest pożądanym zachowaniem).
**2. Przecięcie języków ($L \cap K$)**
Musimy zaakceptować słowo tylko wtedy, gdy należy i do $L$, i do $K$.
- Tutaj uruchamiamy obie maszyny (można równolegle, można sekwencyjnie – dla przecięcia nie ma to aż takiego znaczenia).
- Czekamy, aż **obie** maszyny zaterminują.
- Jeśli jedna z nich zaterminuje szybciej (np. $\mathcal{M}_L$), to wiemy, że $w \in L$. Zostaje nam tylko poczekać na wynik drugiej maszyny, bo teraz $w \in L \cap K$ zależy wyłącznie od tego, czy $w \in K$. Jeśli druga maszyna też zaterminuje – akceptujemy. Jeśli się zapętli – całość się zapętla.
### Twierdzenie 5
Niech $L \subseteq \Sigma^*$ oraz $K \subseteq \Gamma^*$ będą językami częściowo obliczalnymi. Ustalmy funkcję obliczalną $f : \Sigma^* \to \Gamma^*$. Języki $f(L), f^{-1}(K)$ są częściowo obliczalne.

*Dowód.* Najpierw zajmiemy się $f^{-1}(K)$. Tak jak dla języków obliczalnych, dostając na wejściu słowo $w$, najpierw wyliczamy wartość $f(w)$, a następnie symulujemy obliczenie sprawdzające, czy $f(w) \in K$. Wobec następującej równoważności:
$$f(w) \in K \iff w \in f^{-1}(K),$$
otrzymujemy odpowiedź twierdzącą, bądź pętlimy się gdy w istocie jest ona negatywna.

Przejdźmy do zamknięcia na obraz funkcji obliczalnej. Dostając słowo $w$, chcemy stwierdzić, czy $w \in f(L)$. Iterujemy się więc „w pętli”, dla $i$-tego obrotu pętli rozważamy $i$ pierwszych słów pod względem długości. Dla słowa $v$ obliczamy wartość funkcji $f$, jeżeli wynosi ona $w$ iterujemy $i$ pierwszych kroków sprawdzenia czy $v \in L$. 
Jeżeli uzyskamy odpowiedź twierdzącą, to mamy $v \in L$ takie, że $f(v) = w$, więc $w \in f(L)$, terminujemy. Oczywiście jeśli istnieje $v \in L$ spełniające $f(v) = w$, to w pewnym momencie rozważymy odpowiednio długie sprawdzenie na tym słowie. $\blacksquare$


