Instrukcja `MUL` służy do mnożenia liczb całkowitych bez znaku (NKB). 
* **Składnia:** `mul <op>`
* **Dozwolone argumenty:** Rejestr lub wskaźnik do pamięci.
* **Ograniczenia:** Argumentem **NIE** może być wartość natychmiastowa (stała liczba, np. `mul 5` to błąd).
### Ukryte rejestry i "rozciąganie" wyniku
Wynik mnożenia dwóch liczb zawsze wymaga dwa razy więcej miejsca (aby uniknąć błędu przepełnienia). Procesor x86 rozwiązuje to, narzucając użycie konkretnych rejestrów (Akumulatora `A` i rejestru Danych `D`).

W zależności od tego, jak duży argument przekażesz do `mul`, procesor dobierze ukryty rejestr i podzieli wynik:
* **8-bit** (np. `mul bl`): 
  Mnoży `AL` * `bl`. Wynik ląduje w **`AX`**.
* **16-bit** (np. `mul cx`): 
  Mnoży `AX` * `cx`. Wynik dzielony jest na dwa rejestry: **`DX:AX`** (starsza połowa w DX, młodsza w AX).
* **32-bit** (np. `mul ecx`): 
  Mnoży `EAX` * `ecx`. Wynik ląduje w **`EDX:EAX`**.
* **64-bit** (np. `mul rcx`): 
  Mnoży `RAX` * `rcx`. Wynik ląduje w **`RDX:RAX`**.

``` nasm
section .text
    global multiply_test

multiply_test:
    ; 1. Przygotowanie pierwszego argumentu
    mov eax, 100000      ; UWAGA: Pierwszą liczbę MUSIMY wrzucić do akumulatora (EAX).
                         ; Tak został zaprojektowany procesor dla instrukcji MUL.

    ; 2. Przygotowanie drugiego argumentu
    mov ecx, 100000      ; Drugą liczbę wrzucamy do dowolnego innego rejestru (np. ECX).

    ; 3. Właściwe mnożenie
    mul ecx              ; Podajemy tylko jeden argument (ECX).
                         ; Procesor potajemnie wykonuje w tle: EAX * ECX

    ; --- CO ZNAJDUJE SIĘ W REJESTRACH PO WYKONANIU 'mul ecx'? ---
    
    ; Ponieważ mnożyliśmy wartości 32-bitowe, procesor dzieli 64-bitowy wynik na dwa rejestry:
    ; EDX:EAX (Starsza połowa trafia do EDX, młodsza do EAX).

    ; EAX = 1410065408   (Młodsza połowa wyniku - tyle zmieściło się w 32 bitach)
    ; EDX = 2            (Starsza połowa wyniku - "przelew", który nie zmieścił się w EAX)

    ret
```