* **`DIV <reg/mem>`** – Dzielenie bez znaku (NKB).
* **`IDIV <reg/mem>`** – Dzielenie ze znakiem (U2).
#### Architektura rejestrów
Dzielenie operuje na niejawnych parach rejestrów (Akumulator i Rejestr Danych). Dzielna jest zawsze dwukrotnie szersza niż podany dzielnik.

| Rozmiar    | Dzielna (Niejawna)  | Dzielnik (Jawny)       | Iloraz (Wynik) | Reszta (Modulo) |
| :--------- | :------------------ | :--------------------- | :------------- | :-------------- |
| **8-bit**  | `AX` (16-bit)       | `<op8>` / `reg/mem8`   | `AL`           | `AH`            |
| **16-bit** | `DX:AX` (32-bit)    | `<op16>` / `reg/mem16` | `AX`           | `DX`            |
| **32-bit** | `EDX:EAX` (64-bit)  | `<op32>` / `reg/mem32` | `EAX`          | `EDX`           |
| **64-bit** | `RDX:RAX` (128-bit) | `<op64>` / `r/mem64`   | `RAX`          | `RDX`           |
#### Prekondycje i obsługa wyjątków
Dla operacji >= 16-bit, procesor sprzętowo łączy rejestry z rodziny `D` i `A` przed wykonaniem dzielenia. Niezainicjowanie rejestru `D` spowoduje dołączenie tzw. wartości śmieciowych (garbage values), co skutkuje natychmiastowym przerwaniem programu (wyjątek sprzętowy: *Floating-point exception / Integer division by zero*).
**Inicjalizacja dla `DIV` (NKB):** Bezwzględne wyzerowanie rejestru D.
  * *Przykład (32-bit):* `xor edx, edx`
**Inicjalizacja dla `IDIV` (U2):** Rozszerzenie znaku (Sign Extension) z rejestru A do rejestru D. Wykonuje się to dedykowanymi instrukcjami konwersji (bez argumentów):
  * `cbw` (AL -> AX)
  * `cwd` (AX -> DX:AX)
  * `cdq` (EAX -> EDX:EAX)
  * `cqo` (RAX -> RDX:RAX)

Przykład kodu
```
; --- Dzielenie BEZ znaku (DIV) ---
mov eax, 100       ; Dzielna  do EAX
xor edx, edx       ; Zerujemy EDX (inaczej procesor użyje śmieci)
mov ecx, 3         ; Dzielnik do ECX (nie mozna dzielić przez <imm>)
div ecx            ; Dzieli EDX:EAX przez ECX
; Wynik: EAX = 33 (Iloraz), EDX = 1 (Reszta)

; --- Dzielenie ZE znakiem (IDIV) ---
mov eax, -100      ; Dzielna do EAX
cdq                ; KRYTYCZNE: Instrukcja CDQ (Convert Double to Quad).
                   ; Automatycznie rozszerza znak z EAX na EDX (wypełnia EDX 
                   ; zerami lub jedynkami).
mov ecx, 3         ; Dzielnik do ECX
idiv ecx           ; Dzieli EDX:EAX przez ECX
; Wynik: EAX = -33 (Iloraz), EDX = -1 (Reszta)
```

![[divSym.png]]