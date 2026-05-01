Rozkazy `ADC` (Add with Carry) oraz `SBB` (Subtract with Borrow) działają identycznie jak ich podstawowe odpowiedniki, ale **dodatkowo uwzględniają stan flagi przeniesienia (`CF` - Carry Flag)** z poprzedniej operacji. Są one niezbędne do programowego wykonywania działań na bardzo dużych liczbach (tzw. BigInt), które nie mieszczą się w pojedynczym rejestrze 64-bitowym.
- **`adc <dest>, <src>`** $\rightarrow$ `dest = dest + src + CF`
- **`sbb <dest>, <src>`** $\rightarrow$ `dest = dest - (src + CF)`

### Przykład: Dodawanie 128-bitowe
Załóżmy, że mamy dwie ogromne, 128-bitowe liczby rozbite na pary rejestrów:
- **Liczba A:** `RDX` (starsza połowa), `RAX` (młodsza połowa)
- **Liczba B:** `RCX` (starsza połowa), `RBX` (młodsza połowa)
```
; KROK 1: Dodajemy "prawą kolumnę" (młodsze połówki).
; Używamy zwykłego ADD, bo nie ma przeniesienia z wcześniejszych obliczeń.
add rax, rbx    
; Jeśli wynik przekroczył 64 bity, procesor zapali sprzętowo flagę CF = 1.

; KROK 2: Dodajemy "lewą kolumnę" (starsze połówki) uwzględniając przeniesienie.
; Używamy ADC, aby uratować ewentualną "jedynkę", która nie zmieściła się w RAX.
adc rdx, rcx    
; Gotowe! Wynik 128-bitowy siedzi w parze RDX:RAX.
```
**Zrozumienie mechanizmu (ekstremalny przypadek Hex):**
- Niech `Liczba A` to maksimum 64-bitowe: `RAX = 0xFFFFFFFFFFFFFFFF`, `RDX = 0`.
- Niech `Liczba B` to po prostu `1`: `RBX = 1`, `RCX = 0`.
- Po `add rax, rbx`: Pudełko `RAX` przepełnia się (licznik się przekręca). Zostają same zera (`RAX = 0`). Nadmiarowa jedynka "wypada" i ustawia `CF = 1`.
- Po `adc rdx, rcx`: Procesor liczy $0 + 0 + CF$. Wynik to `RDX = 1`. Z poprawnym zachowaniem matematyki nasza 128-bitowa zmienna ma teraz postać `RDX = 1`, `RAX = 0`.

### Przykład: Odejmowanie 128-bitowe
Mechanika konta bankowego: Jeśli odejmujesz większą liczbę od mniejszej, młodszy rejestr musi "pożyczyć" wartość od starszego sąsiada.
```
; Odejmujemy 128-bitową Liczbę B (RCX:RBX) od Liczby A (RDX:RAX)

; Krok 1: Odejmij młodsze połówki.
sub rax, rbx  
; Jeśli RAX było mniejsze niż RBX, procesor "zapamiętuje" pożyczkę (CF = 1).

; Krok 2: Odejmij starsze połówki ORAZ ewentualną pożyczkę z poprzedniego kroku.
sbb rdx, rcx  
```