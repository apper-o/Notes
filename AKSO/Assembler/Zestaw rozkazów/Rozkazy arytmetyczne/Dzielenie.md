# Dzielenie (DIV / IDIV)
W architekturze x86 dzielenie jest operacją, która zawsze korzysta z ukrytych rejestrów (Akumulatora `A` i rejestru Danych `D`). Zwraca ona dwa osobne wyniki naraz: **Iloraz** (właściwy wynik) oraz **Resztę**.
## 1. Dwie wersje instrukcji
- **`div <op>`** – Dzielenie bez znaku (liczby w NKB).
- **`idiv <op>`** – Dzielenie ze znakiem (liczby ujemne w U2).

> [!warning] Zasada
>  Argumentem podanym do instrukcji jest zawsze **tylko dzielnik**. Nie może nim być stała wartość natychmiastowa.

## 2. Ukryte rejestry i rozkład wyników

Procesor zawsze zakłada, że liczba, którą chcesz podzielić (dzielna), jest bardzo duża i zajmuje **dwa rejestry**. W zależności od wielkości dzielnika (argumentu), procesor dobiera układ:
- **8-bit** (np. `div bl`):
    Dzieli **`AX`** przez `bl`.
    Iloraz ląduje w **`AL`**, a Reszta w **`AH`**.
- **16-bit** (np. `div cx`):
	Dzieli **`DX:AX`** przez `cx`.
	Iloraz ląduje w **`AX`**, a Reszta w **`DX`**.
- **32-bit** (np. `div ecx`):
    Dzieli **`EDX:EAX`** przez `ecx`.
    Iloraz ląduje w **`EAX`**, a Reszta w **`EDX`**.
- **64-bit** (np. `div rcx`):
    Dzieli **`RDX:RAX`** przez `rcx`.
    Iloraz ląduje w **`RAX`**, a Reszta w **`RDX`**.

## Wyjątek dzielenia
Ponieważ procesor (od rozmiaru 16-bit w górę) zawsze łączy rejestr `A` z rejestrem `D` w jedną gigantyczną liczbę przed dzieleniem, **musisz odpowiednio przygotować rejestr `D`!** Jeśli zapomnisz tego zrobić, procesor weźmie losowe śmieci z rejestru `DX/EDX/RDX`, doklei je do Twojej liczby i wynik eksploduje, powodując błąd _Floating point exception_.

Przykład kodu
```
; --- Dzielenie BEZ znaku (DIV) ---
mov eax, 100       ; Dzielna (liczba do podzielenia) do EAX
xor edx, edx       ; KRYTYCZNE: Zerujemy EDX! (inaczej procesor użyje śmieci)
mov ecx, 3         ; Dzielnik do ECX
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