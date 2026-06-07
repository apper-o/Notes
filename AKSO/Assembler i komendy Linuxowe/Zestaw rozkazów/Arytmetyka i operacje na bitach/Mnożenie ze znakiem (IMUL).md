Instrukcja `IMUL` (Integer Multiply) wykonuje mnożenie liczb całkowitych, interpretując je w systemie U2. Współczesne procesory x86-64 oferują trzy różne sposoby (warianty) zapisu tej instrukcji, co czyni ją znacznie bardziej uniwersalną od zwykłego `MUL`.

### Wariant jednoargumentowy 
Działa architektonicznie identycznie jak `MUL` – wykorzystuje ukryte rejestry (Akumulator i rejestr Danych). Wynik jest zawsze dwa razy szerszy niż argumenty, aby zachować pełną precyzję i znak liczby.

- **Składnia:** `imul <op>`
- **8-bit:** `ax = al * <op8>`
- **16-bit:** `dx:ax = ax * <op16>`
- **32-bit:** `edx:eax = eax * <op32>`
- **64-bit:** `rdx:rax = rax * <op64>`

> ⚠️ **Uwaga o nadpisywaniu rejestru D:** Ten wariant ZAWSZE niszczy zawartość rejestru Danych (D). Nawet jeśli wynik mnożenia jest malutki (np. $2 \times 3 = 6$) i w całości mieści się w akumulatorze, procesor i tak nadpisze rejestr D (wypełniając go zerami lub jedynkami jako **rozszerzenie znaku**).

### Wariant dwuargumentowy
Wynik jest zapisywany bezpośrednio w pierwszym argumencie. Ten wariant jest ulubieńcem kompilatorów (np. GCC), ponieważ **nie niszczy rejestru RDX** (chyba że RDX jest celowo podany jako argument docelowy).

- **Składnia:** `imul <reg_cel>, <op/imm>`
- **Zasada:** Muszą mieć ten sam rozmiar (np. dwa rejestry 64-bitowe).
- **Przykład:** `imul rax, rbx` (odpowiednik `rax = rax * rbx`)

>[!hint] SEKRET ARCHITEKTURY
> Jeśli pełny wynik mnożenia jest szerszy niż rejestr docelowy, najstarsze bity po prostu przepadają (zostają ucięte), a w rejestrze RFLAGS zapalają się flagi `CF` i `OF`.
> 
>Co ciekawe, na poziomie bitowym ucięty wynik z `imul` jest **dokładnie taki sam** jak ucięty wynik dla liczb bez znaku. Dlatego kompilatory często używają dwuargumentowego `imul` do mnożenia zwykłych liczb (bez znaku), gdy wiedzą, że wynik na pewno zmieści się w jednym rejestrze.

### Wariant trzyargumentowy
Pozwala pomnożyć rejestr lub wartość z pamięci przez stałą liczbę (immediate) i zapisać wynik w zupełnie trzecim, docelowym rejestrze.

- **Składnia:** `imul <reg_cel>, <op_źródło>, <imm>` (odpowiednik `reg_cel = op_źródło ** imm)`.
- **Przykład:** `imul rax, rcx, 10` $\rightarrow$ Mnoży zawartość `RCX` przez `10` i zapisuje wynik w `RAX`. 
