Architektura x86-64 posiada dwie oddzielne instrukcje do dzielenia, zależne od tego, czy pracujemy z liczbami ze znakiem, czy bez niego.
- **`DIV <reg/mem>`** – dzielenie bez znaku w NKB
- **`IDIV <reg/mem>`** – dzielenie ze znakiem w U2

### Architektura ukrytych rejestrów (Dzielna)
Dzielenie operuje na niejawnych (ukrytych) parach rejestrów: Akumulatorze (`A`) i Rejestrze Danych (`D`).  Dzielna jest w architekturze x86 **zawsze dwukrotnie szersza** niż podany dzielnik.

| **Rozmiar argumentu** | **Dzielna (Niejawna, 2x szersza)** | **Dzielnik (Jawny argument)** | **Iloraz (Wynik)** | **Reszta (Modulo)** |
| --------------------- | ---------------------------------- | ----------------------------- | ------------------ | ------------------- |
| **8-bit**             | `AX` (16-bit)                      | `<op8>` / `reg/mem8`          | **`AL`**           | **`AH`**            |
| **16-bit**            | `DX:AX` (32-bit)                   | `<op16>` / `reg/mem16`        | **`AX`**           | **`DX`**            |
| **32-bit**            | `EDX:EAX` (64-bit)                 | `<op32>` / `reg/mem32`        | **`EAX`**          | **`EDX`**           |
| **64-bit**            | `RDX:RAX` (128-bit)                | `<op64>` / `reg/mem64`        | **`RAX`**          | **`RDX`**           |

>[!warning] Ograniczenie
>Argumentem dla instrukcji dzielenia **nigdy** nie może być stała (immediate). `div 5` to błąd kompilacji.

## Prekondycje i inicjalizacja starszej połowy (KRYTYCZNE)
Dla operacji 16-bitowych i większych procesor sprzętowo łączy rejestry z rodziny `D` i `A` jeszcze przed wykonaniem dzielenia. Niezainicjowanie rejestru `D` spowoduje dołączenie wartości z poprzednich operacji. Skutkuje to z reguły natychmiastowym przerwaniem programu błędem `Floating-point exception`.
#### Inicjalizacja dla DIV (Bez znaku - NKB)
Wymaga **bezwzględnego wyzerowania** rejestru `D`.
- Przykład (32-bit): `xor edx, edx`
- Przykład (64-bit): `xor rdx, rdx`
#### Inicjalizacja dla IDIV (Ze znakiem - U2)
Wymaga **rozszerzenia znaku** (Sign Extension) z rejestru `A` do rejestru `D`. Jeśli liczba w `A` jest dodatnia, `D` wypełnia się zerami. Jeśli ujemna – `D` wypełnia się jedynkami. Wykonuje się to dedykowanymi instrukcjami konwersji (bez argumentów):

- `cbw` (Convert Byte to Word): `AL` $\rightarrow$ `AX`
- `cwd` (Convert Word to Double): `AX` $\rightarrow$ `DX:AX`
- `cdq` (Convert Double to Quad): `EAX` $\rightarrow$ `EDX:EAX`
- `cqo` (Convert Quad to Oct): `RAX` $\rightarrow$ `RDX:RAX`

### Wyjątki sprzętowe (Dlaczego "Floating-point"?)
Jeśli program w asemblerze "wybuchnie" podczas dzielenia, Linux wyrzuci błąd `SIGFPE` (Floating-point exception), mimo że liczymy na liczbach całkowitych! Jest to zaszłość historyczna systemów UNIX. Dzieje się tak w dwóch przypadkach:

1. **Dzielenie przez zero:** Oczywisty błąd matematyczny.
2. **Przepełnienie (Division Overflow):** Jeśli starsza połowa dzielnej (np. `EDX`) jest **większa lub równa** dzielnikowi, wynik dzielenia nie zmieści się w rejestrze docelowym (np. `EAX`). Procesor natychmiast rzuca wyjątkiem, aby nie uciąć wyniku.

```
; --- Dzielenie BEZ znaku (DIV) ---
mov eax, 100       ; Dzielna do EAX
xor edx, edx       ; Zerujemy EDX (inaczej procesor użyje śmieci)
mov ecx, 3         ; Dzielnik do ECX 
div ecx            ; Dzieli EDX:EAX przez ECX
; Wynik: EAX = 33 (Iloraz), EDX = 1 (Reszta)

; --- Dzielenie ZE znakiem (IDIV) ---
mov eax, -100      ; Dzielna do EAX (-100 dziesiętnie to 0xFFFFFF9C)
cdq                ; KRYTYCZNE: Instrukcja CDQ rozszerza znak.
                   ; Skoro EAX jest ujemne, EDX wypełnia się samymi jedynkami (0xFFFFFFFF).
mov ecx, 3         ; Dzielnik do ECX
idiv ecx           ; Dzieli EDX:EAX przez ECX
; Wynik: EAX = -33 (Iloraz), EDX = -1 (Reszta)
```
