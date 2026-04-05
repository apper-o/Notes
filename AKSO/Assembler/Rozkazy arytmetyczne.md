### Dodawanie i odejmowanie
Instrukcje `ADD` oraz `SUB` stanowią fundament operacji matematycznych (wykonywanych przez jednostkę ALU). Wymagają podania dwóch argumentów, przy czym wynik operacji nadpisuje pierwszy z nich (argument docelowy).

### Ogólna postać:
* `add <dest>, <src>` $\rightarrow$ odpowiednik matematyczny: `dest = dest + src`
* `sub <dest>, <src>` $\rightarrow$ odpowiednik matematyczny: `dest = dest - src`

### Aktualizacja flag
W przeciwieństwie do instrukcji przesyłania danych (`MOV`, `LEA`), operacje arytmetyczne **zawsze uaktualniają rejestr stanu (RFLAGS)**. Po ich wykonaniu procesor ustawia odpowiednio znaczniki (np. CF dla przeniesienia w NKB, OF dla nadmiaru w U2, ZF gdy wynik to zero).

### Warunki konieczne:
1. **Zgodność rozmiarów:** Oba argumenty muszą być tego samego rozmiaru.
2. **Cel nie może być stałą:** Argument docelowy `<dest>` musi być miejscem, w którym da się zapisać wynik (rejestrem lub komórką pamięci). Nie może to być wartość natychmiastowa (stała).
3. **Brak transferu pamięć-pamięć:** Obydwa argumenty nie mogą jednocześnie odwoływać się do pamięci RAM.

### Wartości natychmiastowe w operacjach arytmetycznych
Jeśli jednym z argumentów (źródłowym) jest wartość natychmiastowa (np. `add rax, 5`), a argument docelowy jest od niej większy, procesor automatycznie dokona **rozszerzenia ze znakiem** tej stałej do rozmiaru argumentu docelowego. Dzięki temu nie trzeba ręcznie wypełniać stałych jedynkami lub zerami z lewej strony.

*Przykłady:*
* `add al, [variable]` $\rightarrow$ Dodaj 8-bitową wartość z pamięci do rejestru AL. Wynik w AL.
* `add ax, [variable]` $\rightarrow$ Dodaj 16-bitową wartość z pamięci do rejestru AX. Wynik w AX.
* `sub ebx, edx` $\rightarrow$ Odejmij zawartość EDX od EBX (`ebx = ebx - edx`).
* `sub rax, 0x1234567812345678` $\rightarrow$ Odejmij gigantyczną, 64-bitową stałą od rejestru RAX.

### Dodawanie z przeniesieniem i odejmowanie z pożyczką
Rozkazy `ADC` (Add with Carry) oraz `SBB` (Subtract with Borrow) działają identycznie jak ich podstawowe odpowiedniki, ale dodatkowo uwzględniają stan flagi przeniesienia (`CF` - Carry Flag) z poprzedniej operacji. Są one niezbędne do programowego wykonywania działań na bardzo dużych liczbach (tzw. arytmetyka wielkiej precyzji), które nie mieszczą się w pojedynczym rejestrze.

**Ogólna postać i matematyka:**
* `adc <dest>, <src>` $\rightarrow$ `dest = dest + src + CF`
* `sbb <dest>, <src>` $\rightarrow$ `dest = dest - (src + CF)`
