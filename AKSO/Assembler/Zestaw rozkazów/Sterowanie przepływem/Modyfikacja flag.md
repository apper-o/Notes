Zanim procesor wykona skok warunkowy (np. `jz`, `jc`), musi sprawdzić stan rejestru flag (**RFLAGS**). Stan ten jest aktualizowany przez konkretne operacje i instrukcje.
### Co ustawia znaczniki?
- **Zwykłe instrukcje arytmetyczne i logiczne:**
	Większość standardowych operacji matematycznych (`ADD`, `SUB`, `MUL`) oraz bitowych (`AND`, `OR`, `XOR`, `SHL`) automatycznie modyfikuje znaczniki jako naturalny efekt swojego działania. _Przykład:_ Wykonanie `sub eax, eax` (co daje 0) automatycznie zapali flagę zera (`ZF = 1`).
- **Ręczna manipulacja flagą przeniesienia (CF):**
    W algorytmach operujących na gigantycznych liczbach (arytmetyka wielkiej precyzji) często musimy ręcznie sterować flagą `CF`. Służą do tego dedykowane instrukcje:
    - `clc` (Clear Carry) – Zeruje flagę przeniesienia (`CF = 0`).
    - `stc` (Set Carry) – Ustawia flagę przeniesienia (`CF = 1`).
    - `cmc` (Complement Carry) – Odwraca stan flagi `CF` (0 staje się 1, a 1 staje się 0).

### Instrukcje niedestrukcyjne (TEST i CMP)
To specjalne wersje zwykłych instrukcji, stworzone wyłącznie po to, aby przetestować dane przed wykonaniem skoku warunkowego, **bez modyfikowania ich wartości**.
##### Test bitowy: `TEST <dest>, <src>`
- **Działanie:** Wykonuje w tle operację logiczną `AND`.
- **Efekt:** Ustawia flagi (głównie `ZF` i `SF`).
- **Zastosowanie:** 
	* Najszybszy sposób na sprawdzenie, czy rejestr wynosi zero: `test eax, eax` (zapali `ZF`, jeśli EAX to 0).
    - Sprawdzanie, czy konkretne bity są zapalone (maskowanie bez utraty oryginalnej maski).
##### Porównanie: `CMP <dest>, <src>`
- **Działanie:** Wykonuje w tle operację odejmowania ($dest - src$).
- **Efekt:** Ustawia cztery kluczowe flagi relacyjne:
    - **`ZF` (Zero Flag):** Czy wynik wynosi zero?
    - **`CF` (Carry Flag):** Czy wystąpiło pożyczenie/przeniesienie?
    - **`SF` (Sign Flag):** Czy wynik jest ujemny (najstarszy bit to 1)?
    - **`OF` (Overflow Flag):** Czy wystąpił nadmiar (przepełnienie w kodzie U2)?
#### Interpretacja flag po instrukcji CMP (NKB vs U2)
Na podstawie flag ustawionych przez `CMP` możemy wywnioskować dowolną relację matematyczną między dwiema liczbami ($X$ i $Y$). Wybór odpowiedniego warunku zależy od tego, w jakim systemie interpretujemy nasze dane:
- **Równość (NKB oraz U2):**
    $X = Y \iff ZF = 1$
    _(Jeśli $X - Y = 0$, to liczby są równe)._
- **Porównanie bez znaku (NKB):**
    $X_{NKB} < Y_{NKB} \iff CF = 1$
    _(Odejmując większą liczbę NKB od mniejszej, procesor musi "pożyczyć" brakujący bit z zewnątrz, co zapala `CF`)._
- **Porównanie ze znakiem (U2):**
    $X_{U2} < Y_{U2} \iff SF \oplus OF = 1$
    _(Dla liczb ze znakiem relacja mniejszości zachodzi wtedy i tylko wtedy, gdy operacja XOR na flagach Znaku i Przepełnienia zwraca prawdę)._

> [!hint] Wskazówka
> Pozostałe relacje (np. $\neq, >, \ge, \le$) to po prostu logiczne odwrotności powyższych. Kompilatory automatycznie dobierają odpowiednie mnemoniki skoków (np. `JL` - Jump if Less dla U2, `JB` - Jump if Below dla NKB), które testują właściwe kombinacje flag.

##### Ślepota procesora na typy danych
Procesor jest całkowicie "ślepy" na to, czy pracujesz na liczbach dodatnich, czy ujemnych. Kiedy widzi instrukcję `CMP`, po prostu odejmuje od siebie ciągi bitów i ustawia flagi. To od Ciebie (lub kompilatora) zależy użycie poprawnego skoku.

**Przykład z perspektywy procesora:**
Odejmujemy od siebie dwa ciągi binarne: `10000001` - `10000000` ($X - Y$).
Po wykonaniu sprzętowego odejmowania procesor ustawia flagi: `CF = 0`, `OF = 0`, `SF = 1`.
- **Gdy myślisz o liczbach bez znaku (NKB):**
    W NKB ciągi oznaczają: $X = 129$, $Y = 128$.
    Czy $129 < 128$? Nie. Flaga `CF` wynosi **0**, więc warunek dla NKB zwraca fałsz.
- **Gdy myślisz o liczbach ze znakiem (U2):**
    W U2 ciągi oznaczają: $X = -127$, $Y = -128$.
    Czy $-127 < -128$? Nie. Testujemy warunek $SF \oplus OF$ ($1 \oplus 0 = 1$). Relacja zwraca... zaraz. W Twoim oryginalnym przykładzie $Y$ wynosiło $1$ (binarne `00000001`). Zróbmy to dla Twojego przykładu ze slajdu!

**Poprawna analiza przykładu ze slajdu:**
Odejmujemy `10000001` - `00000001` ($X - Y$).
Flagi po odejmowaniu: `CF = 0`, `OF = 0`, `SF = 1`.
- **Interpretacja NKB:** $X = 129$, $Y = 1$.
    Czy $129 < 1$? Nie. Zgodnie z żelazną zasadą dla NKB, `CF = 0`, więc relacja $X < Y$ jest **fałszywa**.
- **Interpretacja U2:** $X = -127$, $Y = 1$.
    Czy $-127 < 1$? Tak. Zgodnie z żelazną zasadą dla U2 ($SF \oplus OF = 1$), $1 \oplus 0 = 1$, więc relacja $X < Y$ jest **prawdziwa**. Matematyka działa bezbłędnie w obu przypadkach, na tych samych bitach!