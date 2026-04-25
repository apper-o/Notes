### Ogólna postać:
* `add <dest>, <src>` $\rightarrow$ odpowiednik matematyczny: `dest = dest + src`
* `sub <dest>, <src>` $\rightarrow$ odpowiednik matematyczny: `dest = dest - src`
### Aktualizacja flag
Operacje arytmetyczne **zawsze uaktualniają rejestr stanu (RFLAGS)**. Po ich wykonaniu procesor ustawia odpowiednio znaczniki (np. CF dla przeniesienia w NKB, OF dla nadmiaru w U2, ZF gdy wynik to zero).
### Warunki konieczne:
1. **Zgodność rozmiarów:** Oba argumenty muszą być tego samego rozmiaru.
2. **Cel nie może być stałą:** `<dest>` musi być rejestrem lub komórką pamięci.
3. **Brak transferu pamięć-pamięć:** Obydwa argumenty nie mogą jednocześnie odwoływać się do pamięci RAM.
### Wartości natychmiastowe w operacjach arytmetycznych
Jeśli jednym z argumentów (źródłowym) jest wartość natychmiastowa (np. `add rax, 5`), a argument docelowy jest od niej większy, procesor automatycznie dokona **rozszerzenia ze znakiem** tej stałej do rozmiaru argumentu docelowego. 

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

### Przykład w kodzie (Dodawanie 128-bitowe)

Załóżmy, że mamy dwie ogromne, 128-bitowe liczby:

- **Liczba A** siedzi w dwóch rejestrach: `RDX` (starsza połowa) i `RAX` (młodsza połowa).
    
- **Liczba B** siedzi w dwóch rejestrach: `RCX` (starsza połowa) i `RBX` (młodsza połowa).
    

Chcemy wykonać operację matematyczną: `Liczba A = Liczba A + Liczba B`.

Fragment kodu

```
; KROK 1: Dodajemy najpierw "prawą kolumnę", czyli młodsze połówki.
; Używamy zwykłego instrukcji ADD, bo nie mamy tu jeszcze żadnego przeniesienia z wcześniejszych obliczeń.
add rax, rbx    

; Co jeśli wynik przekroczył 64 bity? 
; Procesor sprzętowo zapali flagę CF = 1 (Carry Flag).
; Zrobi to bez pytania, w tle.

; KROK 2: Dodajemy "lewą kolumnę", czyli starsze połówki, uwzględniając przeniesienie.
; Używamy ADC, aby dodać do siebie starsze bity ORAZ uratować ewentualną "jedynkę", 
; która mogła nie zmieścić się w RAX.
adc rdx, rcx    

; Matematycznie wykonaliśmy właśnie: rdx = rdx + rcx + CF
; Gotowe! Wynik naszej 128-bitowej liczby znajduje się teraz w parze RDX:RAX.
```

### Zobaczmy to na ekstremalnych liczbach (Hex)

Załóżmy, że dolna połowa Liczby A (`RAX`) jest wypchana jedynkami do absolutnego limitu (to największa liczba 64-bitowa). `RAX` = `0xFFFFFFFFFFFFFFFF` `RDX` = `0x0000000000000000` (starsza połowa to na razie zera)

Chcemy do tej ogromnej liczby **dodać dokładnie `1`**. Nasza Liczba B to po prostu `1` w młodszej połowie (`RBX = 1`) i zera w starszej (`RCX = 0`).

1. Wykonujemy `add rax, rbx` (`0xFFFFFFFFFFFFFFFF + 1`).
    
    - Pudełko `RAX` przepełnia się. Licznik przekręca się, więc w `RAX` zostają same zera (`0x0000000000000000`).
        
    - "Nadmiarowa" jedynka wypada z lewej strony i procesor zapisuje ją we fladze: **`CF = 1`**.
        
2. Wykonujemy `adc rdx, rcx` (`0 + 0 + CF`).
    
    - Procesor dodaje zera, ale zauważa zapaloną flagę `CF`.
        
    - Wpisuje wynik: `RDX = 1`.
        

**Efekt końcowy:** Nasza 128-bitowa zmienna ma teraz postać `RDX = 1`, `RAX = 0`. W pamięci RAM i matematyce to poprawne przejście z "samych jedynek" do jedynki z ogromną rzeszą zer. Gdybyśmy w drugim kroku użyli zwykłego `ADD` zamiast `ADC`, zgubilibyśmy jedynkę z flagi `CF` i nasz wynik byłby błędny (wyszłoby nam 0).

### Analogicznie dla odejmowania (Odejmowanie 128-bitowe)

Wyobraź sobie, że masz w kieszeni 0 zł, ale chcesz oddać dług. Musisz "pożyczyć" z konta bankowego. Tak samo działa rejestr. Jeśli odejmujesz większą liczbę od mniejszej, młodszy rejestr musi "pożyczyć" wartość od starszego rejestru.

Fragment kodu

```
; Odejmujemy 128-bitową Liczbę B (RCX:RBX) od Liczby A (RDX:RAX)

; Krok 1: Odejmij młodsze połówki.
sub rax, rbx  
; Jeśli RAX było mniejsze niż RBX, procesor "zapamiętuje" pożyczkę zapalając CF = 1.

; Krok 2: Odejmij starsze połówki oraz ewentualną pożyczkę.
sbb rdx, rcx  
; Matematyka: rdx = rdx - (rcx + CF)
```

![[AKSO/Assembler/Zestaw rozkazów/Arytmetyka i operacje na bitach/main.c]]

![[AKSO/Assembler/Zestaw rozkazów/Arytmetyka i operacje na bitach/math_128.asm]]