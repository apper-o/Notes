Zanim procesor przeniesie wykonanie programu w nowe miejsce, najpierw **sprawdza stan konkretnej flagi w rejestrze `RFLAGS`**. W przeciwieństwie do `JMP`, skoki warunkowe są **zawsze względne** (relative). Kompilator oblicza o ile bajtów w przód lub w tył procesor musi skoczyć względem obecnej pozycji.
#### Podstawowe mnemoniki skoków
Każdy skok warunkowy ma swój pozytywny i negatywny wariant (z literą `N` od _Not_). Zależą one od wyniku ostatniej operacji arytmetycznej lub logicznej wykonanej w kodzie.

| **Mnemonik** | **Znaczenie**        | **Sprawdzany znacznik** | **Skok następuje gdy...**         |
| ------------ | -------------------- | ----------------------- | --------------------------------- |
| **`jz`**     | Jump if Zero         | `ZF` (Zero Flag)        | `ZF = 1`                          |
| **`jnz`**    | Jump if Not Zero     | `ZF` (Zero Flag)        | `ZF = 0`                          |
| **`jc`**     | Jump if Carry        | `CF` (Carry Flag)       | `CF = 1`                          |
| **`jnc`**    | Jump if Not Carry    | `CF` (Carry Flag)       | `CF = 0`                          |
| **`js`**     | Jump if Sign         | `SF` (Sign Flag)        | `SF = 1` (wynik ujemny)           |
| **`jns`**    | Jump if Not Sign     | `SF` (Sign Flag)        | `SF = 0` (wynik dodatni)          |
| **`jo`**     | Jump if Overflow     | `OF` (Overflow Flag)    | `OF = 1` (było przepełnienie)     |
| **`jno`**    | Jump if Not Overflow | `OF` (Overflow Flag)    | `OF = 0` (brak przepełnienia)     |
| **`jp`**     | Jump if Parity       | `PF` (Parity Flag)      | `PF = 1` (parzysta l. jedynek)    |
| **`jnp`**    | Jump if Not Parity   | `PF` (Parity Flag)      | `PF = 0` (nieparzysta l. jedynek) |

## Przykład: Zabezpieczenie przed dzieleniem
Zanim wykonamy dzielenie, chcemy sprawdzić, czy dzielnik nie wynosi zero (aby uniknąć błędu _Floating point exception_):
```
    mov ecx, 0        ; Dzielnik (celowo ustawiony na 0)
    
    test ecx, ecx     ; Operacja bitowa, która m.in. zaktualizuje flagę ZF
    jz mianownik_zero ; Jeśli ECX wynosi 0 (ZF=1), skocz do obsługi błędu!
    
    ; --- Ten kod wykona się tylko, gdy ECX NIE wynosi 0 ---
    mov eax, 100
    div ecx
    jmp koniec        ; Omijamy kod błędu
    
mianownik_zero:
    ; --- Ten kod wykona się po skoku (gdy ZF=1) ---
    ; (Tutaj można np. zwrócić kod błędu lub zamknąć program)
    
koniec:
    ret
```