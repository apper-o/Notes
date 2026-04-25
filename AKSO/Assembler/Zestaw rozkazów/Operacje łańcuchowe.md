
Operacje łańcuchowe to sprzętowo zoptymalizowane instrukcje służące do masowego kopiowania, porównywania lub przeszukiwania dużych bloków pamięci (np. łańcuchów znaków, tablic).

Zamiast pisać własne pętle używające `mov` i `cmp`, możemy zlecić procesorowi wykonanie całego zadania jedną instrukcją.

#### Niejawne rejestry
Instrukcje łańcuchowe są całkowicie "ślepe" na argumenty podawane w kodzie (często wręcz nie przyjmują argumentów). Zawsze opierają się na sztywno przypisanych rejestrach:
- **`RSI` (Source Index):** Adres źródłowy (skąd bierzemy dane).
- **`RDI` (Destination Index):** Adres docelowy (dokąd zapisujemy dane lub z czym porównujemy).
- **`RCX` (Counter):** Licznik powtórzeń.
- **`AL / AX / EAX / RAX` (Accumulator):** Rejestr używany przy odczycie/zapisie pojedynczych wartości.
#### Kierunek przetwarzania i Flaga DF
Po każdym przesłaniu lub porównaniu jednego elementu, procesor **automatycznie** modyfikuje adresy w rejestrach `RSI` i/lub `RDI` (zwiększa je lub zmniejsza), aby przygotować się na kolejny element. O tym, w którą stronę idziemy, decyduje flaga kierunku (**`DF` - Direction Flag**):
- **`CLD` (Clear Direction Flag):** Zeruje flagę (`DF = 0`). Rejestry są **zwiększane** (idziemy od początku do końca pamięci). _To najczęstszy scenariusz._
- **`STD` (Set Direction Flag):** Ustawia flagę (`DF = 1`). Rejestry są **zmniejszane** (idziemy od końca do początku).

#### Baza instrukcji łańcuchowych
Każda z instrukcji ma przyrostek oznaczający rozmiar jednego elementu: **`b`** (byte - 1 bajt), **`w`** (word - 2 bajty), **`d`** (double - 4 bajty), **`q`** (quad - 8 bajtów).

| **Rodzina** | **Działanie (Krok pojedynczy)** | **Zastosowanie w praktyce**                                                                                            |
| ----------- | ------------------------------- | ---------------------------------------------------------------------------------------------------------------------- |
| **`MOVS`**  | `[RDI] = [RSI]`                 | Kopiowanie bloków pamięci (odpowiednik `memcpy` w C).                                                                  |
| **`CMPS`**  | `CMP [RSI], [RDI]`              | Porównywanie dwóch bloków pamięci (odpowiednik `memcmp` w C). Ustawia flagi (np. `ZF`).                                |
| **`SCAS`**  | `CMP RAX, [RDI]`                | Przeszukiwanie pamięci w poszukiwaniu konkretnej wartości zapisanej w akumulatorze (np. wyszukiwanie znaku w tekście). |
| **`LODS`**  | `RAX = [RSI]`                   | Pobranie wartości z pamięci do akumulatora.                                                                            |
| **`STOS`**  | `[RDI] = RAX`                   | Zapisywanie akumulatora do pamięci. Świetne do czyszczenia tablic zerami (odpowiednik `memset` w C).                   |
#### Prefiksy powtarzania (Magia sprzętowej pętli)
Sama instrukcja np. `movsb` skopiuje tylko jeden bajt. Prawdziwa siła operacji łańcuchowych ujawnia się, gdy dodamy przed nimi specjalny **prefiks**, który zamienia je w pętlę. Procesor powtarza operację aż do momentu, gdy rejestr **`RCX` osiągnie zero** lub zostanie przerwany warunek.
- **`REP` (Repeat):** Powtarzaj dokładnie `RCX` razy. Używane z instrukcjami, które nie sprawdzają warunków logicznych (`MOVS`, `LODS`, `STOS`).
    _Przykład:_ `rep movsb` (Skopiuj `RCX` bajtów z adresu w `RSI` pod adres w `RDI`).
- **`REPE / REPZ` (Repeat while Equal / Zero):** Powtarzaj, dopóki `RCX > 0` **ORAZ** póki flagi wskazują na równość (`ZF = 1`). Używane głównie z `CMPS` i `SCAS` do znajdowania pierwszej **różnicy**.
- **`REPNE / REPNZ` (Repeat while Not Equal / Not Zero):** Powtarzaj, dopóki `RCX > 0` **ORAZ** póki flagi wskazują na brak równości (`ZF = 0`). Używane do znalezienia pierwszego **wystąpienia** danej wartości (np. znalezienie końca stringa `\0` za pomocą `repne scasb`).