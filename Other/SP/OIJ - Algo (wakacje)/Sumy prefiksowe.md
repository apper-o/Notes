### Temat: Sumy prefiksowe – Błyskawiczne zapytania o przedziały

#### Wstęp teoretyczny i analiza operacji (ok. 45 min)

**1. Szybkość programów – przypomnienie**

Zajęcia rozpoczynamy od krótkiego przypomnienia kluczowej zasady z poprzedniej lekcji: limit operacji dla programu wynosi zazwyczaj kilkadziesiąt milionów na sekundę. Następnie pytamy grupę, kto pisze w Pythonie, a kto w C++, i zapowiadamy realizację algorytmu w pseudokodzie.

**2. Sformułowanie problemu**

Dany jest ciąg liczb całkowitych $A = (a_1, a_2, \dots, a_n)$.

Otrzymujemy $q$ zapytań. Każde zapytanie składa się z pary indeksów $l$ oraz $r$, gdzie $1 \le l \le r \le n$. Celem jest obliczenie sumy elementów ciągu na przedziale od indeksu $l$ do $r$:

$$S(l, r) = \sum_{i=l}^{r} a_i$$

**3. Naiwne podejście i liczenie operacji**

W klasycznym podejściu dla każdego zapytania uruchamiamy pętlę iterującą od $l$ do $r$.

- _Pseudokod:_
    
    Plaintext
    
    ```
    wczytaj l, r
    suma = 0
    dla i od l do r:
        suma = suma + A[i]
    wypisz suma
    ```
    
- _Analiza złożoności:_ W najgorszym przypadku, gdy zapytanie obejmuje cały ciąg ($l = 1$, $r = n$), jedno zapytanie wymaga $n$ operacji. Dla $q$ zapytań całkowita liczba operacji wynosi $n \cdot q$.
    
- _Wniosek:_ Jeśli $n = 100\ 000$ oraz $q = 100\ 000$, program wykona $10^{10}$ operacji (10 miliardów). Znacznie przekracza to limit jednej sekundy.
    

**4. Optymalizacja – Algorytm sum prefiksowych**

Wprowadzamy strukturę pomocniczą: tablicę sum prefiksowych $P$ o rozmiarze $n + 1$.

Element $P_k$ definiujemy jako sumę pierwszych $k$ elementów ciągu $A$:

$$P_0 = 0$$

$$P_k = \sum_{i=1}^{k} a_i \quad \text{dla } 1 \le k \le n$$

Tablicę $P$ można skonstruować w czasie $O(n)$ wykorzystując zależność rekurencyjną:

$$P_k = P_{k-1} + a_k$$

**5. Odpowiedź w czasie stałym**

Mając przygotowaną tablicę $P$, sumę dowolnego przedziału $[l, r]$ wyznaczamy przy pomocy jednego działania odejmowania:

$$\sum_{i=l}^{r} a_i = P_r - P_{l-1}$$

Wyjaśniamy rolę indeksu zerowego: inicjalizacja $P_0 = 0$ eliminuje konieczność stosowania instrukcji warunkowych dla zapytań rozpoczynających się od $l = 1$.

Całkowita liczba operacji wynosi teraz $n$ (przygotowanie) $+ q$ (odpowiedzi), czyli $200\ 000$. Program wykona się w ułamek sekundy.

#### Warsztat i praca własna w klasie (ok. 45 min)

Uczniowie realizują zadania, prowadzący nadzoruje poprawność implementacji oraz typy zmiennych (w C++ konieczność użycia `long long` dla tablicy sum).

**Zadanie 1: Klasyczna implementacja**

Dany jest ciąg $n$ liczb ($n \le 10^5$) oraz $q$ zapytań ($q \le 10^5$). Dla każdego zapytania $(l, r)$ wypisz sumę elementów $\sum_{i=l}^{r} a_i$. Elementy ciągu $a_i \in [1, 10^4]$.

_Cel:_ Przekucie pseudokodu na działający kod w C++ lub Pythonie. Zrozumienie indeksowania.

**Zadanie 2: Zliczanie wystąpień na przedziale**

Dany jest ciąg binarny $B$ długości $n$ ($n \le 10^5$), w którym $b_i \in \{0, 1\}$. Odpowiedz na $q$ zapytań postaci $(l, r)$: ile zer znajduje się na zadanym przedziale?

_Wskazówka (do dyskusji na forum):_ Jak zmodyfikować ciąg wejściowy przed policzeniem sum prefiksowych, aby suma przedziału wskazywała liczbę zer? Należy przekształcić wszystkie zera na jedynki, a jedynki na zera.

#### Zadanie domowe (Format zadań OIJ / Szkopuł)

Poniżej znajdują się trzy zadania w formule konkursowej (OIJ), bazujące na optymalizacji zapytań na ciągach.

**Zadanie 1: Kontrola biletów**

Dany jest ciąg $n$ wagonów pociągu. W każdym wagonie $i$ znajduje się $w_i$ pasażerów bez biletu. Konduktor wykonuje $q$ inspekcji. Każda inspekcja dotyczy przedziału wagonów od $l$ do $r$. Napisz program, który dla każdej inspekcji wyznaczy łączną liczbę pasażerów bez biletu na wskazanym przedziale.

_Ograniczenia:_ $1 \le n, q \le 5 \cdot 10^5$, $0 \le w_i \le 10^3$. Wymagana złożoność czasowa: $O(n + q)$.

**Zadanie 2: Indeks równowagi**

Dany jest ciąg liczb całkowitych $A$ o długości $n$. Należy znaleźć taki indeks $k$ ($1 \le k \le n$), dla którego suma elementów po lewej stronie równa się sumie elementów po prawej stronie. Formalnie, szukamy $k$, dla którego:

$$\sum_{i=1}^{k-1} a_i = \sum_{i=k+1}^{n} a_i$$

Jeśli taki indeks nie istnieje, program powinien wypisać `-1`. Jeśli istnieje kilka, należy wypisać najmniejszy z nich. Użyj sum prefiksowych, aby zweryfikować każdy potencjalny indeks $k$ w czasie $O(1)$.

_Ograniczenia:_ $1 \le n \le 10^6$. Wymagana złożoność czasowa: $O(n)$.

**Zadanie 3: Maksymalny zysk**

Dany jest ciąg $n$ dziennych notowań giełdowych, reprezentujących dzienny zysk lub stratę (wartości całkowite $a_i \in [-10^4, 10^4]$). Znajdź taki podciąg spójny (przedział od $l$ do $r$), którego suma elementów jest największa z możliwych.

Wykorzystaj fakt, że $\sum_{i=l}^{r} a_i = P_r - P_{l-1}$. Aby zmaksymalizować tę różnicę dla ustalonego $P_r$, należy odjąć od niej najmniejszą dotychczasową wartość $P_{l-1}$.

_Ograniczenia:_ $1 \le n \le 10^6$. Wymagana złożoność czasowa: $O(n)$. Rozwiązanie w $O(n^2)$ z użyciem sum prefiksowych i podwójnej pętli nie otrzyma pełnej punktacji.

# Zadanie domowe
### Zadanie 1: Kontrola biletów

**Wejście:**
W pierwszej linii wejścia znajdują się dwie liczby całkowite $n$ oraz $q$ oznaczające odpowiednio liczbę wagonów i liczbę inspekcji.

W drugiej linii znajduje się ciąg $n$ liczb całkowitych $w_i$, określających liczbę pasażerów bez biletu w poszczególnych wagonach.

Kolejne $q$ linii zawiera po dwie liczby całkowite $l$ oraz $r$, oznaczające przedziały sprawdzane przez konduktora.

```
5 3
2 0 4 3 1
1 3
2 5
4 4
```

**Wyjście:**
Program powinien wypisać $q$ wierszy. W każdym z nich powinna znaleźć się jedna liczba całkowita – łączna liczba pasażerów bez biletu na sprawdzanym przedziale.

```
6
8
3
```

_(Wyjaśnienie: Dla zapytania (1, 3) sumujemy wagony od pierwszego do trzeciego: **2 + 0 + 4 = 6**. Dla zapytania (4, 4) sumujemy tylko czwarty wagon: **3**)._

### Zadanie 2: Indeks równowagi

**Wejście:**

W pierwszej linii wejścia znajduje się liczba całkowita $n$ oznaczająca długość ciągu.

W drugiej linii znajduje się $n$ liczb całkowitych $a_i$.

**Przykład 1 (Istnieje indeks równowagi):**

Plaintext

```
7
-3 2 4 -1 2 1 0
```

**Wyjście 1:**

Plaintext

```
4
```

_(Wyjaśnienie: Dla $k = 4$, wartość elementu wynosi **-1**. Suma elementów po lewej stronie to: **-3 + 2 + 4 = 3**. Suma elementów po prawej stronie to: **2 + 1 + 0 = 3**. Sumy są równe)._

**Przykład 2 (Brak indeksu równowagi):**

Plaintext

```
3
1 2 3
```

**Wyjście 2:**

Plaintext

```
-1
```

### Zadanie 3: Maksymalny zysk

**Wejście:**

W pierwszej linii wejścia znajduje się liczba całkowita $n$ oznaczająca liczbę dni notowań.

W drugiej linii znajduje się $n$ liczb całkowitych $a_i$ reprezentujących zysk lub stratę z poszczególnych dni.

Plaintext

```
8
-2 1 -3 4 -1 2 1 -5
```

**Wyjście:**

Program powinien wypisać jedną liczbę całkowitą, oznaczającą maksymalną sumę spójnego podciągu.

Plaintext

```
6
```

_(Wyjaśnienie: Najbardziej zyskowny spójny fragment notowań zaczyna się czwartego dnia i kończy siódmego: **4 + (-1) + 2 + 1 = 6**)._