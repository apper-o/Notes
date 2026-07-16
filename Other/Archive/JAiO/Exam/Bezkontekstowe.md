# Tworzenie 

To całkowicie normalne, że przy tego typu zadaniach można utknąć na piętnaście minut lub dłużej. Języki bezkontekstowe wymagają przejścia z myślenia liniowego ("litera po literze") na myślenie **strukturalne i hierarchiczne**.

Projektowanie gramatyk bezkontekstowych (CFG) staje się proste, gdy zamiast zgadywać reguły metodą prób i błędów, zastosujesz **systematyczny algorytm podejścia**. Oto 4-krokowy schemat, który zawsze pozwala znaleźć właściwą odpowiedź:

## Krok 1: Zdefiniuj "Klocki Budulcowe" (Niezmienniki)

Zamiast patrzeć na cały alfabet, spójrz na warunek zadania i znajdź **minimalną, niepodzielną jednostkę**, która zachowuje parzystość lub strukturę.

- W zadaniu z parzystymi pozycjami kluczem było zauważenie, że pozycje (parzysta/nieparzysta) są sztywno związane z **parami znaków**. Twoim klockiem nie była litera $a$ czy $b$, ale bloki: $aa, bb, ab, ba$.
    
- W zadaniu o stosunku $2:1$ (dwa razy więcej $a$ niż $b$) Twoim niezmiennikiem była paczka składająca się z trzech elementów: dwóch $a$ i jednego $b$.
    

## Krok 2: Ustal "Bilans" i wprowadź stany logiczne

Większość zadań na MIMUW opiera się na jakiejś formie równowagi (bilansu). Przypisz zmiennym nieterminalnym ($S, A, B$) konkretne, matematyczne role (tzw. niezmienniki stanowe):

- **$S$** – stan idealnej równowagi (bilans = 0).
    
- **$A$** – stan długu/nadwyżki w jedną stronę (np. o jeden klocek $ab$ więcej, bilans = $+1$).
    
- **$B$** – stan długu/nadwyżki w drugą stronę (np. o jeden klocek $ba$ więcej, bilans = $-1$).
    

Gdy nadasz zmiennym te role, pisanie reguł staje się czystą arymetką. Jeśli $A$ ma mieć bilans $+1$, to reguła $A \to S \cdot [ab]$ jest logiczna, bo $0 + 1 = 1$.

## Krok 3: Zastosuj strategię "Wdmuchiwania $S$" (Przeplot)

Najczęstszym błędem (który sam na początku popełniłeś przy permutacjach $Saab$) jest blokowanie zmiennej generującej na skrajnych pozycjach. Gramatyki bezkontekstowe potrafią rozwijać słowo **od środka**.

Aby pozwolić na dowolny przeplot, stosuj zasadę **"wdmuchiwania $S$ w każdą szczelinę"**.

Jeśli Twoim klockiem jest układ $a-a-b$, to poprawna reguła bezkontekstowa musi wyglądać tak:

$$S \to S a S a S b S$$

Dzięki temu po wygenerowaniu szkieletu $aab$, masz pełną swobodę rozbudowywania słowa wewnątrz, pomiędzy literami, na początku i na końcu.

## Krok 4: Testuj skrajności (Złota Trójka)

Gdy masz już szkic gramatyki, zamiast losowych słów, przetestuj ją natychmiast na trzech krytycznych przypadkach:

1. **Słowo puste ($\varepsilon$):** Czy należy do języka? Jeśli tak, czy Twoje $S$ potrafi do niego zejść? (Zawsze sprawdzaj regułę $S \to \varepsilon$).
    
2. **Struktura sekwencyjna (klocek obok klocka):** Czy Twoja gramatyka potrafi wygenerować niezależne powtórzenia? (np. słowo $abab$ w zadaniu o bilansie). Jeśli nie, brakuje Ci reguły typu $S \to SS$ lub przejść przez stany pośrednie.
    
3. **Struktura zagnieżdżona (klocek w klocku):** Czy gramatyka potrafi obudować strukturę z zewnątrz? (np. słowo $abba$ lub $baab$). To testuje, czy poprawnie "wdmuchałeś" zmienne $S$ do wnętrza reguł.
    

Używając tej checklisty (Klocki $\to$ Bilans $\to$ Wdmuchiwanie $S$ $\to$ Testowanie), przestajesz błądzić po omacku, a konstrukcja gramatyki przypomina układanie klocków Lego o ściśle określonych wypustkach.