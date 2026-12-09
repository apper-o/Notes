### Funkcje pomocnicze i nawigacyjne

`COALESCE(arg1, arg2, ..., argN)`
* Funkcja skalarna zwracająca pierwszy napotkany argument różny od `NULL`
* Przykład: `COALESCE(wynik, 0)` zamieni brak wyniku na `0`

`LAG` i `LEAD`
* Funkcje okienkowe odczytujące wartości z wierszy sąsiadujących w zadanym porządku w `ORDER BY`
* `LAG(kolumna, offset, default) OVER (...)` pobiera wartość z wiersza przesuniętego o `offset` wstecz
* `LEAD(kolumna, offset, default) OVER (...)` pobiera wartość z wiersza przesuniętego o `offset` w przód
* Dla wierszy brzegowych (pierwszy dla `LAG`, ostatni dla `LEAD`) funkcja zwraca wartość zdefiniowaną w `default` (domyślnie `NULL`). Domyślny `offset` to 1.
* Przykład
```SQL
-- Poprzedni i następnik według pensji
SELECT ename, sal,
       LAG(ename, 1, NULL) OVER (ORDER BY sal, empno) AS poprzednik,
       LEAD(ename, 1, NULL) OVER (ORDER BY sal, empno) AS nastepnik
FROM emp;
```

---


## Przydatne funkcje okienkowe (poza `RANK()`)

Wszystkie poniższe funkcje działają z klauzulą `OVER (PARTITION BY ... ORDER BY ...)` i **nie zwijają wierszy** (w przeciwieństwie do `GROUP BY`, wynik zachowuje oryginalną liczbę rekordów):

  

|**Funkcja**|**Kategoria**|**Działanie i zastosowanie**|
|---|---|---|
|**`DENSE_RANK()`**|Rankingowa|Jak `RANK()`, ale **bez luk w numeracji** po remisie (np. pensje `3000, 3000, 2975` dostaną miejsca `1, 1, 2`, a nie `1, 1, 3`). Niezbędna przy pytaniach o „drugą najwyższą wartość”.|
|**`ROW_NUMBER()`**|Rankingowa|Nadaje unikalne kolejne numery `1, 2, 3, ...` w partycji — nawet przy remisach. Przydaje się do wybierania dokładnie jednego reprezentanta grupy (np. `WHERE rn = 1`) lub przycinania wyników do Top-$N$.|
|**`LAG(kol, k, def)`**|Nawigacyjna|Pobiera wartość z wiersza oddalonego o $k$ pozycji **wstecz** w porządku `ORDER BY` (domyślnie $k=1$, `def=NULL`). Pozwala porównać bieżący rekord z poprzednim bez samozłączenia tabeli.|
|**`LEAD(kol, k, def)`**|Nawigacyjna|Pobiera wartość z wiersza oddalonego o $k$ pozycji **w przód** (np. następnik na liście płac lub data kolejnego zdarzenia).|
|**`FIRST_VALUE(kol)`** / **`LAST_VALUE(kol)`**|Nawigacyjna|Zwraca wartość z pierwszego lub ostatniego wiersza w bieżącej ramce. _Pułapka:_ przy `LAST_VALUE` domyślna ramka kończy się na `CURRENT ROW`, więc wymaga dopisania `ROWS BETWEEN UNBOUNDED PRECEDING AND UNBOUNDED FOLLOWING`.|
|**`NTILE(n)`**|Nawigacyjna|Dzieli posortowaną partycję na $n$ w miarę równych koszyków (np. `NTILE(4)` wyznacza kwartyle zarobków).|
|**`PERCENT_RANK()`** / **`CUME_DIST()`**|Dystrybucji|Zwracają pozycję procentową w grupie lub dystrybuantę empiryczną (odsetek wierszy o wartości $\le$ bieżącej).|
|**`SUM` / `AVG` / `COUNT` / `MIN` / `MAX`**|Agregująca|Użyte z `OVER (PARTITION BY ...)` dopisują statystykę całego działu do każdego pracownika, a z `ORDER BY ... ROWS BETWEEN UNBOUNDED PRECEDING AND CURRENT ROW` liczą **sumę kroczącą** (_running total_).|

> **Ważna pułapka z ramkami (`ROWS` vs `RANGE`):** Jeśli w `OVER` podasz `ORDER BY`, ale nie dopiszesz ramki, SQL domyślnie używa `RANGE BETWEEN UNBOUNDED PRECEDING AND CURRENT ROW`. Przy remisach `RANGE` traktuje identyczne wartości jako jeden punkt i sumuje je naraz. Do sum kroczących zawsze jawnie dopisuj `ROWS BETWEEN UNBOUNDED PRECEDING AND CURRENT ROW`.
> 
>   

## Przydatne tricki z `CTE` (`WITH ... AS (...)`)

- **Filtrowanie po wyniku funkcji okienkowej:** Ponieważ klauzula `OVER` jest wyliczana dopiero na etapie `SELECT`, nie wolno jej użyć w `WHERE` ani `HAVING`. Obliczasz funkcję w `WITH`, a filtrujesz w zewnętrznym zapytaniu:
    
    SQL
    
    ```
    WITH ranking AS (
        SELECT ename, job, sal,
               DENSE_RANK() OVER (PARTITION BY job ORDER BY sal DESC) AS rnk
        FROM emp
    )
    SELECT ename, job, sal
    FROM ranking
    WHERE rnk = 2;
    ```
    
- **Potokowe łączenie kroków i wielokrotny użytek:** Słowo kluczowe `WITH` piszesz **tylko raz** na początku, a kolejne CTE oddzielasz przecinkami (`WITH krok1 AS (...), krok2 AS (...)`). Każde kolejne CTE może korzystać z poprzednich, a do jednego CTE możesz odwołać się wielokrotnie w głównym zapytaniu (np. łącząc tabelę samą ze sobą po wstępnej agregacji bez duplikowania kodu).
    
- **Agregacja przed złączeniem (brak sztucznego `DISTINCT`):** Jeśli łączysz `DEPT` z `EMP`, wiersze działów się mnożą. Zamiast łączyć tabele i potem usuwać duplikaty, najpierw w CTE policz statystyki pogrupowane po `deptno`, a dopiero potem zrób `LEFT JOIN` gotowego, małego wyniku z tabelą `DEPT`.
    
- **Przycinanie wyników pośrednich w grafach (Top-$K$ na każdym kroku):** Gdy szukasz wierzchołków mających co najmniej $K$ sąsiadów $n$-tego stopnia, zamiast generować wszystkie ścieżki (eksplozja kombinatoryczna), w każdym kolejnym CTE łączysz z poprzednim krokiem i od razu ucinasz nadmiarowe rekordy przez `ROW_NUMBER() OVER (PARTITION BY ...)` + `WHERE rn <= K`. Zbija to złożoność z wykładniczej do liniowej.
    
- **Rekurencja w `WITH` (drzewa, grafy, generowanie ciągów):** W Oracle (bez słowa `RECURSIVE`) pierwsze zapytanie inicjuje stan początkowy, a drugie po `UNION ALL` odwołuje się do samej nazwy CTE:
    
    SQL
    
    ```
    -- Generowanie liczb od 1 do 10 bez tabeli:
    WITH liczby(n) AS (
        SELECT 1 FROM DUAL
        UNION ALL
        SELECT n + 1 FROM liczby WHERE n < 10
    )
    SELECT n FROM liczby;
    ```
    
    W grafach z cyklami dodajesz w Oracle klauzulę `CYCLE kolumna SET cykl TO 1 DEFAULT 0`, aby zapytanie nie zapętliło się w nieskończoność.
    
- **Warstwowe debugowanie:** Przy rozbudowanym zapytaniu z kilkoma blokami `WITH` wystarczy tymczasowo podmienić końcowy `SELECT` na `SELECT * FROM krok1;`, żeby błyskawicznie sprawdzić wynik pośredni bez rozbierania całego kodu.
    

Chcesz teraz przećwiczyć któreś z tych połączeń (np. `DENSE_RANK` z `LEFT JOIN` albo problem wysp i przerw przy użyciu `LAG`/`ROW_NUMBER`) na konkretnym zadaniu?