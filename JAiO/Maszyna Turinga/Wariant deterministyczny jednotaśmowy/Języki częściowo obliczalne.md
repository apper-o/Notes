Maszyna Turinga **oblicza** funkcję częściową $f_{\mathcal M} : \Sigma^* \to \Gamma^*$. Takie funkcje nazywamy **funkcjami obliczalnymi**. Przez $L(\mathcal M)$ rozumiemy język maszyny $\mathcal M$, czyli zbiór słów, na których $\mathcal M$ terminuje. Takie języki nazywamy **częściowo obliczalnymi**. 

Często będziemy przyjmować, że $\Sigma = \{0,1\}$ oraz $\Gamma = \{0,1,\_\}$. Wówczas traktując $\_$ jako $0$, oraz stosując standardowe kodowanie binarne liczby oraz krotek uzyskujemy maszyny obliczające tzw. **obliczalne funkcje liczbowe**, czyli funkcje obliczalne postaci $f: \N^k \to \N^n$ (przyjmuje krotkę $k$ liczb i wypluwa krotkę $n$ liczb). Typowo dla $k = n = 1$.

>[!hint] Wyjaśnienie
Zbudujmy Maszynę Turinga, która realizuje prostą funkcję $f$: "Odwróć wszystkie znaki '0' na '1' i '1' na '0', a potem się zatrzymaj".
>1. **Wejście ($\Sigma^*$):** Kładziesz na taśmę słowo `1101`.
>2. **Obliczanie:** Maszyna czyta pierwszą `1`, nadpisuje na `0`, jedzie w prawo. Czyta drugą `1`, nadpisuje na `0`... i tak aż do napotkania pustego znaku `_`. Wtedy maszyna wie, że to koniec słowa i się wyłącza.
>3. **Wynik ($\Gamma^*$):** Odczytujesz z taśmy słowo `0010`.
Zatem zdanie "Maszyna Turinga oblicza funkcję częściową $f_{\mathcal M} : \Sigma^* \to \Gamma^*$" oznacza wprost: maszyna jest przepisem, który potrafi wziąć dany zbiór znaków wejściowych, pojeździć po nich głowicą, i (jeśli się nie zawiesi) zostawić po sobie na taśmie gotowy wynik jako nowy zbiór znaków.

Przykłady funkcji obliczalnych
_Teza Churcha-Turinga mówi, że MT obliczają dokładnie to, co języki takie jak C, Python, itp._ Przykładami funkcji obliczanych przez MT to:
* Podstawowe operacje arytmetyczne: $(a,b) \mapsto a+b$ | $(a,b) \mapsto a\cdot b$ | $(a,b) \mapsto a^b$
* Zamiana kodowania binarnego na unarne i na odwrót (kodowanie unarne (jedynkowe) to zapis liczby $n$ jako ciągu $n$ jedynek np. $4_{10} = 1111_1$).
* Rozpoznawanie poprawności (Parsowanie). 
	1. $\Sigma^* \mapsto \{0,1\}$, gdzie $f(w) = 1$ wtw. gdy $w$ to kod (zbiór reguł) maszyny Turinga 
	2.  $\Sigma^* \mapsto \{0,1\}$, gdzie $f(w) = 1$ wtw. gdy $w$ to konfiguracja maszyny Turinga