Oto zestawienie najważniejszych języków bezkontekstowych (CFL) oraz niebezkontekstowych. Zestawienie to opiera się na kluczowych mechanizmach automatów ze stosem (niedeterminizm, zliczanie za pomocą stosu LIFO) oraz ich ograniczeniach.

### Języki bezkontekstowe (CFL)

Te języki można rozpoznać za pomocą niedeterministycznego automatu ze stosem (NPDA) lub zapisać gramatyką bezkontekstową.

- $L = \{a^n b^n : n \ge 0\}$
    
    _(Podstawowy język: jeden licznik, proste wpychanie i zdejmowanie)._
    
- $L = \{w \in \{a,b\}^* : |w|_a = |w|_b\}$
    
    _(Równa liczba symboli, kolejność dowolna: stos pamięta nadwyżkę jednego z symboli)._
    
- $L = \{ww^R : w \in \{a,b\}^*\}$
    
    _(Palindromy: stos wpycha pierwszą połowę, niedeterministycznie zgaduje środek, zdejmuje dopasowując drugą połowę)._
    
- $L = \{a^i b^j c^k : i = j \lor j = k\}$
    
    _(Alternatywa warunków: niedeterminizm na początku decyduje, którą równość sprawdzić)._
    
- $L = \{a^i b^j c^k : i \neq j \lor j \neq k\}$
    
    _(Dopełnienie $a^n b^n c^n$: niedeterministyczne sprawdzenie nierówności przynajmniej jednej pary)._
    
- $L = \{u v u^R : u, v \in \{a,b\}^*\}$
    
    _(Lokalne symetrie: niedeterministyczny wybór prefiksu $u$ i ignorowanie $v$ aż do zgadnięcia $u^R$)._

* 
$$L = \{a^n b^n c^m d^k : n, m \ge 1, \ k = m + n\}$$

**Czy $L$ jest bezkontekstowy?** Tak. Warunek $k = m + n$ możemy przepisać jako $k = n + m$. Gramatyka bezkontekstowa generuje najpierw parę zewnętrzną $a$ oraz $d$ ($n$ razy), a w środku parę wewnętrzną $b$ oraz $d$ ($m$ razy). To jest standardowy język bezkontekstowy.

### Języki niebezkontekstowe (Nie-CFL)

Te języki przekraczają możliwości pamięci LIFO (wymagają sprawdzania wielu zależności naraz, struktury kolejki FIFO lub pamiętania układu ponad dwóch zmiennych). Dowodzi się ich z Lematu o pompowaniu dla CFL, Lematu Ogdena lub z własności zamkniętości.

- $L = \{a^n b^n c^n : n \ge 0\}$
    
    _(Wymaga dwóch niezależnych liczników, automat ze stosem ma tylko jeden)._
    
- $L = \{ww : w \in \{a,b\}^*\}$
    
    _(Język powtórzeń/kopii: wymaga pamięci typu FIFO)._
    
- $L = \{a^i b^j c^k : i < j < k\}$
    
    _(Wymaga równoczesnego sprawdzenia dwóch ostrych nierówności między trzema blokami)._
    
- $L = \{a^n b^n c^m d^m : n, m \ge 0\}$ - **CFL** (Zwykłe złączenie dwóch niezależnych CFL).
    
    _Ale UWAGA, splot:_ $L = \{a^n b^m c^n d^m : n, m \ge 0\}$ - **Nie-CFL** _(Struktura krzyżowa zmiennych)._
    
- $L = \{a^{n^2} : n \ge 0\}$ oraz $L = \{a^p : p \text{ jest liczbą pierwszą}\}$
    
    _(Każdy język bezkontekstowy nad alfabetem jednoznakowym musi być regularny. Te nie są regularne, więc nie są CFL)._
    
- $L = \{a^i b^j c^k : i = j \land j = k\}$
    
    _(Równoważne $a^n b^n c^n$, koniunkcja warunków, w przeciwieństwie do alternatywy, zazwyczaj niszczy bezkontekstowość)._
    

### Użyteczne triki do zadań z dowodzenia (własności zamkniętości)

Klasa języków bezkontekstowych **JEST ZAMKNIĘTA** na:

1. Sumę ($L_1 \cup L_2$)
    
2. Konkatenację ($L_1 L_2$)
    
3. Domknięcie Kleene'ego ($L^*$)
    
4. Przecięcie z językiem regularnym ($L \cap R$) - _Najpotężniejsze narzędzie do dowodzenia niebezkontekstowości._
    
5. Odbicie lustrzane ($L^R$)
    
6. Homomorfizm i odwrotny homomorfizm
    

Klasa języków bezkontekstowych **NIE JEST ZAMKNIĘTA** na:

1. Przecięcie dwóch języków bezkontekstowych ($L_1 \cap L_2$). _Przykład: $\{a^n b^n c^n\} \cap \{a^* b^n c^n\} = \{a^n b^n c^n\}$*.
    
2. Dopełnienie ($\overline{L}$).