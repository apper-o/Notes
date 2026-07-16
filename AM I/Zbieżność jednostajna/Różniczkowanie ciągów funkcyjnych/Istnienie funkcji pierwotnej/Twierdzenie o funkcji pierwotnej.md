
>[!theorem] Twierdzenie
Niech $I$ będzie dowolnym przedziałem. Każda funkcja $f: I \to \R$ ma funkcję pierwotną.

*Dowód.* Najpierw przedstawimy przedział $I$ jako sumę ciągu przedziałów domkniętych, a więc
$$I = \bigcup _{k=1}^\infty [a_k, b_k] \quad \text{ dla } a_1 \ge a_2 \ge a_3 \ge \ldots, \quad b_1 \le b_2 \le b_3 \le \ldots $$
Bez zmniejszenia ogólności zakładamy, że $0 \in [a_k, b_k]$ dla każdego $k \in \N$ (można ewentualnie przesunąć przedział). 

Z [[Twierdzenie Weierstrassa]] wynika, że istnieje ciąg wielomianów $P_k$ taki, że $P_k \rrarrow f$ na $[a_k, b_k]$, a zatem:
$$\sup _{x\in [a_k, b_k]} |P_k(x) - f(x)| < \frac{1}{k} \quad \text{ dla } k =1,2, \ldots$$
Dla każdego $k$ można skonstruować wielomian $Q_k$ taki, że $Q'_k(x) = P_k(x)$ oraz $Q_k(0) = 0$. Istotnie dla $P_k(x) = a_0 + a_1x + \ldots + a_n x^n$ podane warunki spełnia 
$$Q_k(x) = a_0x + \frac{a_1x^2}{2} + \frac{a_2x^3}{3} + \ldots + \frac{a_nx^{n+1}}{n+1}$$
Zauważmy, że ciąg liczbowy $(Q_n(0))$ jest zbieżny, bo składa się z samych $0$. Ciąg pochodnych wielomianów $Q_n$, a więc $P_n$ zbiega jednostajnie do $f$, a zatem spełnione są założenia [[Przypadek rzeczywisty]].

Wnioskujemy, że ciąg $Q_n$ jest zbieżny jednostajnie na $[a_k, b_k]$ do $F_k:[a_k, b_k] \to \R$ takie, że $F'_k =f$ na $[a_k, b_k]$ oraz $F_k(0) = \lim_{n\to \infty}Q_n(0) = 0$.

Dla każdego $m>k$ uzyskane w ten sposób funkcje $F_m, F_k$ pokrywają się na $[a_m, b_m] \cap [a_k, b_k] = [a_k, b_k]$, bo
$$F'_m(x)-F_k'(x) = f(x)-f(x) = 0$$
a zatem $F_m-F_k$ jest funkcją stałą oraz $F_m(0) = F_k(0) = 0$, dlatego $F_m = F_k$ na $[a_k, b_k]$. Możemy więc określić funkcję $F: P \to \R$ wzorem
$$F(x) := F_k(x) \quad \quad \text{ dla } x\in [a_k,b_k]$$
$$\qed$$



Po co nam warunek Q_k(0) = 0?

## Treść wiadomości Gemini

To świetne i bardzo przenikliwe pytanie. Dotyka ono jednego z najbardziej zdradliwych miejsc w analizie matematycznej – faktu, że przy szukaniu funkcji pierwotnej zawsze pojawia się dowolna stała całkowania (zwykle oznaczana jako C).

Warunek Qk​(0)=0 pełni w tym dowodzie rolę **"kotwicy"**, która stabilizuje cały proces. Jest on absolutnie niezbędny z dwóch konkretnych powodów:

### 1. Wymóg zbieżności ciągu funkcyjnego (Twierdzenie 7.19)

Z twierdzenia Weierstrassa wiemy, że ciąg pochodnych (wielomianów Pn​) zbiega ładnie do funkcji f. Jednak aby udowodnić, że same funkcje pierwotne (Qn​) zbiegają do jakiejś funkcji Fk​, matematyka wymaga spełnienia kluczowego warunku: **ciąg funkcji pierwotnych musi być zbieżny w co najmniej jednym punkcie**.

Wyobraź sobie, że kształt (nachylenie) wykresów kolejnych wielomianów Qn​ staje się coraz dokładniejszy, ale za każdym razem, całkując, dodawalibyśmy losową stałą – np. C1​=5, C2​=−100, C3​=5000. Wykresy "skakałyby" góra-dół wzdłuż osi Y. Zbieżność jednostajna byłaby niemożliwa, bo wykresy odjeżdżałyby w nieskończoność, mimo że ich pochodne by się zgadzały.

Narzucając sztucznie warunek Qk​(0)=0 dla każdego k, autor "przybija" wszystkie wykresy pinezką do początku układu współrzędnych. W punkcie x=0 powstaje trywialny ciąg liczbowy: 0,0,0,0,… Ten ciąg ma oczywiście granicę równą 0. Skoro wykresy są "przypięte" w jednym punkcie, a ich kształt (pochodna) powoli się stabilizuje, to całe wykresy nie mają wyjścia – muszą zbiegać do jednej konkretnej krzywej.

### 2. Bezproblemowe "sklejanie" funkcji

Pod koniec dowodu autor musi wykazać, że funkcja wyliczona dla małego przedziału (Fk​) i funkcja wyliczona dla dużego przedziału (Fm​) to de facto ta sama krzywa na ich wspólnym obszarze.

Skoro obie są funkcjami pierwotnymi z tego samego f(x), to z podstaw rachunku różniczkowego wiemy, że mogą się różnić co najwyżej o stałą C: Fm​(x)−Fk​(x)=C

Gdybyśmy nie mieli punktu zaczepienia, sklejanie przedziałów nie mogłoby się udać – w miejscach łączenia powstawałyby "uskoki" (skoki o wartość C). Ale ponieważ założyliśmy (i udowodniliśmy z przejścia granicznego), że Fm​(0)=0 oraz Fk​(0)=0, możemy podstawić za x zero: Fm​(0)−Fk​(0)=C 0−0=C C=0

Dzięki temu jednemu, niepozornemu warunkowi Qk​(0)=0, mamy pewność, że stała wynosi zero, a więc Fm​(x)=Fk​(x). Funkcje idealnie się na siebie nakładają, bez żadnych przesunięć w pionie.