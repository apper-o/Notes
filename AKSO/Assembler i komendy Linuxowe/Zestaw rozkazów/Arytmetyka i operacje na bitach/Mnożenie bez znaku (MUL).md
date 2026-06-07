
Instrukcja `MUL` służy do mnożenia liczb całkowitych bez znaku (w NKB).
- **Składnia:** `mul <op>` (odpowiednik `rdx:rax = rax * <op>) 
- **Dozwolone argumenty:** Rejestr lub wskaźnik do pamięci.
- **Ograniczenia:** Argumentem NIE może być wartość natychmiastowa.

### Ukryte rejestry i "rozciąganie" wyniku (Rozszerzenie Bitowe)
Wynik mnożenia dwóch liczb $n$-bitowych zawsze wymaga $2n$ bitów miejsca, aby uniknąć błędu przepełnienia. Procesor x86 rozwiązuje to archaicznie, narzucając użycie konkretnych **ukrytych rejestrów** (Akumulatora `A` i rejestru Danych `D`). W zależności od rozmiaru argumentu `<op>`, procesor sam dobiera ukryty mnożnik i odpowiednio dzieli wynik:

|**Rozmiar argumentu**|**Instrukcja**|**Ukryty mnożnik**|**Gdzie ląduje wynik? (Starsza połowa : Młodsza połowa)**|
|---|---|---|---|
|**8-bit**|`mul bl`|`AL`|Ląduje w całości w **`AX`**|
|**16-bit**|`mul cx`|`AX`|Dzielony na **`DX : AX`**|
|**32-bit**|`mul ecx`|`EAX`|Dzielony na **`EDX : EAX`**|
|**64-bit**|`mul rcx`|`RAX`|Dzielony na **`RDX : RAX`**|

### Wpływ na Flagi Stanu
Instrukcja `MUL` używa flag **`CF`** (Carry Flag) oraz **`OF`** (Overflow Flag) w bardzo specyficzny sposób. Informują one programistę, czy "starsza połowa" wyniku zawiera jakieś ważne dane.
- Jeśli starsza połowa wyniku (np. `EDX`) wynosi `0` $\rightarrow$ flagi `CF` i `OF` są zerowane.
- Jeśli starsza połowa wyniku zawiera cokolwiek innego niż `0` (nastąpiło przepełnienie akumulatora) $\rightarrow$ flagi **`CF` i `OF` są ustawiane na 1**.
- _Uwaga:_ Stan flag `ZF`, `SF`, `PF` po wykonaniu `MUL` jest **niezdefiniowany** (procesor wrzuca tam "śmieci", nie wolno na nich polegać!).

### Przykład
```
section .text
    global multiply_test

multiply_test:
    ; 1. Przygotowanie ukrytego argumentu
    mov eax, 100000      ; Pierwszą liczbę MUSIMY wrzucić do akumulatora (EAX).

    ; 2. Przygotowanie mnożnika
    mov ecx, 100000      ; Drugą liczbę wrzucamy do dowolnego innego rejestru (np. ECX).

    ; 3. Właściwe mnożenie
    mul ecx              ; Procesor potajemnie wykonuje w tle: EAX * ECX
                         
    ; --- ANALIZA WYNIKU ---
    ; Wynik dziesiętny: 100000 * 100000 = 10 000 000 000
    ; Wynik szesnastkowy: 0x00000002540BE400
    
    ; Wynik (64 bity) jest dzielony na dwa 32-bitowe rejestry: EDX:EAX
    
    ; EDX = 0x00000002   (Starsze 32 bity - "przelew" / wartość: 2)
    ; EAX = 0x540BE400   (Młodsze 32 bity - tyle zmieściło się z prawej strony / wartość: 1410065408)

    ret
```