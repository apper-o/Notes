### Temat: Znajdowanie lidera ciągu – Kto ma absolutną większość?

#### Wstęp teoretyczny i luźna dyskusja (ok. 45 min)

**1. Interakcja i definicja na start**

Zaczynamy od luźnego pytania do grupy (przypominając o pisaniu algorytmów w uniwersalnym pseudokodzie):

> _„Wyobraźcie sobie wybory, w których bierze udział kilku kandydatów. Aby ktoś wygrał od razu w pierwszej turze, musi zdobyć absolutną większość głosów. Ile to dokładnie jest?”_

Wprowadzamy formalną definicję lidera:

Liderem ciągu $A = (a_1, a_2, \dots, a_n)$ o długości $n$ nazywamy taki element, który występuje w tym ciągu **ściśle więcej niż $\frac{n}{2}$ razy**.

- _Szybkie pytanie do uczniów:_ Czy w jednym ciągu może być dwóch różnych liderów?
    
- _Odpowiedź:_ Nie, ponieważ gdyby istniały dwa takie elementy, to łączna liczba ich wystąpień musiałaby być większa niż $2 \cdot \frac{n}{2} = n$, co jest niemożliwe, bo ciąg ma tylko $n$ miejsc.

**2. Liczenie operacji – dlaczego proste pomysły zawodzą?**

Mamy ciąg o długości $n = 100\ 000$. Szukamy lidera.
- **Pomysł 1 (Każdy z każdym):** Bierzemy pierwszy element i pętlą liczymy, ile razy występuje w ciągu. Potem bierzemy drugi i robimy to samo.
    - _Liczba operacji:_ Przy zagnieżdżonych pętlach wykonamy około $n^2 = 10^{10}$ operacji. Pamiętamy z poprzedniej lekcji: limit to kilkadziesiąt milionów operacji na sekundę. Ten program natychmiast przekroczy czas (TLE).
- **Pomysł 2 (Zliczanie tablicą):** Tworzymy tablicę licznikową, przechodzimy przez ciąg raz i zwiększamy komórki.
    - _Problem:_ Co jeśli elementami ciągu są numery PESEL albo wielkie liczby aż do miliarda ($10^9$)? Nie stworzymy tablicy o rozmiarze miliarda, bo komputerowi braknie pamięci RAM.

**3. Algorytm Boyera-Moore’a (Głosowanie większościowe)**
Idziemy bardzo wolno, tłumacząc algorytm na żywym, obrazowym przykładzie (metoda pojedynków).

Wyobraźmy sobie salę kinową, w której siedzą kibice różnych drużyn. Umawiają się na pojedynek: dwie osoby kibicujące różnym klubom wstają, wychodzą z sali i już nie wracają (eliminują się nawzajem). Jeśli w sali znajduje się klub, który ma **absolutną większość** (więcej niż połowę wszystkich ludzi), to choćby wszyscy inni zmówili się przeciwko nim, na samym końcu w sali zostaną wyłącznie kibice tego najliczniejszego klubu.

Oto jak zapisujemy tę intuicję w pseudokodzie, aby komputer potrafił wyznaczyć **kandydata** na lidera:### Temat: Znajdowanie lidera ciągu – Kto ma absolutną większość?

#### Wstęp teoretyczny i luźna dyskusja (ok. 45 min)

**1. Interakcja i definicja na start**
Zaczynamy od luźnego pytania do grupy (przypominając o pisaniu algorytmów w uniwersalnym pseudokodzie):

> *„Wyobraźcie sobie wybory, w których bierze udział kilku kandydatów. Aby ktoś wygrał od razu w pierwszej turze, musi zdobyć absolutną większość głosów. Ile to dokładnie jest?”*

Wprowadzamy formalną definicję lidera:
Liderem ciągu $A = (a_1, a_2, \dots, a_n)$ o długości $n$ nazywamy taki element, który występuje w tym ciągu **ściśle więcej niż $\frac{n}{2}$ razy**.

* *Szybkie pytanie do uczniów:* Czy w jednym ciągu może być dwóch różnych liderów?
* *Odpowiedź:* Nie, ponieważ gdyby istniały dwa takie elementy, to łączna liczba ich wystąpień musiałaby być większa niż $2 \cdot \frac{n}{2} = n$, co jest niemożliwe, bo ciąg ma tylko $n$ miejsc.

**2. Liczenie operacji – dlaczego proste pomysły zawodzą?**
Mamy ciąg o długości $n = 100\ 000$. Szukamy lidera.

* **Pomysł 1 (Każdy z każdym):** Bierzemy pierwszy element i pętlą liczymy, ile razy występuje w ciągu. Potem bierzemy drugi i robimy to samo.
* *Liczba operacji:* Przy zagnieżdżonych pętlach wykonamy około $n^2 = 10^{10}$ operacji. Pamiętamy z poprzedniej lekcji: limit to kilkadziesiąt milionów operacji na sekundę. Ten program natychmiast przekroczy czas (TLE).


* **Pomysł 2 (Zliczanie tablicą):** Tworzymy tablicę licznikową, przechodzimy przez ciąg raz i zwiększamy komórki.
* *Problem:* Co jeśli elementami ciągu są numery PESEL albo wielkie liczby aż do miliarda ($10^9$)? Nie stworzymy tablicy o rozmiarze miliarda, bo komputerowi braknie pamięci RAM.



**3. Algorytm Boyera-Moore’a (Głosowanie większościowe)**
Idziemy bardzo wolno, tłumacząc algorytm na żywym, obrazowym przykładzie (metoda pojedynków).

Wyobraźmy sobie salę kinową, w której siedzą kibice różnych drużyn. Umawiają się na pojedynek: dwie osoby kibicujące różnym klubom wstają, wychodzą z sali i już nie wracają (eliminują się nawzajem). Jeśli w sali znajduje się klub, który ma **absolutną większość** (więcej niż połowę wszystkich ludzi), to choćby wszyscy inni zmówili się przeciwko nim, na samym końcu w sali zostaną wyłącznie kibice tego najliczniejszego klubu.

Oto jak zapisujemy tę intuicję w pseudokodzie, aby komputer potrafił wyznaczyć **kandydata** na lidera:

```text
kandydat = brak
licznik = 0

dla i od 1 do n:
    jeśli licznik == 0:
        kandydat = A[i]
        licznik = 1
    w przeciwnym wypadku, jeśli A[i] == kandydat:
        licznik = licznik + 1
    w przeciwnym wypadku:
        licznik = licznik - 1

```

Wyjaśniamy uczniom krok po kroku: algorytm wykonuje dokładnie $n$ operacji (tylko jedna pętla!). Działa błyskawicznie, a zamiast wielkiej tablicy pamięta tylko dwie zmienne: `kandydat` i `licznik`.

---

#### Warsztat i praca własna w klasie (ok. 45 min)

**1. Pułapka algorytmu (Zadanie problemowe dla uczniów)**
Uczniowie analizują działanie powyższego pseudokodu dla ciągu: `[1, 2, 3]`.

* Dla `1`: `kandydat = 1`, `licznik = 1`
* Dla `2`: `licznik` spada do `0`
* Dla `3`: `licznik == 0`, więc `kandydat = 3`, `licznik = 1`
Program kończy działanie i twierdzi, że kandydatem jest `3`. Czy `3` jest liderem ciągu `[1, 2, 3]`? Nie, bo występuje tylko raz, a powinien co najmniej 2 razy ($\frac{3}{2} = 1.5$).

**Zadanie 1 na lekcji:** Napisz drugą część programu (weryfikację). Twój kod musi wziąć wskazanego `kandydata`, przejść przez ciąg jeszcze raz jedną prostą pętlą, policzyć jego faktyczne wystąpienia i ostatecznie odpowiedzieć `TAK` (jeśli to prawdziwy lider) lub `NIE`.

**Zadanie 2 na lekcji:**
Dany jest ciąg $n$ liczb ($n \le 100\ 000$). Wiemy, że liczby te mogą przyjmować wyłącznie wartości `1`, `2` lub `3`. Napisz program, który znajdzie lidera tego ciągu, używając techniki **zliczania elementów** (tablicy licznikowej o rozmiarze 4). Porównaj liczbę operacji tego rozwiązania z algorytmem Boyera-Moore'a.

---

### Zadania domowe

#### Zadanie 1: Wybory w Bajtocji

**Treść:** W parlamencie Bajtocji znajduje się $n$ posłów. Każdy poseł należy do pewnej partii oznaczonej numerem identyfikacyjnym. Znajdź numer partii, która posiada większość absolutną (czyli ma ściśle więcej niż $\frac{n}{2}$ posłów). Jeśli żadna partia nie ma takiej większości, wypisz `-1`.

**Ograniczenia:**

* $1 \le n \le 500\ 000$
* Identyfikatory partii to liczby całkowite z przedziału $[1, 10^9]$.
* *Wymóg:* Rozwiązanie musi działać w czasie liniowym $O(n)$ i używać pamięci $O(1)$ (stałej), co oznacza, że nie wolno tworzyć tablicy o rozmiarze miliard.

**Przykłady:**

* *Wejście:* `5` oraz ciąg `102 7 102 102 5` -> *Wyjście:* `102` (występuje 3 razy na 5 miejsc, $3 > 2.5$).
* *Wejście:* `4` oraz ciąg `55 20 55 20` -> *Wyjście:* `-1` (wartość 55 występuje dokładnie 2 razy, a $2$ nie jest ściśle większe od $\frac{4}{2} = 2$).

#### Zadanie 2: Połowiczny lider

**Treść:** Dany jest ciąg $n$ liczb całkowitych, gdzie $n$ jest **liczbą parzystą**. Szukamy elementu, który występuje w ciągu **dokładnie** $\frac{n}{2}$ razy. Napisz efektywny algorytm, który sprawdzi, czy taki element istnieje. Jeśli tak – wypisz ten element, jeśli nie – wypisz `NIE`.

**Ograniczenia:**

* $2 \le n \le 200\ 000$ (gdzie $n \pmod 2 = 0$)
* Elementy ciągu należą do przedziału $[1, 10^6]$.

**Przykłady:**

* *Wejście:* `6` oraz ciąg `4 1 4 2 9 4` -> *Wyjście:* `4` (występuje dokładnie 3 razy, czyli dokładnie $\frac{6}{2}$).
* *Wejście:* `4` oraz ciąg `7 7 7 2` -> *Wyjście:* `NIE` (liczba 7 występuje 3 razy, a to nie jest dokładnie $\frac{4}{2} = 2$).

Plaintext

```
kandydat = brak
licznik = 0

dla i od 1 do n:
    jeśli licznik == 0:
        kandydat = A[i]
        licznik = 1
    w przeciwnym wypadku, jeśli A[i] == kandydat:
        licznik = licznik + 1
    w przeciwnym wypadku:
        licznik = licznik - 1
```

Wyjaśniamy uczniom krok po kroku: algorytm wykonuje dokładnie $n$ operacji (tylko jedna pętla!). Działa błyskawicznie, a zamiast wielkiej tablicy pamięta tylko dwie zmienne: `kandydat` i `licznik`.

#### Warsztat i praca własna w klasie (ok. 45 min)

**1. Pułapka algorytmu (Zadanie problemowe dla uczniów)**

Uczniowie analizują działanie powyższego pseudokodu dla ciągu: `[1, 2, 3]`.

- Dla `1`: `kandydat = 1`, `licznik = 1`
    
- Dla `2`: `licznik` spada do `0`
    
- Dla `3`: `licznik == 0`, więc `kandydat = 3`, `licznik = 1`
    
    Program kończy działanie i twierdzi, że kandydatem jest `3`. Czy `3` jest liderem ciągu `[1, 2, 3]`? Nie, bo występuje tylko raz, a powinien co najmniej 2 razy ($\frac{3}{2} = 1.5$).
    

**Zadanie 1 na lekcji:** Napisz drugą część programu (weryfikację). Twój kod musi wziąć wskazanego `kandydata`, przejść przez ciąg jeszcze raz jedną prostą pętlą, policzyć jego faktyczne wystąpienia i ostatecznie odpowiedzieć `TAK` (jeśli to prawdziwy lider) lub `NIE`.

**Zadanie 2 na lekcji:**

Dany jest ciąg $n$ liczb ($n \le 100\ 000$). Wiemy, że liczby te mogą przyjmować wyłącznie wartości `1`, `2` lub `3`. Napisz program, który znajdzie lidera tego ciągu, używając techniki **zliczania elementów** (tablicy licznikowej o rozmiarze 4). Porównaj liczbę operacji tego rozwiązania z algorytmem Boyera-Moore'a.

### Zadania domowe

#### Zadanie 1: Wybory w Bajtocji

**Treść:** W parlamencie Bajtocji znajduje się $n$ posłów. Każdy poseł należy do pewnej partii oznaczonej numerem identyfikacyjnym. Znajdź numer partii, która posiada większość absolutną (czyli ma ściśle więcej niż $\frac{n}{2}$ posłów). Jeśli żadna partia nie ma takiej większości, wypisz `-1`.

**Ograniczenia:**

- $1 \le n \le 500\ 000$
    
- Identyfikatory partii to liczby całkowite z przedziału $[1, 10^9]$.
    
- _Wymóg:_ Rozwiązanie musi działać w czasie liniowym $O(n)$ i używać pamięci $O(1)$ (stałej), co oznacza, że nie wolno tworzyć tablicy o rozmiarze miliard.
    

**Przykłady:**

- _Wejście:_ `5` oraz ciąg `102 7 102 102 5` -> _Wyjście:_ `102` (występuje 3 razy na 5 miejsc, $3 > 2.5$).
    
- _Wejście:_ `4` oraz ciąg `55 20 55 20` -> _Wyjście:_ `-1` (wartość 55 występuje dokładnie 2 razy, a $2$ nie jest ściśle większe od $\frac{4}{2} = 2$).
    

#### Zadanie 2: Połowiczny lider

**Treść:** Dany jest ciąg $n$ liczb całkowitych, gdzie $n$ jest **liczbą parzystą**. Szukamy elementu, który występuje w ciągu **dokładnie** $\frac{n}{2}$ razy. Napisz efektywny algorytm, który sprawdzi, czy taki element istnieje. Jeśli tak – wypisz ten element, jeśli nie – wypisz `NIE`.

**Ograniczenia:**

- $2 \le n \le 200\ 000$ (gdzie $n \pmod 2 = 0$)
    
- Elementy ciągu należą do przedziału $[1, 10^6]$.
    

**Przykłady:**

- _Wejście:_ `6` oraz ciąg `4 1 4 2 9 4` -> _Wyjście:_ `4` (występuje dokładnie 3 razy, czyli dokładnie $\frac{6}{2}$).
    
- _Wejście:_ `4` oraz ciąg `7 7 7 2` -> _Wyjście:_ `NIE` (liczba 7 występuje 3 razy, a to nie jest dokładnie $\frac{4}{2} = 2$).