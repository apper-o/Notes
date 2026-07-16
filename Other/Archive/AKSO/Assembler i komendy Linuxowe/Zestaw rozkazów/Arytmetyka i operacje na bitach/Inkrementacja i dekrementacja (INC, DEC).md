Rozkazy `INC` i `DEC` to szybsze i krótsze (w kodzie maszynowym) odpowiedniki instrukcji `add op, 1` oraz `sub op, 1`.
- **`inc <op>`** (odpowiednik `op = op + 1`)
- **`dec <op>`** (odpowiednik `op = op - 1`)

1. Jako argument można podać **rejestr** lub **adres w pamięci**. Argumentem NIE może być wartość natychmiastowa.
2. **Określanie rozmiaru w pamięci:** Przy operacjach bezpośrednio na pamięci RAM procesor nie wie, jak dużą liczbę chcesz zwiększyć. Musisz jawnie podać rozmiar: np. `inc dword [rax]` dla 32 bitów, `dec qword [rbx]` dla 64 bitów.
### Kluczowa cecha: Wyjątek dla flagi przeniesienia (CF)
Instrukcje te normalnie modyfikują flagi stanu (takie jak `ZF` – flaga zera, `SF` – flaga znaku, `OF` – nadmiar), jednak posiadają jeden, niezwykle ważny wyjątek: **NIGDY nie modyfikują flagi przeniesienia (`CF` - Carry Flag).**

> 💡 **Dlaczego tak zaprojektowano procesor?**
> Pozwala to używać `INC` oraz `DEC` jako liczników pętli (np. przy przemieszczaniu wskaźników lub odliczaniu obiegów) bez niszczenia flagi `CF`. Jest to absolutnie niezbędne do kontynuowania dodawania i odejmowania wielkich liczb (BigInt) za pomocą instrukcji `ADC` i `SBB`, gdzie `CF` służy do przenoszenia "pożyczki" lub "nadmiaru" z poprzedniego obiegu pętli.

Poniższy przykład pokazuje użycie instrukcji `dec` jako licznika pętli oraz popularny trik optymalizacyjny z instrukcją `test`.
```C
#include <stdio.h>

// Deklaracja funkcji z asemblera
extern long sum_array(long *arr, int length);

int main() { 
    long liczby[] = {10, 20, 30, 40, 50}; 
    int dlugosc = 5; 
    
    long wynik = sum_array(liczby, dlugosc); 
    printf("Suma tablicy: %ld\n", wynik);
    return 0;
}
```

```nasm
section .text
global sum_array

; ==============================================================================
; Funkcja: long sum_array(long* arr, int length);
; Argumenty ABI:
; RDI - wskaźnik na początek tablicy (arr)
; RSI - ilość elementów (length)
; RAX - rejestr na zwracany wynik (suma)
; ==============================================================================
sum_array:
    xor rax, rax        ; Szybkie zerowanie RAX

						; OPTYMALIZACJA: Sprawdzamy, czy długość tablicy nie 
						; wynosi 0 (lub mniej)
    test rsi, rsi       ; Wykonuje bitowe AND na RSI z samym sobą. 
                        ; Zajmuje mniej bajtów w kodzie maszynowym niż cmp z 0  
                        ; bo nie wymaga kodowania zera. Ustawia flagi ZF i SF.
    jle .end            ; Skocz na koniec, jeśli <= 0 (np. gdy ZF == 1)

.loop:
    add rax, [rdi]      ; Dodaj do sumy (RAX) wartość z pamięci pod adresem RDI
    add rdi, 8          ; Przesuń wskaźnik o 8 bajtów do przodu (bo typ 'long'
					    ; to 8 bajtów)
    
    dec rsi             ; Zmniejsz licznik elementów o 1. 
                        ; Jeśli rsi spadnie do zera, procesor ustawi flagę ZF=1.
                        
    jnz .loop           ; Skocz do .loop, jeśli ZF wciąż wynosi 0.

.end:
    ret                 ; Wróć do C (wynik sumowania bezpiecznie czeka w RAX)
```
