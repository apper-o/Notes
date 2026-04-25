Zwykła instrukcja `MOV` wymaga zgodności rozmiarów argumentów. Aby przenieść małą zmienną (np. 1-bajtową) do dużego rejestru (np. 4-bajtowego), musimy użyć instrukcji konwersji, które poinstruują procesor, czym ma wypełnić *puste* miejsce z lewej strony.

### Rozszerzenie zerem -- `MOVZX` (Move with Zero-Extend)
Stosowane do liczb bez znaku (NKB). 
* **Ogólna postać:**
`movzx <reg16>, <op8>`
`movzx <reg32>, <op8>`
`movzx <reg32>, <op16>`
`movzx <reg64>, <op8>`
`movzx <reg64>, <op16>`
* **Działanie:** Kopiuje mniejszy argument źródłowy do większego rejestru docelowego, a wszystkie brakujące (bardziej znaczące) bity wypełnia **zerami**.
* **Zastosowanie:** Jest to podstawowy sposób na uniknięcie problemu pozostawiania *śmieci* w rejestrach i zjawiska *Partial Register Stall*. Jeśli chcemy wczytać małą liczbę dodatnią do obliczeń, zawsze używamy `MOVZX`.
* **Przykład:** `movzx eax, cl` (ładuje 8 bitów z CL na sam dół EAX, a górne 24 bity EAX natychmiast wyzerowuje).

### Rozszerzenie znakiem -- `MOVSX` (Move with Sign-Extend)
Stosowane do liczb ze znakiem (U2).
* **Ogólna postać:**
`movsx <reg16>, <op8>`
`movsx <reg32>, <op8>`
`movsx <reg32>, <op16>`
`movsx <reg64>, <op8>`
`movsx <reg64>, <op16>`
`movsxd <reg64>, <op32>`
* **Działanie:** Kopiuje mniejszy argument do większego rejestru, ale brakujące bity z lewej strony wypełnia **kopią najstarszego bitu źródła** (czyli powiela bit znaku).
* **Logika matematyczna:** W systemie U2 dopisanie zer na początku liczby ujemnej zniszczyłoby jej wartość (zmieniłaby się w dużą liczbę dodatnią). Powielenie jedynek z lewej strony gwarantuje, że np. 8-bitowe `-5` pozostanie matematycznie tym samym `-5` w formacie 32-bitowym.
* **Uwaga do 64-bitów:** Do konwersji konkretnie z 32 bitów na 64 bity używa się specjalnej wersji rozkazu: `movsxd`, jak widać w zestawieniu powyżej.

### Historyczne / Niejawne rozkazy konwersji ze znakiem
Są to instrukcje o sztywno zakodowanych rejestrach docelowych i źródłowych (nie podaje się w nich argumentów wprost w kodzie). Służą do rozszerzania znaku w obrębie akumulatora (AL/AX/EAX/RAX). Współcześnie używa się ich głównie po to, aby **przygotować liczbę do operacji dzielenia ze znakiem (`IDIV`)**, która sprzętowo wymaga bardzo szerokiej dzielnej, często rozbitej na dwa połączone rejestry.

* **Rozszerzenia w obrębie jednego rejestru:**
    * `cbw` (Convert Byte to Word): `AX` $\leftarrow$ powielony znak z `AL`
    * `cwde` (Convert Word to Dword Extended): `EAX` $\leftarrow$ powielony znak z `AX`
    * `cdqe` (Convert Dword to Qword Extended): `RAX` $\leftarrow$ powielony znak z `EAX`
* **Rozszerzenia na parę rejestrów (klasyczne przygotowanie do dzielenia):**
    * `cwd` (Convert Word to Doubleword): para `DX:AX` $\leftarrow$ znak z `AX`
    * `cdq` (Convert Doubleword to Quadword): para `EDX:EAX` $\leftarrow$ znak z `EAX`
    * `cqo` (Convert Quadword to Octaword): para `RDX:RAX` $\leftarrow$ znak z `RAX`
