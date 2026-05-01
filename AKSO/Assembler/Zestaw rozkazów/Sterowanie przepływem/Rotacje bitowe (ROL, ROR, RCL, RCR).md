Rotacje działają bardzo podobnie do przesunięć logicznych, ale z jedną kluczową różnicą: bity wysuwane z jednego końca rejestru nie wpadają do CF. Zamiast tego są wsuwane z powrotem z drugiej strony, tworząc zamkniętą pętlę.

#### Składnia
Zasady podawania argumentów są identyczne jak przy przesunięciach: licznikiem może być tylko wartość natychmiastowa lub rejestr `CL`.
- `ror <dest>, <imm>`
- `ror <dest>, cl`
#### Dwa rodzaje rotacji
Architektura x86 wyróżnia dwa typy rotacji, które różnią się tym, w jaki sposób traktują flagę przeniesienia (`CF`).
###### Zwykłe rotacje (`ROL`, `ROR`)
Bity krążą bezpośrednio między końcami rejestru. Flaga przeniesienia (`CF`) otrzymuje **kopię** bitu, który w danym momencie przeskakuje na drugą stronę.
- **`ROL` (Rotate Left):** Najstarszy bit wędruje na najmłodszą pozycję. Kopia trafia do `CF`.
- **`ROR` (Rotate Right):** Najmłodszy bit wędruje na najstarszą pozycję. Kopia trafia do `CF`.

**Efekt wykonania `ror al, 1`:**
Najmłodsze zero (z pozycji `b0`) zostało przeniesione na sam początek (do `b7`).

|**b7**|**b6**|**b5**|**b4**|**b3**|**b2**|**b1**|**b0**|
|---|---|---|---|---|---|---|---|
|1|0|0|1|0|1|1|**0**|
|**0**|1|0|0|1|0|1|1|
#### Rotacje przez znacznik przeniesienia (`RCL`, `RCR`)
Tutaj flaga `CF` staje się **fizyczną częścią pętli**. Dla rejestru 8-bitowego, rotacja odbywa się tak, jakby rejestr miał 9 bitów (tym dziewiątym jest `CF`).
- **`RCL` (Rotate through Carry Left):** Najstarszy bit wpada do `CF`, a _stara_ wartość z `CF` wpada na najmłodszą pozycję rejestru.
- **`RCR` (Rotate through Carry Right):** Najmłodszy bit wpada do `CF`, a _stara_ wartość z `CF` wpada na najstarszą pozycję rejestru.