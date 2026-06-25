Instrukcja `NEG` (Negate) służy do matematycznej zmiany znaku liczby całkowitej na przeciwny. Działa na zasadzie arytmetyki kodu uzupełnień do dwóch (U2).

Z architektonicznego punktu widzenia, procesor wykonuje pod spodem odejmowanie od zera:
`Cel = 0 - Cel`

### Mechanika działania
Aby zmienić znak liczby w systemie binarnym (np. z `5` na `-5`), procesor wykonuje sprzętowo dwa błyskawiczne kroki:
1. **Odwrócenie wszystkich bitów (NOT):** Zamienia wszystkie zera na jedynki i jedynki na zera.
2. **Dodanie jedynki (+1):** Do odwróconego wyniku dodaje sprzętowo wartość `1`.
- **Składnia:** `neg <reg/mem>`
- **Przykłady:**
    - `neg rax` (Zmienia zawartość RAX na liczbę o przeciwnym znaku)
    - `neg byte [rbx]` (Zmienia znak 8-bitowej liczby w pamięci)

## Wpływ na Flagi (KRYTYCZNE)
To, co odróżnia `NEG` od zwykłego odwrócenia bitów (`NOT`), to pełna aktualizacja rejestru `RFLAGS`. Procesor ustawia flagi tak, jakby wykonał instrukcję `SUB 0, argument`.

| **Flaga**                | **Zachowanie po instrukcji NEG**                                                                                                                                                                                                                                                                                                          |
| ------------------------ | ----------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------- |
| **`CF` (Carry Flag)**    | **Zawsze ustawiona na `1`, z wyjątkiem sytuacji, gdy argument wynosił `0`.** Jeśli od zera odejmujemy cokolwiek innego niż zero, sumator sprzętowy musi "pożyczyć" bit z zewnątrz, co zapala `CF`.                                                                                                                                        |
| **`OF` (Overflow Flag)** | Ustawiona na `1` **tylko** w jednym skrajnym przypadku: gdy próbujemy zanegować najmniejszą możliwą liczbę ujemną (np. dla 8 bitów to `-128`, dla 64 bitów to `INT64_MIN`). Ponieważ w kodzie U2 nie ma dodatniego odpowiednika tej liczby (maksimum to `127`), próba jej odwrócenia wyrzuca nadmiar. W pozostałych przypadkach `OF = 0`. |
| **`ZF` (Zero Flag)**     | Ustawiona na `1`, jeśli wynikiem operacji jest `0` (czyli negowaliśmy `0`).                                                                                                                                                                                                                                                               |
| **`SF` (Sign Flag)**     | Ustawiona na `1`, jeśli najwyższy bit wyniku to jedynka (liczba jest ujemna).                                                                                                                                                                                                                                                             |

## Przypadki szczególne w inżynierii

> 💡 **Trik: Odtwarzanie flagi pożyczki (Carry Restore)**
> 
> Najczęstsze "hakerskie" użycie instrukcji `NEG` w wysoce zoptymalizowanym kodzie (takim jak arytmetyka BigInt) nie służy do zmiany znaku wielkich liczb, ale do błyskawicznego sterowania flagą `CF`.
> 
> Jeśli w rejestrze znajduje się wyłącznie wartość `0` lub `1` (np. po użyciu instrukcji `setc`), wykonanie na nim `NEG` działa jak sprzętowy włącznik/wyłącznik pożyczki:
> 
> - `neg rsi` (gdzie RSI = `0`): $0 - 0 = 0$. Brak pożyczki $\rightarrow$ **`CF = 0`**.
>     
> - `neg rsi` (gdzie RSI = `1`): $0 - 1 = -1$. Sumator pożycza bit $\rightarrow$ **`CF = 1`**.
>     
