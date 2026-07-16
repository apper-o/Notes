Instrukcje logiczne manipulują pojedynczymi bitami. Wykonują one działania niezależnie dla każdej pary bitów z obu argumentów, na końcu aktualizując znaczniki (rejestr `RFLAGS`).
#### Dostępne instrukcje i ich zastosowanie
- `AND <dest>, <src>`
- `OR <dest>, <src>`
- `XOR <dest>, <src>` 
- `NOT <op>`
#### Zasady składni (Ograniczenia x86)
1. **Identyczny rozmiar:** Oba argumenty muszą być równej szerokości 
2. **Cel nie może być stałą:** Argument docelowy (`<dest>`) musi być miejscem, w którym da się zapisać wynik (rejestrem lub wskaźnikiem do pamięci).
3. **Wąskie gardło pamięci:** W jednej instrukcji **nie wolno** odwoływać się do pamięci podwójnie. Przynajmniej jeden z argumentów musi być rejestrem lub stałą (np. `and [zmienna1], [zmienna2]` wyrzuci błąd).

Przykład
```nasm
and al, [variable]  ; AL = AL & [variable] (Operacja 8-bitowa)
or ax, [variable]   ; AX = AX | [variable] (Operacja 16-bitowa)
xor ebx, edx        ; EBX = EBX ^ EDX      (Operacja 32-bitowa)
not rax             ; RAX = ~RAX           (Operacja 64-bitowa, tylko 1 argument)
```
