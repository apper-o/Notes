Pierwsze 6 argumentów całkowitoliczbowych trafia kolejno do rejestrów:
1. `RDI`
2. `RSI`
3. `RDX`
4. `RCX`
5. `R8`
6. `R9`

Reszta argumentów odkładana jest na stos. Argumenty na stos odkłada się w **kolejności odwrotnej** (od ostatniego do siódmego).

#### Przykład
```C
void foo1(long , int, short, signed char, unsigned char, unsigned short, unsigned int, unsigned long);

void bar1() {
  foo1(1, 2, 3, 4, 5, 6, 7, 8);
}
```

```nasm
bar1:
  sub    rsp, 0x8
  mov    r9d, 0x6
  mov    r8d, 0x5
  push   0x8
  mov    ecx, 0x4
  mov    edx, 0x3
  mov    esi, 0x2
  mov    edi, 0x1
  push   0x7
  call   foo1
  add    rsp, 0x18
  ret
```
Zauważmy, że dla oszczędności pamięci programu kompilator wygenerował operacje na ich 32-bitowych młodszych połówkach. Kolejne argumenty przekazywane są przez stos – odkładane są na stosie od prawej do lewej, a stos czyści funkcja wołająca (`foo1`).

Wskaźnik został przesunięty o 24 bajty, 

