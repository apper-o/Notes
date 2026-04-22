Zamiast powolnej instrukcji `DIV` / `IDIV`, kompilatory masowo używają operacji przesunięć bitowych do dzielenia przez potęgi dwójki. Wymaga to jednak dobrania odpowiedniej instrukcji do typu danych.

### SHR vs SAR (Logiczne a Arytmetyczne)
* **SHR (Shift Right - Przesunięcie logiczne w prawo):** Przesuwa bity w prawo, a puste miejsca z lewej strony **zawsze wypełnia zerami**. Służy do szybkiego dzielenia przez $2^k$ liczb **bez znaku (NKB)**. Użycie SHR na liczbie ujemnej (U2) zniszczy jej znak (zmieni ją na dodatnią, ponieważ wyzeruje najstarszy bit).
* **SAR (Shift Arithmetic Right - Przesunięcie arytmetyczne w prawo):** Przesuwa bity w prawo, ale puste miejsca z lewej strony wypełnia **kopią najstarszego bitu (bitu znaku)**. Dzięki temu liczby ujemne pozostają ujemne. Służy do dzielenia przez $2^k$ liczb **ze znakiem (U2)**.

*(Złota zasada: bity "wypadające" z prawej strony podczas przesuwania zawsze trafiają do flagi Carry - CF).*

### Problem zaokrąglania przy dzieleniu liczb ujemnych
Instrukcja `SAR` jest niesamowicie szybka, ale dla liczb ujemnych zachowuje się inaczej, niż nakazuje standard standardowego operatora dzielenia `/` w językach wysokiego poziomu (np. C, C++, Java).

1. **Czyste przesunięcie sprzętowe (SAR):**
   Zaokrągla wyniki **w dół (w stronę minus nieskończoności)**.
   *Przykład:* `-5 >> 1` (w bitach) daje wynik `-3`.
   *Zastosowanie:* Używane, gdy zależy nam na maksymalnej wydajności (często spotykane w programowaniu embedded lub w rdzeniach systemów operacyjnych).

2. **Standardowe dzielenie w języku C/C++ (Truncation towards zero):**
   Języki wysokiego poziomu wymagają zaokrąglania **w stronę zera** (po prostu odcięcia części ułamkowej).
   *Przykład:* `-5 / 2` powinno dać oczekiwane `-2`.
   *Rozwiązanie sprzętowe:* Aby to osiągnąć za pomocą instrukcji `SAR`, kompilator musi wstrzyknąć małą poprawkę do kodu – musi dodać `1` przed przesunięciem, **ale tylko dla liczb ujemnych**. 

#### Jak kompilator emuluje "dzielenie C" w asemblerze?
Oto zoptymalizowany wzorzec z popularnych kompilatorów (np. GCC) dla funkcji dzielenia zmiennej ze znakiem (znajdującej się w rejestrze `RDI`) przez 2:

```Assembly
mov rax, rdi    ; 1. Skopiuj oryginalną zmienną do rejestru wynikowego RAX
shr rax, 0x3f   ; 2. Wyciągnij sam bit znaku. Przesunięcie o 63 bity logicznie 
                ; w prawo (SHR wlewa zera). 
                ; Jeśli liczba była dodatnia -> RAX = 0.
                ; Jeśli liczba była ujemna -> RAX = 1.
add rax, rdi    ; 3. Dodaj wyliczoną poprawkę do oryginalnej liczby. 
                ; Dodaje +0 dla dodatnich, lub +1 dla ujemnych.
sar rax, 1      ; 4. Wykonaj właściwe dzielenie przez 2 (z zachowaniem znaku).
```

Prześledźmy to krok po kroku na konkretnych wartościach binarnych. Dla czytelności zapisu użyjemy rejestru 8-bitowego `AL` (aby uniknąć pisania 64 zer i jedynek w `RAX`), ale logika sprzętowa jest dokładnie ta sama.
### Część 1: SHR vs SAR na liczbie ujemnej
Weźmy do eksperymentu liczbę ujemną parzystą: **`-106`**.
W 8-bitowym systemie U2 jej zapis to: `10010110`.
Najstarszy bit (z lewej strony) to `1`, co oznacza, że liczba jest ujemna.

**Przypadek A: Przesunięcie logiczne (`SHR AL, 1`)**
- **Stan początkowy AL:** `[10010110]`
- **Operacja:** Przesuwamy wszystko o 1 w prawo. Z lewej strony procesor wlewa twarde **`0`**. Najmłodszy bit (ten z prawej, tutaj `0`) wypada i ląduje w rejestrze flagi `CF`.
- **Stan po operacji:** `[`**`0`**`1001011]` (flaga `CF` = 0)
- **Wynik:** Binarnie otrzymaliśmy `01001011`. Ponieważ pierwszy bit to teraz `0`, procesor uważa to za liczbę dodatnią. W systemie dziesiętnym to **`75`**.
- **Wniosek:** Instrukcja zniszczyła znak liczby. Dzielenie nie powiodło się.

**Przypadek B: Przesunięcie arytmetyczne (`SAR AL, 1`)**
- **Stan początkowy AL:** `[10010110]`
- **Operacja:** Przesuwamy w prawo. Procesor patrzy na stary bit znaku (było `1`), więc z lewej strony wlewa kopię, czyli **`1`**. Najmłodsze `0` wypada do `CF`.
- **Stan po operacji:** `[`**`1`**`1001011]` (flaga `CF` = 0)
- **Wynik:** Binarnie `11001011`. W systemie dziesiętnym to dokładnie **`-53`**.
- **Wniosek:** Znak został zachowany, a wynik matematyczny ($-106 / 2 = -53$) jest bezbłędny.

---

### Część 2: Symulacja funkcji `sddiv` (Dzielenie C/C++)

Zobaczmy teraz, dlaczego kompilator nie mógł użyć samego `SAR` dla języka C i wygenerował ten specyficzny, cztero-linijkowy kod, który podałeś.

Weźmy problematyczną, ujemną liczbę nieparzystą: **`-5`**.

W kodzie U2 dla 8 bitów to: `11111011`.

_Dlaczego samo `SAR` by tu nie zadziałało?_

Gdybyśmy zrobili `SAR AL, 1` na `11111011` (-5), wlelibyśmy z lewej strony jedynkę i dostali `11111101`, czyli **`-3`**. A język C wymaga wyniku **`-2`**.

Oto jak dokładnie działa wygenerowany przez kompilator kod (przełożony na 8-bitowe rejestry `AL` i `BL` dla ułatwienia, gdzie `BL` to nasze wejściowe `-5`):

**1. `mov al, bl`**
- Kopiujemy dane wejściowe.
- **Stan AL:** `11111011` (dziesiętnie: -5)

**2. `shr al, 7`** _(W oryginale 64-bitowym było to `shr rax, 0x3f`, czyli o 63 pozycje)_

- Przesuwamy zawartość `AL` o 7 miejsc w prawo wlewając twarde zera z lewej. To operacja wyizolowania bitu znaku. Wszystkie bity spadają i przepadają, zostaje tylko ten jeden, najstarszy, a przed nim same zera.
- Wynik dla `11111011` przesuniętego w prawo o 7 to: `00000001`.
- **Stan AL:** `00000001` (dziesiętnie: +1). _To jest nasza poprawka._

**3. `add al, bl`** _(W oryginale `add rax, rdi`)_

- Dodajemy naszą wyliczoną poprawkę (+1) do oryginalnej liczby wejściowej (-5), która nadal siedzi w `BL`.
- Obliczenie binarne: `00000001` + `11111011` = `11111100`
- **Stan AL:** `11111100` (dziesiętnie w U2 to **`-4`**)
- _Uwaga: Gdyby liczba na wejściu była dodatnia, krok 2 dałby poprawkę `0`, więc dodalibyśmy `0`, nie zmieniając w ogóle liczby._

**4. `sar al, 1`**

- Teraz na naszej zmodyfikowanej liczbie wykonujemy właściwe dzielenie arytmetyczne.
- Mamy `11111100` (-4). Przesuwamy w prawo, zachowując najstarszy bit: kopiujemy `1` z lewej strony, a wszystko leci w prawo.
- **Stan AL:** `11111110`
- **Wynik:** W kodzie U2 wartość `11111110` to perfekcyjne **`-2`**.

Dzięki temu sprytnemu trikowi matematycznemu z wykorzystaniem flagi i wyciągnięciem jedynki na początek, procesor oszukał sprzętowe zaokrąglanie i zasymulował takie zachowanie dzielenia, jakiego oczekują programiści języków wysokiego poziomu.

