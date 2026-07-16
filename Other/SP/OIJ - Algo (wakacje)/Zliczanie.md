# Wstęp teoretyczny i aktywizacja (ok. 45 min)

Cel: Przedstawienie koncepcji tablic licznikowych (ang. frequency arrays) jako mechanizmu redukcji złożoności czasowej z $O(n^2)$ lub $O(n \log n)$ do $O(n)$.

## 1. Problem otwierający (Wykład)
Wyobraźmy sobie ciąg $A = (a_1, a_2, \dots, a_n)$, w którym $n = 10^6$, a każdy element $a_i \in [0, 100]$. Uczniowie mają za zadanie określić, która wartość pojawia się najczęściej.
- Dyskusja: Przechodzenie dwiema pętlami (każdy z każdym) to złożoność rzędu $O(n^2)$, co w tym wypadku oznacza $10^{12}$ operacji – rozwiązanie nie do przyjęcia w warunkach konkursowych. Sortowanie daje $O(n \log n)$, co jest lepsze, ale wciąż nieoptymalne.
## 2. Wprowadzenie tablic licznikowych
Dla danego ciągu wprowadzamy tablicę pomocniczą $C$ o rozmiarze $K+1$ (gdzie $K$ to maksymalna możliwa wartość w ciągu), zainicjowaną zerami.
Przechodzimy liniowo przez ciąg $A$ i dla każdego indeksu $i \in \{1, 2, \dots, n\}$ wykonujemy operację:
$$C[a_i] \leftarrow C[a_i] + 1$$
W ten sposób wartość $C[x]$ przechowuje dokładną liczbę wystąpień elementu $x$, czyli $|\{i : a_i = x\}|$.
- Złożoność: Czasowa wynosi $O(n + K)$, pamięciowa $O(K)$.
## 3. Zadanie do przemyślenia (Burza mózgów)
Pytanie do uczniów: Zliczanie liczb jest proste, ale jak użyć tej techniki do zliczenia wystąpień małych liter alfabetu łacińskiego w tekście? W tablicy nie możemy użyć litery jako indeksu wprost.

Oczekiwany wniosek: Należy wykorzystać kody ASCII znaków. Dla znaku c, jego indeksem w tablicy o rozmiarze 26 będzie wynik operacji c - 'a'.

---
## Zadania praktyczne na zajęcia (ok. 45 min)

### Zadanie 1: Palindromiczny anagram

**Treść zadania:**
Dany jest ciąg znaków $S = (s_1, s_2, \dots, s_n)$, gdzie każdy element $s_i \in \{a, b, \dots, z\}$. Należy zdeterminować, czy istnieje taka permutacja elementów ciągu $S$, która tworzy palindrom. Jeśli taka permutacja istnieje, program powinien zwrócić wartość logiczną prawda (np. `TAK`), w przeciwnym razie fałsz (`NIE`).

**Ograniczenia:**
- $1 \le n \le 10^6$

**Wskazówka algorytmiczna:**
Aby z ciągu znaków można było ułożyć palindrom, co najwyżej jeden znak może występować nieparzystą liczbę razy (w przypadku $n$ nieparzystego). Dla $n$ parzystego, wszystkie znaki muszą posiadać parzystą liczbę wystąpień. Algorytm wymaga pojedynczego przejścia po ciągu $S$ w celu inkrementacji wartości w tablicy zliczeń wielkości 26, a następnie weryfikacji liczby nieparzystych wartości w tej tablicy.

**Złożoność:**
- Czasowa: $O(n)$
- Pamięciowa: $O(|\Sigma|)$, gdzie rozmiarem alfabetu $|\Sigma| = 26$.

### Zadanie 2: Najmniejsza brakująca wartość (MEX)
**Treść zadania:**
Dany jest ciąg $A = (a_1, a_2, \dots, a_n)$, dla którego $\forall i \in \{1, \dots, n\} : a_i \in \mathbb{N} \cup \{0\}$. Zdefiniujmy funkcję $\text{MEX}(A)$ (Minimum Excluded) jako najmniejszą nieujemną liczbę całkowitą, która nie należy do zbioru elementów ciągu $A$. Wyznacz wartość $\text{MEX}(A)$.

**Ograniczenia:**
- $1 \le n \le 10^6$
- $0 \le a_i \le 10^6$

**Wskazówka algorytmiczna:**
Ze względu na ograniczone uniwersum wartości wejściowych, możliwe jest zastosowanie tablicy licznikowej $C$ o rozmiarze $\max(A) + 2$, zainicjowanej wartościami zerowymi. W czasie $O(n)$ należy zliczyć wystąpienia poszczególnych elementów $a_i$. Wartość $\text{MEX}(A)$ to najmniejszy indeks $j \ge 0$, dla którego zachodzi warunek $C[j] = 0$.

**Złożoność:**
- Czasowa: $O(n + \max(A))$
- Pamięciowa: $O(\max(A))$

### Zadanie 3: Rozdzielność zbiorów (Zastosowanie logiczne)
Dane są dwa zbiory liczb całkowitych $X$ i $Y$ (w postaci tablic o długościach $n, m \le 10^5$). Wartości elementów należą do przedziału $[0, 10^6]$. Sprawdź w czasie $O(n + m + \max(X \cup Y))$, czy zbiory te mają część wspólną ($X \cap Y \neq \emptyset$).

---
## Zadanie domowe

### Zadanie 1: Unikalne wartości i optymalizacja wejścia/wyjścia

Dany jest ciąg $A$ o długości $n \le 10^6$, gdzie $\forall i: a_i \in [0, 10^6]$.

1. Znajdź liczbę takich elementów, dla których zachodzi dokładnie jedno wystąpienie ($C[a_i] = 1$).
2. Wypisz te elementy w porządku rosnącym.
3. Wymóg: Ponieważ wejście jest bardzo duże, zastosuj w swoim języku programowania metody szybkiego wczytywania i wypisywania danych (np. wyłączenie synchronizacji w C++ czy stosowanie odpowiednich klas w Javie).

### Zadanie 2: Odwracanie wagonów (Stos i Kolejka)

**Treść zadania:**
Na stację kolejową wjeżdża pociąg złożony z $n$ ponumerowanych wagonów w kolejności $(1, 2, 3, \dots, n)$. Maszynista ma do dyspozycji dwa tory manewrowe:

1. **Tor A (działa jak Kolejka):** Wagony wjeżdżają na niego jeden za drugim i mogą z niego wyjechać tylko w takiej kolejności, w jakiej wjechały.
2. **Tor B (działa jak Stos):** Ślepy tor. Wagony wjeżdżają na niego jeden za drugim, ale linia kończy się ścianą. Oznacza to, że wagon, który wjechał tam jako ostatni, musi wyjechać jako pierwszy, aby odblokować pozostałe.

Twój program otrzymuje na wejściu liczbę $n$ oraz oczekiwaną końcową kolejność wagonów, w jakiej pociąg ma opuścić stację. Napisz algorytm (w postaci pseudokodu lub opisu krokowego), który zdecyduje, na które tory kierować kolejne wagony, aby uzyskać żądany porządek. Jeśli ułożenie wagonów w dany sposób jest niemożliwe, program powinien wypisać `NIE`.

**Ograniczenia:**

- $1 \le n \le 100\ 000$
- _Wymóg wydajności:_ Każdy wagon może wjechać i wyjechać z toru maksymalnie raz. Twój algorytm powinien wykonać łącznie około $n$ operacji (złożoność liniowa), aby grupa kilkudziesięciu tysięcy wagonów nie zablokowała stacji na zbyt długo.

4
4 1 2 3
TAK

### Zadanie 3: System biletowy i oszuści (Zliczanie i Złożoność)

**Treść zadania:**

Organizujesz wielki letni festiwal muzyczny, na który wejście jest biletowane. Każdy bilet ma swój unikalny kod numeryczny. Ponieważ system rezerwacyjny miał awarię, podejrzewasz, że niektórzy nieuczciwi uczestnicy sklonowali kody biletów i sprzedali je wielokrotnie.

Na wejściu bramkarz zapisał do bazy danych ciąg $n$ numerów biletów, które zostały zeskanowane w kolejności przychodzenia ludzi. Napisz program, który:

1. Wskaże, ile unikalnych (różnych) biletów pomyślnie przeszło przez bramkę.
    
2. Wypisze numer biletu, który został sfałszowany największą liczbę razy (pojawił się w bazie najczęściej). Jeśli jest kilka takich biletów, wypisz dowolny z nich.
    

**Ograniczenia:**
- $1 \le n \le 500\ 000$ (pół miliona zeskanowanych biletów)
- Numery biletów to liczby całkowite z przedziału $[1, 1\ 000\ 000]$.
- _Wymóg wydajności:_ Rozwiązanie sprawdzające każdy bilet z każdym innym za pomocą pętli w pętli wygeneruje zbyt wiele operacji i zawiesi komputer przy wejściu. Zaprojektuj rozwiązanie liniowe, które wykona tylko jedno przejście po tablicy danych, wykorzystując technikę **zliczania elementów**.

7
15 42 15 7 42 15 99

4
15

---
## Zapasowe zagadnienia (Zliczanie elementów)
Oto dodatkowe, zaawansowane koncepcje, które stanowią naturalne rozszerzenie tematu tablic licznikowych i sprawdzą się jako rozwinięcie lekcji:

1. Sortowanie przez zliczanie (Counting Sort)
- Koncepcja: Wykorzystanie tablicy zliczeń do stabilnego posortowania ciągu $A = (a_1, \dots, a_n)$, gdzie $\forall i: a_i \in [0, K]$.
- Formalizacja: Po wyznaczeniu standardowej tablicy zliczeń $C$, przekształcamy ją w tablicę sum prefiksowych:
- $$C'[x] = \sum_{j=0}^{x} C[j]$$
- Wartość $C'[x]$ wskazuje docelową pozycję ostatniego wystąpienia elementu $x$ w posortowanej tablicy wynikowej $B$. Iterując po ciągu $A$ od końca (co gwarantuje stabilność sortowania), przypisujemy $B[C'[a_i]] \leftarrow a_i$ oraz dekrementujemy $C'[a_i]$.
- Złożoność: Czasowa i pamięciowa $\mathcal{O}(n + K)$.

1. Utrzymywanie stanu w oknie przesuwnym (Gąsienica)
- Koncepcja: Dynamiczne aktualizowanie tablicy zliczeń dla zmieniającego się przedziału.
- Problem analityczny: Znalezienie najdłuższego spójnego podciągu (przedziału indeksów $[L, R]$), który zawiera co najwyżej $m$ unikalnych wartości.
- Rozwiązanie: Przesuwamy prawy wskaźnik $R$, aktualizując tablicę zliczeń $C[a_R]$. Jeśli po dodaniu $a_R$ liczba dodatnich elementów w $C$ przekracza $m$, zaczynamy przesuwać lewy wskaźnik $L$. Dekrementujemy $C[a_L]$ aż do momentu, w którym warunek $|\{a_i : i \in [L, R]\}| \le m$ zostanie ponownie spełniony.
- Złożoność: Czasowa $\mathcal{O}(n)$, ponieważ wskaźniki $L$ i $R$ przemieszczają się tylko w prawą stronę, wykonując łącznie co najwyżej $2n$ kroków.

1. Problem dużej dziedziny (Wprowadzenie do struktur słownikowych)
- Koncepcja: Krótka dyskusja heurystyczna o tym, co zrobić, gdy domena wartości jest zbyt duża dla zwykłej tablicy, na przykład $a_i \in [0, 10^9]$, ale $n \le 10^5$.
- Wniosek: Ukazanie ograniczeń bezpośredniego adresowania w pamięci. Wprowadzenie struktur słownikowych jako uogólnienia tablicy zliczeń (np. opartych na zrównoważonych drzewach BST ze złożonością operacji $\mathcal{O}(\log n)$ lub tablicach mieszających z oczekiwanym czasem $\mathcal{O}(1)$). Alternatywnie, zapowiedź techniki kompresji współrzędnych.