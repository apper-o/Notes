#### Czytanie planu zapytania (_Row Source Tree_)
Plan zapytania to **drzewo fizycznych operacji** zakodowane za pomocą wcięć w kolumnie `Operation` (zapis _preorder_).

```
			[0] SELECT STATEMENT
                    │
             [1] NESTED LOOPS
              /            \
  [2] TABLE ACCESS...    [4] TABLE ACCESS FULL (DEPARTMENTS)
         │
  [3] INDEX RANGE SCAN (EMP_NAME_IX)
```
![[Pasted image 20261202211710.png]]
> [!info] Zasada kolejności wykonywania kroków
>
>1. Wykonanie startuje od **najgłębiej wciętych liści** i idzie w górę do ich rodziców.
>    
>2. Kroki na tym samym poziomie wcięcia wykonują się **od góry do dołu** (od lewej do prawej).
>    
>3. Dla powyższego drzewa kolejność to: **`3` $\rightarrow$ `2` $\rightarrow$ `4` $\rightarrow$ `1` $\rightarrow$ `0`**.

**Co odczytujemy z planu:**
1. **Kolejność złączeń (_Join order_):** Tabela z górnej gałęzi (`EMPLOYEES`) to tabela **zewnętrzna** (_outer_ — steruje pętlą), a z dolnej (`DEPARTMENTS`) to **wewnętrzna** (_inner_ — przeszukiwana dla każdego wiersza z zewnętrznej).

2. **Metoda dostępu (_Access path_):**
    - `TABLE ACCESS FULL` — odczyt całej tabeli blok po bloku (opłacalny dla małych tabel lub gdy pobieramy większość wierszy).
    - `INDEX RANGE SCAN` + `TABLE ACCESS BY INDEX ROWID` — skok po indeksie po adresy fizyczne (`ROWID`), a potem pobranie tylko pasujących wierszy z tabeli.

3. **Metoda złączenia (_Join method_):** Np. `NESTED LOOPS` (zagnieżdżona pętla `for`: dla każdego z 5 pracowników na `'T'` baza skanuje małą tabelę działów).

4. **Predykaty (kroki z `*` opisane w `Predicate Information`):**
    - `access("LAST_NAME" LIKE 'T%')` — warunek użyty do **szybkiego skoku** w strukturze drzewa indeksu.
    - `filter("E"."DEPARTMENT_ID"="D"."DEPARTMENT_ID")` — warunek sprawdzany **wiersz po wierszu** na danych już wczytanych z dysku.
