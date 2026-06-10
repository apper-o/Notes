Oto zestawienie najważniejszych języków regularnych (REG) oraz nieregularnych. Klasa języków regularnych jest najbardziej restrykcyjną klasą w hierarchii Chomsky'ego – automaty skończone (DFA/NFA) nie posiadają żadnej pamięci zewnętrznej, mają jedynie skończoną liczbę stanów.

### Języki regularne (REG)

Te języki można rozpoznać za pomocą DFA, NFA, lub zapisać za pomocą wyrażenia regularnego. Opierają się na skończonym liczeniu (szczególnie modulo) oraz wyszukiwaniu wzorców.

- $L = \{w \in \{a,b\}^* : |w|_a \equiv 0 \pmod 2\}$
    
    _(Liczenie modulo: automat potrzebuje tylko skończonej liczby stanów do śledzenia reszty z dzielenia)._
    
- $L = \{a^n b^m : n, m \ge 0\}$
    
    _(Brak wymuszonej równości między $n$ i $m$: odpowiada wyrażeniu regularnemu $a^*b^*$)._
    
- $L = \{w \in \{a,b\}^* : w \text{ zawiera podciąg } aba\}$
    
    _(Wyszukiwanie wzorca: DFA pamięta w stanach maksymalnie $3$ ostatnio przeczytane litery)._
    
- $L = \{w \in \{a,b\}^* : |w|_a \le 100\}$
    
    _(Ograniczenie od góry: zbiór dozwolonych wartości jest skończony, automat wykorzystuje $101$ stanów)._
    
- **Każdy zbiór skończony.**
    
    _(Każdy język składający się ze skończonej liczby słów jest regularny)._
    

### Języki nieregularne (Nie-REG)

Te języki wymagają zapamiętania nieograniczonej ilości informacji (liczności, struktury), czego automat skończony nie potrafi zrobić z powodu zasady szufladkowej Dirichleta. Dowodzi się ich z Lematu o pompowaniu dla języków regularnych lub Twierdzenia Myhilla-Nerode'a.

- $L = \{a^n b^n : n \ge 0\}$
    
    _(Klasyczny przykład: wymaga nieograniczonego licznika)._
    
- $L = \{w \in \{a,b\}^* : |w|_a = |w|_b\}$
    
    _(Wymaga śledzenia bilansu między dwiema wartościami rosnącymi w nieskończoność)._
    
- $L = \{ww^R : w \in \{a,b\}^*\}$
    
    _(Palindromy: wymagają pamięci LIFO – stosu)._
    
- $L = \{ww : w \in \{a,b\}^*\}$
    
    _(Kopie: wymagają bufora kolejkowego FIFO)._
    
- $L = \{a^{n^2} : n \ge 0\}$
    
    _(Kwadraty: odległości między kolejnymi długościami słów rosną, co uniemożliwia "pompowanie" o stałą wartość)._
    
- $L = \{a^p : p \text{ jest liczbą pierwszą}\}$
    
    _(Liczby pierwsze: brak stałego okresu, pompowanie zawsze wygeneruje liczbę złożoną)._
    

### Użyteczne triki do zadań z dowodzenia (własności zamkniętości)

Klasa języków regularnych jest **ZAMKNIĘTA** na niemal wszystkie standardowe operacje. Jest to jej najpotężniejsza cecha w dowodach niewprost.

1. Suma ($L_1 \cup L_2$)
    
2. Przecięcie ($L_1 \cap L_2$)
    
3. Dopełnienie ($\overline{L}$) - _Dzięki determinizacji DFA wystarczy zamienić stany akceptujące z nieakceptującymi._
    
4. Różnica ($L_1 \setminus L_2$)
    
5. Konkatenacja ($L_1 L_2$)
    
6. Domknięcie Kleene'ego ($L^*$)
    
7. Odbicie lustrzane ($L^R$)
    
8. Homomorfizm i odwrotny homomorfizm
    

**Metoda dowodzenia z przecięcia:**

Jeśli chcesz udowodnić, że język $L$ nie jest regularny, przetnij go z dobrze dobranym językiem regularnym $R$.

_Przykład:_ Czy $L = \{w \in \{a,b\}^* : |w|_a = |w|_b\}$ jest regularny?

Załóżmy niewprost, że tak. Wtedy język $L \cap a^*b^*$ też musiałby być regularny (z zamkniętości na przecięcie).

Ale $L \cap a^*b^* = \{a^n b^n : n \ge 0\}$. Ten język nie jest regularny (co łatwo dowieść lematem). Sprzeczność. Zatem $L$ nie jest regularny.