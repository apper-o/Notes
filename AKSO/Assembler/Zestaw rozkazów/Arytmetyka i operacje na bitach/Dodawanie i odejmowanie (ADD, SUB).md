Rozkazy arytmetyczne zawsze uaktualniają rejestr stanu (RFLAGS). Po ich wykonaniu procesor ustawia odpowiednio znaczniki (np. `CF` dla przeniesienia/pożyczki w kodzie NKB, `OF` dla nadmiaru w U2, `ZF` gdy wynik to zero, etc.).
#### Zwykłe dodawanie i odejmowanie (`ADD`, `SUB`)
- **`add <dest>, <src>`** (odpowiednik `dest = dest + src`)
- **`sub <dest>, <src>`** (odpowiednik `dest = dest - src`)
**Warunki konieczne**:
1. **Zgodność rozmiarów.** Oba argumenty muszą być tego samego rozmiaru.
2. **Cel nie może być stałą.** `<dest>` musi być rejestrem lub komórką pamięci.
3. **Brak transferu pamięć-pamięć:** Obydwa argumenty nie mogą jednocześnie odwoływać się do pamięci RAM. (Nie można zrobić: `add [zmienna1], [zmienna2]`).
#### Wartości natychmiastowe `<imm>` w operacjach arytmetycznych:
Jeśli jednym z argumentów (źródłowym) jest wartość natychmiastowa, a argument docelowy jest od niej większy, procesor automatycznie dokona rozszerzenia ze znakiem tej stałej do rozmiaru argumentu docelowego.

> [!warning] Pułapka architektury x86-64
> W instrukcjach arytmetycznych stała (immediate) **nie może przekroczyć 32 bitów!** Jeśli chcesz użyć większej stałej, musisz najpierw załadować ją do wolnego rejestru za pomocą `mov`.

**Przykłady:**
```
add al, [variable]   ; Dodaj 8-bitową wartość z pamięci RAM do rejestru AL.
add ax, [variable]   ; Dodaj 16-bitową wartość z pamięci RAM do rejestru AX.
sub ebx, edx         ; Odejmij zawartość EDX od EBX (ebx = ebx - edx).

; POPRAWNE odejmowanie 64-bitowej stałej:
mov r10, 0x1234567812345678  ; Krok 1: Wczytanie stałej do rejestru
sub rax, r10                 ; Krok 2: Właściwe odejmowanie (rax = rax - r10)
```
