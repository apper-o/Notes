Instrukcja `IMUL` (Integer Multiply) wykonuje mnożenie liczb całkowitych, interpretując je w systemie uzupełnień do dwóch (**U2**). Pozwala to na poprawną pracę z liczbami ujemnymi.

Współczesne procesory oferują trzy sposoby zapisu tej instrukcji, co czyni ją znacznie bardziej elastyczną od zwykłego `MUL`.
### Wariant jednoargumentowy (Klasyczny)
Działa identycznie jak `MUL` – wykorzystuje ukryte rejestry (Akumulator i rejestr Danych). Wynik jest zawsze dwa razy szerszy niż argumenty.
- **Składnia:** `imul <op>`
- **8-bit:** `ax = al * <op8>`
- **16-bit:** `dx:ax = ax * <op16>`
- **32-bit:** `edx:eax = eax * <op32>`
- **64-bit:** `rdx:rax = rax * <op64>`
> ⚠️ **Uwaga:** Ten wariant zawsze niszczy zawartość rejestru Danych (D), nawet jeśli wynik by się tam nie zmieścił.

### Wariant dwuargumentowy (Nowoczesny)
Wynik jest zapisywany w pierwszym argumencie. Jeśli wynik jest zbyt duży, zostaje ucięty (najstarsze bity przepadają).
- **Składnia:** `imul <reg>, <op/imm>`
- **Zasada:** Obaj operatorzy muszą mieć ten sam rozmiar (np. dwa rejestry 32-bitowe).
- **Przykład:** `imul rax, rbx` $\rightarrow$ `rax = rax * rbx`
- **Zaleta:** Nie niszczy rejestru RDX.

### Wariant trzyargumentowy (Z wartością natychmiastową)
Pozwala pomnożyć rejestr lub wartość z pamięci przez stałą liczbę i zapisać wynik w trzecim, docelowym rejestrze.
- **Składnia:** `imul <reg_cel>, <op_źródło>, <imm>`
- **Zasada:** `reg_cel = op_źródło * imm`
- **Przykład:** `imul rax, rcx, 10` $\rightarrow$ `rax = rcx * 10`

## 2. Kluczowe różnice między MUL a IMUL

| **Cecha**             | **MUL**                            | **IMUL**                      |
| --------------------- | ---------------------------------- | ----------------------------- |
| **Typ liczb**         | Bezznakowe (NKB)                   | Ze znakiem (U2)               |
| **Stałe (imm)**       | Niedozwolone (np. `mul 5` to błąd) | Dozwolone w wariancie 2 i 3   |
| **Liczba argumentów** | Zawsze 1                           | 1, 2 lub 3                    |
| **Wpływ na RDX**      | Zawsze nadpisuje                   | Nadpisuje tylko w wariancie 1 |