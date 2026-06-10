**CISC** oraz **RISC** to podejścia do projektowania architektury zestawu instrukcji (ISA) procesora. Główna różnica sprowadza się do podziału odpowiedzialności za optymalizację procesu wykonywania programów i jak skomplikowane powinny być rozkazy wykonywane przez sprzęt:
- **CISC (Complex Instruction Set Computer):** Ciężar po stronie **sprzętu**. Procesor posiada skomplikowane instrukcje wspierające języki wysokiego poziomu (np. x86, x64).
- **RISC (Reduced Instruction Set Computer):** Ciężar po stronie **kompilatora**. Sprzęt wykonuje wyłącznie najprostsze operacje, z których kompilator składa bardziej złożone działania (np. ARM, Apple Silicon).
### Zestawienie cech sprzętowych

| **Cecha**               | **CISC**                                                                                  | **RISC**                                                                                   |
| ----------------------- | ----------------------------------------------------------------------------------------- | ------------------------------------------------------------------------------------------ |
| **Zbiór rozkazów**      | Bogaty. Sprzętowe wsparcie skomplikowanych operacji (np. pętle, łańcuchy znaków).         | Ograniczony. Proste instrukcje wykonujące jedną rzecz naraz.                               |
| **Rejestry**            | Niewiele, często wyspecjalizowanych (np. oddzielnie licznik, oddzielnie wskaźnik źródła). | Dużo, uniwersalnych rejestrów ogólnego przeznaczenia (GPR).                                |
| **Operacje na pamięci** | ALU może bezpośrednio modyfikować zawartość pamięci RAM.                                  | ALU działa wyłącznie na rejestrach. Wymaga to osobnych instrukcji odczytu i zapisu do RAM. |
| **Tryby adresowania**   | Dużo skomplikowanych trybów wyliczania adresów w locie.                                   | Niewiele prostych trybów adresowania.                                                      |
| **Wyrównanie pamięci**  | Toleruje adresowanie niewyrównane (Unaligned Memory Access).                              | Rygorystycznie wymaga wyrównanego adresowania (Aligned).                                   |
### Dekodowanie i kod maszynowy
Sposób, w jaki dekoder procesora czyta binarne instrukcje.

**Podejście CISC (Złożone dekodowanie):**
- **Zmienna długość kodu:** Instrukcja może zajmować od 1 do kilkunastu bajtów.
- **Prefiksy:** Zastosowanie dodatkowych bajtów przed rozkazem modyfikujących jego docelowe zachowanie.
- **Skutki:** Wymaga bardzo skomplikowanego i energochłonnego dekodera. Procesor musi przeczytać całą instrukcję, by ustalić, gdzie się ona kończy i gdzie zaczyna następna.
- Listę rozkazów należy przeprojektować tak, aby wszystkie rozkazy miały kod tego samego rozmiaru, wykonywały podobną liczbę operacji, potrzebowały co najwyżej jednego dodatkowego dostępu do pamięci (oprócz wczytania kodu rozkazu)

**Podejście RISC (Proste dekodowanie):**
- **Stała długość kodu:** Każda instrukcja ma dokładnie taki sam rozmiar (typowo 4 bajty).
- **Sztywne ramki bitowe:** Poszczególne pola w kodzie (np. oznaczające numery rejestrów) znajdują się zawsze na tych samych pozycjach.
- **Skutki:** Dekodowanie jest trywialne, szybkie i wysoce energooszczędne, co tłumaczy dominację tej architektury w urządzeniach mobilnych.

### Dlaczego CISC ma takie cechy? (Lata 70. i 80.)

Gdy powstawała architektura CISC (np. x86), technologia komputerowa zmagała się z dwoma potężnymi ograniczeniami: **pamięć RAM była niezwykle droga i powolna**, a **kompilatory języków wyższych poziomów (jak C) były bardzo prymitywne**.

- **Bogaty zbiór rozkazów i operacje bezpośrednio na pamięci RAM:** Ponieważ RAM był drogi, programy musiały być jak najmniejsze. Jedna skomplikowana instrukcja sprzętowa (np. „dodaj zawartość pamięci do rejestru i zapisz w pamięci”) zajmowała w kodzie zaledwie kilka bajtów. Gdyby rozbić to na proste kroki, program zajmowałby znacznie więcej miejsca.
    
- **Niewiele rejestrów:** W tamtych czasach upakowanie tranzystorów na krzemie było bardzo ograniczone. Rejestry procesora buduje się z bardzo szybkich, ale dużych fizycznie przerzutników. Zamiast marnować cenne miejsce na strukturze procesora na dziesiątki uniwersalnych rejestrów, tworzono kilka wyspecjalizowanych (np. dedykowany rejestr do zliczania pętli ECX w x86).
    
- **Skomplikowane tryby adresowania:** Miały ułatwić życie programistom piszącym bezpośrednio w assemblerze oraz uprościć generowanie kodu przez raczkujące kompilatory. Procesor brał na siebie sprzętowe wyliczanie np. przesunięć w tablicach.
    
- **Tolerowanie niewyrównanej pamięci:** Skoro liczył się każdy bajt, programiści upakowywali dane w pamięci "ciasno" jedna obok drugiej. Procesor CISC musiał więc potrafić radzić sobie z odczytem danych rozbitych na granice słów maszynowych, nawet kosztem spadku wydajności.
    

## 2. Dlaczego RISC ma takie cechy? (Lata 80. i późniejsze)

Architektura RISC powstała jako rebelia przeciwko CISC. Badacze (m.in. na Stanfordzie i Berkeley) zauważyli, że **kompilatory i tak używają tylko około 20% skomplikowanych instrukcji CISC**. Reszta 80% leżała bezużyteczna, marnując miejsce na chipie. W międzyczasie pamięć RAM staniała, a technologia produkcji półprzewodników pozwoliła na umieszczenie w procesorze większej liczby elementów.
- **Ograniczony zbiór prostych instrukcji:** Skoro instrukcje są proste, układ dekodujący w procesorze jest minimalistyczny. Dzięki temu procesor może działać z wyższą częstotliwością taktowania i – co najważniejsze – idealnie nadaje się do **przetwarzania potokowego (pipelining)**. Każda prosta instrukcja przechodzi przez procesor w przewidywalnym rytmie.
- **Dużo uniwersalnych rejestrów (GPR) i model Load/Store:** Dostęp do pamięci RAM jest z punktu widzenia procesora potwornie wolny. RISC eliminuje ten problem, zmuszając do jawnego pobrania danych do rejestru (`Load`), wykonania wszystkich operacji wewnątrz procesora i odesłania wyniku (`Store`). Duża liczba rejestrów (np. 32 w ARM) pozwala kompilatorowi trzymać większość zmiennych lokalnych "pod ręką", bez ciągłego odwoływania się do RAM-u.
- **Niewiele prostych trybów adresowania i rygorystyczne wyrównanie pamięci (Alignment):** Wszystko podporządkowano szybkości i potokowości. Jeśli każda instrukcja ma stałą długość (np. 32 bity) i dane w pamięci są wyrównane do granic słowa (np. adresy podzielne przez 4), procesor nie musi tracić cykli zegara na łatanie rozbitych danych czy skomplikowane kalkulacje adresów w locie. Pobiera daną jednym, szybkim strzałem.