#### Składnia i argumenty
- `instrukcja <dest>, <imm>` – przesunięcie o stałą wartość (od 0 do 63).
- `instrukcja <dest>, cl` – przesunięcie o wartość zapisaną w rejestrze `CL` (użycie innego rejestru może skutkować błędem kompilacji).
### Przesunięcie w lewo (Mnożenie)
Logiczne (`SHL`) oraz arytmetyczne (`SAL`) przesunięcie w lewo **działają dokładnie tak samo**.
- **Zastosowanie:** Mnożenie przez potęgi dwójki.
- **Mechanizm:** Bity wędrują w lewo. Z prawej strony (do `b0`) procesor wpisuje **zera**. Najstarszy bit (`b7`), który "wypada" z rejestru, ląduje we fladze przeniesienia (`CF`).

**Efekt (SHL / SAL):**

| **CF** | **b7** | **b6** | **b5** | **b4** | **b3** | **b2** | **b1** | **b0** |
| ------ | ------ | ------ | ------ | ------ | ------ | ------ | ------ | ------ |
| -      | 1      | 0      | 0      | 1      | 0      | 1      | 1      | 0      |
| **1**  | 0      | 0      | 1      | 0      | 1      | 1      | 0      | **0**  |

### Przesunięcia w prawo (Dzielenie)
Przy dzieleniu (przesuwaniu w prawo) musimy użyć innej instrukcji w zależności od tego, czy nasza liczba ma znak (jest ujemna/dodatnia), czy nie.

##### Logiczne przesunięcie w prawo (`SHR`)
- **Zastosowanie:** Dzielenie przez potęgi dwójki liczb **bez znaku (NKB)**.
- **Mechanizm:** Bity wędrują w prawo. Z lewej strony (do `b7`) procesor wpisuje **zera**. Najmłodszy bit (`b0`), który wypada z rejestru, trafia do flagi `CF`.

**Efekt (SHR):**

|**b7**|**b6**|**b5**|**b4**|**b3**|**b2**|**b1**|**b0**|**CF**|
|---|---|---|---|---|---|---|---|---|
|1|0|0|1|0|1|1|**0**|-|
|**0**|1|0|0|1|0|1|1|**0**|

### Arytmetyczne przesunięcie w prawo (`SAR`)
- **Zastosowanie:** Dzielenie przez potęgi dwójki liczb **ze znakiem (U2)**.
- **Mechanizm:** Bity wędrują w prawo. Aby nie zepsuć liczby ujemnej (która musi zaczynać się od jedynki), procesor nie wpisuje zera, lecz **kopiuje najstarszy bit** (powiela znak). Najmłodszy bit (`b0`) wypada do flagi `CF`.

**Efekt (SAR):**

| **b7** | **b6** | **b5** | **b4** | **b3** | **b2** | **b1** | **b0** | **CF** |
| ------ | ------ | ------ | ------ | ------ | ------ | ------ | ------ | ------ |
| **1**  | 0      | 0      | 1      | 0      | 1      | 1      | **0**  | -      |
| **1**  | 1      | 0      | 0      | 1      | 0      | 1      | 1      | **0**  |
