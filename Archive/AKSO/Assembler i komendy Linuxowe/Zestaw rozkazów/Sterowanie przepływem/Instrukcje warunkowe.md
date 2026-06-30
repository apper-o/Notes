Po wykonaniu instrukcji `CMP` (która ustawia flagi), procesor jest gotowy do podjęcia decyzji. To, jakiego mnemonika skoku użyjesz, zależy wyłącznie od tego, jakiego typu danych się spodziewasz.
#### Nazewnictwo skoków
- Liter **A / B** (_Above / Below_) używamy dla liczb **bez znaku (NKB)**.
- Liter **G / L** (_Greater / Less_) używamy dla liczb **ze znakiem (U2)**.
##### Skoki dla liczb bez znaku (NKB)
Testują głównie flagę przeniesienia (`CF`) oraz zera (`ZF`).
- **`JB`** (Jump if Below) / **`JNAE`** (Jump if Not Above or Equal) $\rightarrow$ Skocz, jeśli mniejsze ($X < Y$).
- **`JAE`** (Jump if Above or Equal) / **`JNB`** $\rightarrow$ Skocz, jeśli większe lub równe ($X \ge Y$).
- **`JA`** (Jump if Above) / **`JNBE`** $\rightarrow$ Skocz, jeśli ściśle większe ($X > Y$).
- **`JBE`** (Jump if Below or Equal) / **`JNA`** $\rightarrow$ Skocz, jeśli mniejsze lub równe ($X \le Y$).
##### Skoki dla liczb ze znakiem (U2)
Testują flagi znaku (`SF`), przepełnienia (`OF`) oraz zera (`ZF`).
- **`JL`** (Jump if Less) / **`JNGE`** $\rightarrow$ Skocz, jeśli mniejsze ($X < Y$).
- **`JGE`** (Jump if Greater or Equal) / **`JNL`** $\rightarrow$ Skocz, jeśli większe lub równe ($X \ge Y$).
- **`JG`** (Jump if Greater) / **`JNLE`** $\rightarrow$ Skocz, jeśli ściśle większe ($X > Y$).
- **`JLE`** (Jump if Less or Equal) / **`JNG`** $\rightarrow$ Skocz, jeśli mniejsze lub równe ($X \le Y$).
##### Skoki uniwersalne (Niezależne od znaku)
Sprawdzają wyłącznie flagę zera (`ZF`).
- **`JE`** (Jump if Equal) / **`JZ`** (Jump if Zero) $\rightarrow$ Skocz, jeśli równe ($X = Y$).
- **`JNE`** (Jump if Not Equal) / **`JNZ`** (Jump if Not Zero) $\rightarrow$ Skocz, jeśli różne ($X \neq Y$).

### Sprzętowe pętle i skoki specjalne
Asembler udostępnia dedykowane instrukcje do obsługi pętli (odpowiednik `for (int i=N; i>0; i--)` w C), które automatycznie wykorzystują rejestr **`RCX`** jako licznik.

- **`jrcxz <label>`** (Jump if RCX is Zero): 
	Wykonuje skok tylko wtedy, gdy cały rejestr `RCX` wynosi dokładnie 0. Przydatne do sprawdzania, czy w ogóle wchodzić do pętli. _(Dla wersji 32-bitowej `jecxz` dla	`ECX`.)_
- **`loop <label>`** (Sprzętowa pętla):
    Instrukcja ta łączy dwie operacje w jedną:
    1. Automatycznie zmniejsza rejestr `RCX` o 1 (`dec rcx`).
    2. Jeśli `RCX` nie jest zerem, wykonuje skok do etykiety.
> ⚠️ **Uwaga krytyczna:** Instrukcja `loop` **nie modyfikuje żadnych znaczników** (nie psuje flag)! Dzięki temu można wewnątrz pętli bezpiecznie wykonywać inne operacje matematyczne.
    - _Warianty:_ `loope` (skocz jeśli RCX!=0 ORAZ flagi wskazują równość), `loopne` (skocz jeśli RCX!=0 ORAZ flagi wskazują brak równości).

#### Instrukcje warunkowe BEZ skoków (Branchless programming)
Skoki warunkowe są wolne (zaburzają tzw. potok przetwarzania procesora). Z tego powodu wprowadzono instrukcje, które reagują na flagi `RFLAGS`, ale nie przerywają płynnego wykonywania kodu. Przyjmują one takie same sufiksy warunkowe jak skoki (np. `e` dla equal, `g` dla greater).
- **`set<cc> <op8>` (Warunkowe ustawienie bajtu):**
    Sprawdza podany warunek. Jeśli jest prawdziwy, ustawia docelowy operand (musi to być rejestr 8-bitowy, np. `al`, lub adres w pamięci) na wartość `1`. Jeśli fałszywy, ustawia na `0`.
    - _Przykład:_ `sete al` (Ustawia AL = 1, jeśli ZF=1).
- **`cmov<cc> <dest>, <src>` (Warunkowe przesłanie danych):**
    Działa jak instrukcja `mov`, ale wykonuje się **tylko wtedy**, gdy warunek jest spełniony. W przeciwnym razie instrukcja jest po prostu ignorowana, a rejestr docelowy pozostaje bez zmian.
    - _Przykład:_ `cmovg rax, rbx` (Przepisz wartość z RBX do RAX, ale tylko jeśli wcześniej porównywane liczby w U2 wykazały, że pierwsza była większa od drugiej).