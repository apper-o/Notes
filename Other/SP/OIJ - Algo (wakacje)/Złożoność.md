### Temat: Szybkość działania programów – Jak nie przeciążyć komputera?

#### Wstęp i luźna dyskusja (ok. 45 min)

**1. Interakcja na start (Poznajmy się)**
Zaczynamy od luźnej rozmowy, przypominając, że są wakacje i nikt nie będzie tu nikogo oceniał. Zadajemy uczniom kluczowe pytanie techniczne:

> _"Zanim zaczniemy – w jakich językach programujecie? Kto pisze w C++, a kto w Pythonie?"_

- **Instrukcja dla prowadzącego:** Jeśli grupa jest mieszana, zapowiedz, że kluczowe algorytmy będziecie zapisywać w postaci uniwersalnego **pseudokodu**, tak aby każdy, niezależnie od języka, wszystko zrozumiał.

**2. Ile to jest "szybko"? (Wykład przez dyskusję)**
Pytamy uczniów, jak sądzą, ile operacji komputer potrafi wykonać w ciągu jednej sekundy. Wyjaśniamy prostą, praktyczną zasadę bez wchodzenia w definicje notacji wielkiego $O$:

- Większość platform konkursowych daje programom **1 sekundę** na wykonanie limitu.
- Nasza magiczna granica to **kilkadziesiąt milionów operacji** (bezpiecznie przyjmujemy ok. $5 \times 10^7$ do $10^8$ dla C++, w Pythonie nieco mniej). Jeśli nasz algorytm przekroczy tę liczbę dla maksymalnych danych, dostaniemy błąd przekroczenia limitu czasu (TLE).

**3. Problem otwierający: Pary o sumie nieparzystej**
Dajemy uczniom zadanie do wspólnego przemyślenia (idziemy bardzo wolno, rysując na tablicy):

> _Mamy ciąg $n$ liczb. Chcemy dowiedzieć się, ile jest par liczb, których suma jest nieparzysta._

- **Podejście A (Kwadratowe):** Sprawdzamy każdą możliwą parę (każdy z każdym).
    - _Pseudokod:_
        Plaintext
        ```
        wynik = 0
        dla i od 1 do n:
            dla j od i+1 do n:
                jeśli (A[i] + A[j]) jest nieparzyste:
                    wynik = wynik + 1
        ```
        
    - _Liczymy operacje:_ Jeśli $n = 100\ 000$, to pętla w pętli wykona około $\frac{n^2}{2}$ sprawdzeń. To daje $\frac{10^{10}}{2} = 5\ 000\ 000\ 000$ (5 miliardów) operacji.
    - _Wniosek uczniów:_ 5 miliardów > kilkadziesiąt milionów. Program nie zadziała w 1 sekundę.
        
- **Podejście B (Sprytne zliczanie reszt):** Pytamy uczniów: _Kiedy suma dwóch liczb jest nieparzysta?_
    - _Oczekiwana odpowiedź:_ Gdy jedna jest parzysta, a druga nieparzysta.
    - _Rozwiązanie:_ Zamiast łączyć ich w pary pętlami, wystarczy przejść przez ciąg **tylko raz**, policzyć ile jest liczb parzystych (`parzyste`), a ile nieparzystych (`nieparzyste`). Każda parzysta z każdą nieparzystą stworzy poprawną parę.
    - _Wynik:_ `parzyste * nieparzyste`.
    - _Liczymy operacje:_ Jedna pętla po ciągu o długości $n$ to dokładnie $n$ operacji. Dla $n = 100\ 000$ to zaledwie sto tysięcy operacji! Komputer wykona to w mgnieniu oka.

#### Warsztat i praca własna (ok. 45 min)

W tej części pokazujemy uczniom platformę **Szkopuł** (szkopul.edu.pl), która jest głównym narzędziem w polskich konkursach informatycznych (OI/OIJ).

**1. Pokaz Szkopuła (Wspólnie z prowadzącym):**
- Logujemy się, pokazujemy, jak wygląda treść zadania.
- Zwracamy szczególną uwagę na sekcję **"Ograniczenia"** (gdzie podany jest czas np. 1.00s oraz maksymalna wielkość $n$).
- Tłumaczymy, że to właśnie z wielkości $n$ na wejściu wnioskujemy, czy nasze rozwiązanie może robić "każdy z każdym", czy musimy szukać sprytniejszego sposobu.

**2. Zadania do samodzielnego przemyślenia / zaprogramowania:**

- **Zadanie 1: Ile operacji?**
    Dany jest algorytm w pseudokodzie:
    ```
    wczytaj n
    dla i od 1 do n:
        wczytaj x
        jeśli x > 10:
            wypisz x
    ```
    
    Dla $n = 5\ 000\ 000$ ile operacji wykona ten program? Czy zmieści się w 1 sekundzie?
    
- **Zadanie 2: Problem trzech liczb**
    Mamy ciąg $n$ liczb ($n \le 2000$). Chcemy sprawdzić, czy istnieją w nim _trzy_ takie liczby, których suma wynosi dokładnie 100. Czy rozwiązanie sprawdzające trzy pętle (każda z każdą) zmieści się w limicie kilkudziesięciu milionów operacji?
    
    _(Podpowiedź: $2000^3 = 8\ 000\ 000\ 000$, czyli za dużo. Jak można to przyspieszyć?)_



# Zadania dodatkowe
### Zadanie 1: Bilans handlowy

**Treść zadania:**

Młody przedsiębiorca Bajtazar prowadzi sklepik z grami komputerowymi. Przez $n$ kolejnych dni zapisywał swoje codzienne zyski lub straty jako liczby całkowite (zyski to liczby dodatnie, straty to liczby ujemne). Napisz program, który wczyta liczbę dni oraz bilans z każdego dnia, a następnie odpowie na dwa pytania:

1. Przez ile dni Bajtazar był „na plusie” (zysk > 0)?
    
2. Jaki był jego całkowity końcowy zysk lub strata po $n$ dniach?
    

**Ograniczenia:**

- $1 \le n \le 1\ 000\ 000$ (jeden milion dni)
    
- Każdy dzienny bilans to liczba z przedziału $[-1000, 1000]$.
    

**Wskazówka dla prowadzącego:**

Zwróć uwagę uczniów na $n = 1\ 000\ 000$. Jeśli napiszą jedną pętlę, która przechodzi przez te dane raz, program wykona milion operacji i zadziała w mgnieniu oka. Pokazuje to, że operacje liniowe są niezwykle szybkie.

### Zadanie 2: Poszukiwacze zaginionej pary

**Treść zadania:**

Dany jest ciąg $n$ różnych liczb całkowitych oraz jedna liczba docelowa $X$. Tworzymy grę: musisz sprawdzić, czy w tym ciągu istnieją **dwie** takie liczby, których suma wynosi dokładnie $X$. Jeśli tak – wypisz `TAK`, jeśli nie – wypisz `NIE`.

**Ograniczenia (Dwa warianty do dyskusji):**

- **Wariant bezpieczny:** $n \le 2000$. Tutaj podwójna pętla (każdy z każdym) wykona około $2000^2 / 2 = 2\ 000\ 000$ operacji. Zmieści się w limitach? Tak!
    
- **Wariant trudny:** $n \le 100\ 000$. Podwójna pętla da $10^{10}$ operacji (za dużo!).
    

**Wskazówka dla prowadzącego:**

To świetny moment na "pogadankę". Zapytaj ich: _„Jak zmienić kod dla wariantu trudnego, wykorzystując tablicę zliczeń (pomysł z lekcji 1) zamiast pętli w pętli?”_.

_(Oczekiwany wniosek: Dla każdej wczytanej liczby $A[i]$ sprawdzamy, czy w naszej tablicy zliczeń zaznaczyliśmy już wcześniejsze wystąpienie liczby $X - A[i]$)._

### Zadanie 3: Strażnik hasła !!!

**Treść zadania:**

System bezpieczeństwa w Bajtocji wymaga, aby każde hasło użytkownika składało się wyłącznie z małych liter alfabetu angielskiego i spełniało „warunek różnorodności”. Hasło jest bezpieczne wtedy i tylko wtedy, gdy żadna litera nie występuje w nim częściej niż $K$ razy. Napisz program, który sprawdzi, czy podane hasło spełnia ten warunek. Jeśli tak, wypisz `BEZPIECZNE`. W przeciwnym wypadku wypisz `ALARM`.

**Format wejścia:**
W pierwszej linii dwie liczby: długość hasła $n$ oraz maksymalna liczba powtórzeń $K$.

W drugiej linii jedno słowo składające się z $n$ małych liter.

**Ograniczenia:**
- $1 \le n \le 500\ 000$
- $1 \le K \le n$

**Wskazówka dla prowadzącego:**

Idealne zadanie na utrwalenie wiadomości. Zamiast porównywać każdą literę z każdą inną ($O(n^2)$), uczniowie powinni założyć tablicę licznikową dla 26 liter, przejść przez słowo raz, zwiększać liczniki i na bieżąco (lub na koniec) sprawdzić, czy któryś licznik nie przekroczył wartości $K$.


#### Zadanie domowe (3 zadanka ze Szkopuła)
1. Zliczacz liter
2. Anagramy
3. Przyciski
Bajtek znalazł ciekawą zabawkę. Zabawka ta posiada $n + 1$ przycisków. Nad każdym z pierwszych $n$ przycisków znajduje się licznik, początkowo wskazujący zero. Naciśnięcie przycisku pod licznikiem zwiększa wartość wyświetlaną na nim o 1.

Zabawka szybko znudziłaby Bajtka, gdyby nie specyficzne działanie $(n + 1)$-go przycisku. Po jego użyciu wszystkie liczniki zaczynają pokazywać najwyższą wartość, jaka do tej pory pojawiła się na którymkolwiek z liczników. Na przykład, jeśli $n = 5$, a liczniki wskazują odpowiednio wartości $1, 2, 3, 4, 2$, to po naciśnięciu $(n + 1)$-go przycisku, wszystkie liczniki będą wskazywać $4$.

Znając sekwencję naciśniętych przez Bajtka przycisków, należy określić końcowe wartości wszystkich liczników.

### Dane wejściowe
Pierwsza linia zawiera dwie liczby całkowite $n, m$ ($1 \leq n, m \leq 10^6$), określające odpowiednio liczbę liczników oraz liczbę wykonanych operacji.

Druga linia zawiera $m$ liczb całkowitych $a_1, a_2, \dots, a_m$ ($1 \leq a_i \leq n + 1$), reprezentujących numery kolejno naciskanych przycisków.

### Dane wyjściowe
Jedna linia zawierająca $n$ liczb całkowitych oddzielonych pojedynczą spacją, wskazujących wartości na poszczególnych licznikach po zakończeniu sekwencji operacji.

### Przykłady

Dla danych wejściowych:

**5 7**

**3 4 4 6 1 4 4**

Poprawny wynik:

**3 2 2 4 2**

Dla danych wejściowych:

**7 10**

**1 1 1 8 1 1 1 8 2 7**

Poprawny wynik:

**6 7 6 6 6 6 7**

Dla danych wejściowych:

**8 10**

**1 9 2 9 3 9 4 9 5 9**

Poprawny wynik:

**5 5 5 5 5 5 5 5**