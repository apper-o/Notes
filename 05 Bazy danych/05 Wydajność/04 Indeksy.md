### Technika 2: Indeksy (B-drzewa)
**Czym jest indeks:** Posortowana struktura (zwykle B+ drzewo) mapująca wartości kolumn na fizyczne adresy wierszy (`ROWID`).

```SQL
CREATE INDEX e_src_idx ON e(src);
```

- **Kiedy działa:** Gdy zapytanie jest **selektywne** (pobiera niewielki ułamek wierszy, np. `WHERE src = 0`). Gdy pobieramy większość tabeli, szybszy jest sekwencyjny `TABLE ACCESS FULL` niż skakanie po dysku za pomocą `ROWID`.


> [!warning] 3 kluczowe pułapki indeksów w Oracle
> 
> 1. **Kolejność kolumn w indeksie złożonym (`CREATE INDEX idx ON e(src, tgt)`):**
>     
>     Działa jak książka telefoniczna posortowana po `(Nazwisko, Imię)`.
>     
>     - `WHERE src = 0` $\rightarrow$ **użyje indeksu** (lewy prefiks).
>         
>     - `WHERE src = 0 AND tgt = 1` $\rightarrow$ **użyje indeksu**.
>         
>     - `WHERE tgt = 1` $\rightarrow$ **NIE użyje indeksu** (bez znajomości `src` wartości `tgt` są rozrzucone).
>         
> 2. **Wyrażenia na indeksowanej kolumnie:**
>     
>     - `WHERE (src + 1) / 2 = 5` $\rightarrow$ **NIE użyje indeksu** (baza musi policzyć wzór dla każdego wiersza).
>         
>     - `WHERE src = 5 * 2 - 1` $\rightarrow$ **użyje indeksu** (czysta kolumna po lewej stronie).
>         
> 3. **Index-Only Scan a wartości `NULL`:**
>     
>     Gdy zapytanie odwołuje się _wyłącznie_ do kolumn zawartych w indeksie (np. `SELECT COUNT(src) FROM e`), baza może przeczytać sam mniejszy plik indeksu zamiast całej tabeli.
>     
>     - **Pułapka:** Oracle **nie przechowuje w indeksie wierszy mających `NULL`** we wszystkich indeksowanych kolumnach. Dlatego dla `SELECT COUNT(*) FROM e` optymalizator nie użyje samego indeksu na `src`, dopóki kolumna nie ma ograniczenia `NOT NULL`.
>