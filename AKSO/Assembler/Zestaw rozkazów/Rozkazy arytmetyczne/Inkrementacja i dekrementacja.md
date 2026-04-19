Szybsze i krótsze w kodzie maszynowym odpowiedniki `ADD op, 1` oraz `SUB op, 1`.
**Składnia:** 
`inc <op>` (dodaje 1) 
`dec <op>` (odejmuje 1).

**Dozwolone argumenty:** Rejestr lub pamięć.

**Ograniczenia:** 
* Argumentem NIE może być stała.
- Przy operacjach na pamięci trzeba podać rozmiar (np. `inc dword [rax]`).

### Kluczowa cecha: Wyjątek dla flagi przeniesienia (CF)
- Instrukcje modyfikują flagi stanu (ZF, SF, OF).
- **NIGDY nie modyfikują flagi przeniesienia (CF).**

**Zastosowanie (Dlaczego tak jest?):**
Pozwala to użyć `INC`/`DEC` jako licznika pętli (np. przy przechodzeniu po elementach tablicy) bez niszczenia flagi `CF`, która jest niezbędna do kontynuowania dodawania wielkich liczb za pomocą instrukcji `ADC` (zobacz [[Dodawanie i odejmowanie]]).


#### Przykład w kodzie
```C
#include <stdio.h>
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

; Funkcja: long sum_array(long* arr, long length);
; Argumenty (zgodnie z ABI):
; RDI - wskaźnik na początek tablicy
; RSI - ilość elementów (długość)
; RAX - tutaj zwrócimy wynik

sum_array:
    xor rax, rax        ; Szybkie zerowanie RAX (nasza suma początkowa to 0)
    test rsi, rsi       ; Wykonuje operacje AND na RSI w celu sprawdzeina czy 
					    ; długość tablicy jest równa 0. Jeśli tak to ZF zostanie 
						; zapolone. test rsi, rsi zajmuje mniej bajtów w kodzie 
						; maszynowym, niż instruckja cmp rsi 0, bo nie trzeba 
						; kodować stalej liczbowej 0
    jle .end            ; Jeśli ZF == 1, skocz od razu do końca

.loop:
    add rax, [rdi]      ; Dodaj do sumy (RAX) wartość z pamięci pod adresem RDI
    add rdi, 8          ; Przesuń wskaźnik o 8 bajtów (bo typ 'long' ma 8 bajtów)
	dec rsi             ; Dekrementacja: jeśli po rsi = 0 to ZF - Zero Flag 
						; będzie równe 1
    jnz .loop           ; Jump if not zero: zadziała jeśli ZF nie jest zapalone

.end:
    ret                 ; Wróć do C (wynik czeka w RAX)
```
