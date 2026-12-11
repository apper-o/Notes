# Kompendium SQL (Oracle Database 21c) — Kolokwium MIMUW

## Spis treści

1. [SQL*Plus i konfiguracja środowiska](#1-sqlplus-i-konfiguracja-środowiska)
2. [Specyfika dialektu Oracle 21c (Pułapki składniowe)](#2-specyfika-dialektu-oracle-21c-pułapki-składniowe)
3. [Podstawy, DML, DDL i funkcje wbudowane](#3-podstawy-dml-ddl-i-funkcje-wbudowane)
4. [Logika trójwartościowa (NULL) i złączenia (JOIN)](#4-logika-trójwartościowa-null-i-złączenia-join)
5. [Podzapytania i operacje zbiorowe](#5-podzapytania-i-operacje-zbiorowe)
6. [Agregacja (GROUP BY, HAVING)](#6-agregacja-group-by-having)
7. [Funkcje okienkowe (Window Functions)](#7-funkcje-okienkowe-window-functions)
8. [Rekurencja (WITH oraz CONNECT BY)](#8-rekurencja-with-oraz-connect-by)
9. [Katalog wzorców kolokwialnych (Gotowe szablony)](#9-katalog-wzorców-kolokwialnych-gotowe-szablony)
10. [Optymalność i plany wykonania (1 pkt za styl/wydajność)](#10-optymalność-i-plany-wykonania-1-pkt-za-stylwydajność)
11. [Funkcje operujące na datach w Oracle (Oracle 21c)](#11-funkcje-operujące-na-datach-w-oracle-oracle-21c)

---

## 1. SQL*Plus i konfiguracja środowiska

Uruchamianie klienta z historią poleceń:

```bash
rlwrap -ir sqlplus
```

Konfiguracja startowa (wpisz na początku sesji lub zapisz w pliku `login.sql`):

```sql
SET LINESIZE 200;       -- zapobiega zawijaniu szerokich tabel
SET PAGESIZE 100;       -- rzadziej powtarza nagłówki kolumn
SET TIMING ON;          -- wyświetla czas wykonania zapytania
SET DEFINE OFF;         -- wyłącza traktowanie '&' jako zmiennej (np. 'R&D')
SET SQLBLANKLINES ON;   -- pozwala na puste linie wewnątrz jednego zapytania
SET NULL '<NULL>';      -- wyraźnie oznacza wartości NULL (domyślnie są puste!)
SET FEEDBACK ON;        -- wyświetla liczbę zwróconych/zmodyfikowanych wierszy
```

Przydatne komendy SQL*Plus i słownik danych Oracle:

| Komenda | Działanie |
| :--- | :--- |
| `@plik.sql` (lub `@plik`) | Uruchamia skrypt z bieżącego katalogu |
| `/` | Ponownie wykonuje ostatnie zapytanie z bufora SQL*Plus |
| `L` (lub `LIST`) | Wyświetla zawartość bufora ostatniego zapytania |
| `ED` | Otwiera bufor zapytania w domyślnym edytorze tekstu |
| `COLUMN kol FORMAT A25` | Zawęża szerokość wyświetlania kolumny tekstowej do 25 znaków |
| `DESC nazwa_tabeli;` | Wyświetla kolumny, typy i ograniczenia `NOT NULL` |
| `SELECT table_name FROM user_tables;` | Lista wszystkich tabel w bieżącym schemacie |
| `SELECT constraint_name, constraint_type, table_name FROM user_constraints;` | Lista ograniczeń (PK, FK, UK, CHECK) w bieżącym schemacie |
| `ALTER SESSION SET NLS_DATE_FORMAT = 'YYYY-MM-DD HH24:MI:SS';` | Zmienia domyślny format wyświetlania dat w sesji (pokazuje godzinę!) |
| `SPOOL wynik.txt` / `SPOOL OFF` | Zapisuje wyjście sesji do pliku / kończy zapis |
| `CLEAR SCREEN;` | Czyści ekran terminala |
| `HOST <komenda>;` | Uruchamia komendę powłoki (powrót: `exit` lub `CTRL-D`) |
| `ROLLBACK;` / `COMMIT;` | Wycofuje / zatwierdza zmiany DML (używaj `ROLLBACK` po testowych `INSERT`-ach) |

---

## 2. Specyfika dialektu Oracle 21c (Pułapki składniowe)

| Konstrukcja | **Oracle 21c** |
| :--- | :--- |
| Aliasy tabel | **ZABRONIONE** słowo `AS` dla tabel! Piszesz `FROM emp e` (nie `FROM emp AS e` → `ORA-00933`). Dla kolumn `AS` jest dozwolone i zalecane. |
| Rekurencyjne CTE | `WITH t(k1, k2) AS (...)` (**BEZ** słowa `RECURSIVE`, **WYMAGANA** lista kolumn!) |
| Różnica zbiorów | `MINUS` (w 21c działa też `EXCEPT`, ale `MINUS` to standard Oracle) |
| Limit wierszy | `FETCH FIRST 5 ROWS ONLY` (lub `WITH TIES`), stronicowanie: `OFFSET 10 ROWS FETCH NEXT 5 ROWS ONLY`. Pułapka `ROWNUM`: numeruje wiersze **przed** `ORDER BY`! |
| `SELECT` bez tabeli | `SELECT 1 + 1 FROM DUAL;` (klauzula `FROM` jest obowiązkowa w 21c) |
| Pusty napis `''` | **Traktowany jak `NULL`!** (`'' IS NULL` to `TRUE`, a `LENGTH('')` to `NULL`) |
| Konkatenacja napisów | Operator `\|\|` (łączy dowolną liczbę argumentów i traktuje `NULL` jak `''`, więc `'A' \|\| NULL` daje `'A'`). Funkcja `CONCAT(a, b)` przyjmuje **dokładnie 2 argumenty**. |
| Literał daty | `DATE '2026-05-01'` lub `TO_DATE('2026-05-01', 'YYYY-MM-DD')` |
| Typ `BOOLEAN` w SQL | **Brak** w SQL (dodany dopiero w 23c). Nie napiszesz `SELECT x > 5` — użyj `CASE WHEN x > 5 THEN 1 ELSE 0 END`. |
| Sortowanie `NULL` | `NULL` jest traktowany jako wartość **największa**: przy `ASC` trafia na koniec (`NULLS LAST`), przy `DESC` na początek (`NULLS FIRST`). |
| Cudzysłowy | `'napis'` — literał tekstowy; `"Nazwa"` — identyfikator z rozróżnieniem wielkości liter (bez cudzysłowów Oracle zamienia nazwy na `WIELKIE_LITERY`). |
| `UPDATE` / `DELETE` z `JOIN` | Brak składni `UPDATE ... FROM` / `DELETE ... USING`. Używaj podzapytań skorelowanych, `EXISTS` lub `MERGE INTO`. |
| Auto-commit | DML (`INSERT`/`UPDATE`/`DELETE`) wymaga jawnego `COMMIT`. Każde polecenie DDL (`CREATE`/`ALTER`/`DROP`/`TRUNCATE`) wykonuje **niejawny `COMMIT`**! |

---

## 3. Podstawy, DML, DDL i funkcje wbudowane

### Operacje DML

```sql
-- Wstawianie pojedynczego wiersza
INSERT INTO emp (empno, ename, job, sal, deptno)
VALUES (9001, 'NOWAK', 'CLERK', 1500, 10);

-- Wstawianie z podzapytania (BEZ słowa VALUES!)
INSERT INTO emp (empno, ename, job, sal, deptno)
SELECT empno + 1000, 'MRS.' || ename, 'CLERK', 500, 10
FROM emp
WHERE job = 'SALESMAN';

-- Aktualizacja
UPDATE emp
SET sal = sal * 1.23
WHERE ename = 'MILLER';

-- Aktualizacja skorelowana (zastępstwo dla UPDATE ... FROM)
UPDATE emp e
SET e.sal = (SELECT AVG(e2.sal) FROM emp e2 WHERE e2.deptno = e.deptno)
WHERE EXISTS (SELECT 1 FROM dept d WHERE d.deptno = e.deptno AND d.loc = 'DALLAS');

-- Usuwanie
DELETE FROM emp
WHERE sal > 2460;

-- MERGE (wstawienie lub aktualizacja w jednym poleceniu — tzw. UPSERT)
MERGE INTO cel c
USING zrodlo z ON (c.id = z.id)
WHEN MATCHED THEN
    UPDATE SET c.wartosc = z.wartosc
WHEN NOT MATCHED THEN
    INSERT (id, wartosc) VALUES (z.id, z.wartosc);
```

### Kluczowe typy danych i podstawy DDL

* `VARCHAR2(n)` – napis zmiennej długości do `n` bajtów (lub znaków przy `VARCHAR2(n CHAR)` — ważne dla polskich znaków w UTF-8!).
* `CHAR(n)` – napis stałej długości (dopełniany spacjami).
* `NUMBER(p, s)` – liczba o `p` cyfrach łącznie, w tym `s` po przecinku (`NUMBER` bez parametrów = liczba zmiennoprzecinkowa o dużej precyzji; `INTEGER` to alias dla `NUMBER(38)`).
* `DATE` – data **wraz z godziną, minutą i sekundą** (szczegóły w [sekcji 11](#11-funkcje-operujące-na-datach-w-oracle-oracle-21c)).
* `TIMESTAMP[(p)]` – data i czas z ułamkami sekund (domyślnie `p = 6`).
* `CLOB` – bardzo długi napis (do gigabajtów).
* `LONG` – przestarzały typ bardzo długiego napisu (**nie** liczba całkowita!).

```sql
-- Tworzenie tabeli z ograniczeniami i autoinkrementacją (Oracle 12c+/21c)
CREATE TABLE projekt (
    id_proj   NUMBER GENERATED BY DEFAULT AS IDENTITY PRIMARY KEY,
    nazwa     VARCHAR2(100 CHAR) NOT NULL UNIQUE,
    budzet    NUMBER(12, 2) DEFAULT 0 CHECK (budzet >= 0),
    id_dzialu NUMBER REFERENCES dept(deptno) ON DELETE CASCADE
);

-- Tworzenie tabeli z wyniku zapytania (CTAS)
CREATE TABLE emp_kopia AS
SELECT empno, ename, sal FROM emp WHERE deptno = 10;

-- Usuwanie tabeli (CASCADE CONSTRAINTS usuwa też powiązane klucze obce)
DROP TABLE projekt CASCADE CONSTRAINTS;
```

### Funkcje na datach (skrót)

W Oracle **odejmowanie dwóch dat (`DATE - DATE`) zwraca liczbę dni** (typ `NUMBER`, może być ułamkowy, jeśli daty mają różne godziny). Pełne omówienie wszystkich funkcji dat znajdziesz w [sekcji 11](#11-funkcje-operujące-na-datach-w-oracle-oracle-21c).

```sql
-- Różnica w dniach (np. czas rozwiązania zagadki + 1 dzień)
SELECT solved - received + 1 AS czas_dni FROM Challenge;

-- Dodawanie/odejmowanie dni i ucięcie godziny do północy (00:00:00)
SELECT received + 1 AS nastepny_dzien, TRUNC(received) AS sam_dzien FROM Challenge;

-- Konwersja i wyciąganie składowych
SELECT TO_CHAR(hiredate, 'YYYY-MM-DD HH24:MI:SS'), EXTRACT(YEAR FROM hiredate) FROM emp;
```

### Funkcje warunkowe, napisowe, numeryczne i obsługa `NULL`

```sql
-- Zwraca pierwszy argument niebędący NULL-em (leniwa ewaluacja, dowolna liczba argumentów)
COALESCE(premia, 0)

-- Oracle-owe odpowiedniki:
NVL(premia, 0)                         -- jak COALESCE dla 2 arg., ale zawsze wylicza oba argumenty
NVL2(premia, 'MA PREMIĘ', 'BRAK')      -- jeśli 1. arg. NOT NULL -> 2. arg., inaczej -> 3. arg.

-- Zwraca NULL, jeśli a = b (niezbędne do ochrony przed dzieleniem przez 0!)
suma / NULLIF(liczba, 0)

-- Wyrażenie warunkowe
CASE
    WHEN warunek1 THEN wynik1
    WHEN warunek2 THEN wynik2
    ELSE wynik_domyslny -- brak ELSE zwraca NULL
END

-- DECODE (skrót Oracle dla prostego CASE; UWAGA: traktuje NULL = NULL jako TRUE!)
DECODE(deptno, 10, 'Ksiegowosc', 20, 'Badania', 'Inny')

-- Napisy (indeksowanie od 1!)
LOWER(s), UPPER(s), INITCAP(s), LENGTH(s)
SUBSTR(s, start_od_1, dlugosc)         -- ujemny start liczy od końca napisu!
INSTR(s, podnapis)                     -- pozycja pierwszego wystąpienia (0 jeśli brak)
REPLACE(s, stary, nowy)
TRIM(s), LTRIM(s, znaki), RTRIM(s, znaki)
LPAD(s, docelowa_dlugosc, ' ')         -- dopełnienie z lewej (np. wcięcia w drzewie)
RPAD(s, docelowa_dlugosc, '.')

-- Wzorce i wyrażenia regularne
WHERE ename LIKE 'A\_%' ESCAPE '\'     -- znak ucieczki dla dosłownego '_' lub '%'
WHERE REGEXP_LIKE(ename, '^[A-Z]{3}[0-9]+$')
REGEXP_SUBSTR(s, '[0-9]+'), REGEXP_REPLACE(s, '\s+', ' ')

-- Funkcje numeryczne i konwersje
ROUND(x, 2), TRUNC(x, 2), FLOOR(x), CEIL(x), ABS(x), MOD(a, b)
TO_NUMBER('123.45'), TO_CHAR(1234.5, '9999.99'), CAST(x AS VARCHAR2(20))
```

---

## 4. Logika trójwartościowa (NULL) i złączenia (JOIN)

### Pułapki `NULL` (3VL: `TRUE`, `FALSE`, `UNKNOWN`)

1. `x = NULL`, `x <> NULL`, `NULL = NULL` zawsze dają `UNKNOWN` (odrzucane przez `WHERE`). Zawsze używaj `IS NULL` / `IS NOT NULL`.
   * *Bezpieczne porównanie dwóch kolumn mogących być `NULL`* (Oracle 21c nie ma `IS DISTINCT FROM`):
     `(a = b OR (a IS NULL AND b IS NULL))` lub krócej trik Oracle: `DECODE(a, b, 1, 0) = 1`.
2. **`NOT IN (SELECT ...)`:** Jeśli podzapytanie zwróci choć jeden `NULL`, całe `NOT IN` zwróci **pusty zbiór** (bo `x <> NULL` daje `UNKNOWN`). **Zawsze zastępuj przez `NOT EXISTS`!**
3. **Warunek w `LEFT JOIN`:**
   * Filtr na prawą tabelę umieszczony w `WHERE` (np. `WHERE b.typ = 'BADAWCZY'`) **zamienia `LEFT JOIN` w zwykły `INNER JOIN`** (odrzuca wiersze z `NULL`).
   * Warunek na prawą tabelę musi być w klauzuli **`ON`**:
     ```sql
     FROM pracownik p
     LEFT JOIN przydzial pr ON pr.id_prac = p.id_prac AND pr.godziny > 0
     ```
4. **Agregacja a `NULL`:**
   * `COUNT(*)` liczy wszystkie wiersze (z `NULL`-ami).
   * `COUNT(kol)` liczy tylko wiersze, gdzie `kol IS NOT NULL`.
   * `SUM`, `AVG`, `MIN`, `MAX` ignorują `NULL`-e. Dla pustej grupy (lub samych `NULL`-i) zwracają **`NULL`** (a `COUNT` zwraca `0`).
   * W `GROUP BY` wszystkie wartości `NULL` trafiają do **jednej wspólnej grupy**.

### Typy złączeń

* `INNER JOIN` (`JOIN`) – tylko pasujące pary.
* `LEFT [OUTER] JOIN` – wszystkie wiersze z lewej + dopasowania z prawej (lub `NULL`).
* `RIGHT [OUTER] JOIN` – symetrycznie dla prawej.
* `FULL [OUTER] JOIN` – wszystkie wiersze z obu tabel.
* `CROSS JOIN` – iloczyn kartezjański (każdy wiersz z każdym).
* `JOIN ... USING (kol)` / `NATURAL JOIN` – łączą po kolumnach o tej samej nazwie.
  * *Pułapka Oracle (`ORA-25154`):* kolumny wymienionej w `USING (deptno)` **nie wolno** kwalifikować aliasem tabeli (piszesz `SELECT deptno`, nie `SELECT e.deptno`).
* *Stara składnia Oracle `(+)`* (spotykana na wykładach): `WHERE p.id_prac = pr.id_prac(+)` oznacza `LEFT JOIN` (znak `(+)` stoi po stronie tabeli, z której mogą pojawić się `NULL`-e). W nowych zapytaniach zawsze używaj składni ANSI `LEFT JOIN`.

---

## 5. Podzapytania i operacje zbiorowe

### Operatory i rodzaje podzapytań

* `EXISTS (SELECT 1 FROM ...)` / `NOT EXISTS (...)` – odporne na `NULL`, wspierają zwarcie logiczne (zatrzymują się na pierwszym dopasowaniu).
* `x >= ALL (SELECT y FROM ...)` – prawdziwe, jeśli `x >= y` dla każdego `y` (uwaga: jeśli podzapytanie zawiera `NULL`, wynik to `UNKNOWN`; jeśli podzapytanie jest puste, wynik to `TRUE`).
* `x > ANY (SELECT y FROM ...)` (synonim: `SOME`) – prawdziwe, jeśli istnieje `y` spełniający warunek (dla pustego podzapytania zwraca `FALSE`).
* **Podzapytania wielokolumnowe** (w pełni wspierane w Oracle):
  ```sql
  SELECT ename, deptno, sal
  FROM emp
  WHERE (deptno, sal) IN (
      SELECT deptno, MAX(sal)
      FROM emp
      GROUP BY deptno
  );
  ```
* **Podzapytanie skalarne** (w `SELECT`, `WHERE`, `HAVING`) musi zwrócić co najwyżej 1 wiersz i 1 kolumnę (więcej wierszy → błąd `ORA-01427`; 0 wierszy → `NULL`).

### Operacje zbiorowe

Wymagają tej samej liczby kolumn i zgodnych typów danych. Nazwy kolumn wynikowych pochodzą z **pierwszego** `SELECT`, a `ORDER BY` można umieścić wyłącznie na **samym końcu** całego zapytania.

* `UNION` – suma bez duplikatów (wymusza sortowanie/haszowanie).
* `UNION ALL` – suma z duplikatami (**zawsze preferuj**, jeśli nie potrzebujesz deduplikacji).
* `INTERSECT` – część wspólna (bez duplikatów).
* `MINUS` – różnica zbiorów `A \ B` (bez duplikatów).

> [!WARNING]
> **Pułapka Oracle (priorytet operatorów):** W Oracle `UNION`, `UNION ALL`, `INTERSECT` i `MINUS` mają **jednakowy priorytet** i są wyliczane od lewej do prawej (w przeciwieństwie do standardu SQL, gdzie `INTERSECT` wiąże silniej). Przy łączeniu różnych operatorów zbiorowych **zawsze używaj nawiasów `(...)`**.

---

## 6. Agregacja (GROUP BY, HAVING)

Kolejność logiczna wykonywania zapytania:
`FROM` / `JOIN` → `WHERE` → `GROUP BY` → `HAVING` → `SELECT` *(tu liczą się funkcje okienkowe!)* → `DISTINCT` → `ORDER BY` → `FETCH FIRST`.

* W `SELECT` (poza funkcjami agregującymi) mogą wystąpić **wyłącznie** kolumny z `GROUP BY`.
* W Oracle **nie można** używać aliasów kolumn z `SELECT` wewnątrz `GROUP BY` ani `HAVING` (aliasy działają dopiero w `ORDER BY`).
* `HAVING` bez `GROUP BY` traktuje całą tabelę jako jedną grupę (zwraca 0 lub 1 wiersz).
* Obsługa duplikatów w agregatach: `COUNT(DISTINCT kol)`, `SUM(DISTINCT kol)`.

### Przydatne wzorce i funkcje agregujące Oracle

* **Agregacja warunkowa** (zamiast wielu złączeń / podzapytań):
  ```sql
  SELECT buyer,
         SUM(CASE WHEN rn <= 3 THEN price ELSE 0 END) AS top3_price,
         SUM(price) AS total_price,
         COUNT(CASE WHEN solved = received THEN 1 END) AS solved_same_day
  FROM ...
  GROUP BY buyer;
  ```
* **Sprawdzenie warunku dla WSZYSTKICH wierszy w grupie** (brak `BOOL_AND` w Oracle):
  ```sql
  -- Dni, w których WSZYSTKIE otrzymane wyzwania zostały rozwiązane tego samego dnia
  SELECT receiver, received
  FROM Challenge
  GROUP BY receiver, received
  HAVING COUNT(*) = COUNT(CASE WHEN solved = received THEN 1 END);
  -- Alternatywnie: HAVING MIN(CASE WHEN solved = received THEN 1 ELSE 0 END) = 1
  ```
* **`LISTAGG` — sklejanie napisów w grupie** (od 19c/21c wspiera `DISTINCT` i `ON OVERFLOW TRUNCATE`):
  ```sql
  SELECT deptno,
         LISTAGG(ename, ', ') WITHIN GROUP (ORDER BY ename) AS pracownicy
  FROM emp
  GROUP BY deptno;
  ```
* **`KEEP (DENSE_RANK FIRST/LAST ...)` — argmin / argmax w jednym `GROUP BY` (specyfika Oracle):**
  ```sql
  -- Nazwisko najlepiej zarabiającego pracownika w każdym dziale (bez okien i samozłączeń)
  SELECT deptno,
         MAX(sal) AS max_sal,
         MIN(ename) KEEP (DENSE_RANK LAST ORDER BY sal ASC NULLS FIRST) AS najlepszy_pracownik
  FROM emp
  GROUP BY deptno;
  ```
* **Podsumowania wielopoziomowe:** `GROUP BY ROLLUP(a, b)` (sumy częściowe hierarchiczne), `GROUP BY CUBE(a, b)` (wszystkie kombinacje), `GROUP BY GROUPING SETS((a, b), (a), ())` oraz funkcja `GROUPING(kol)` (zwraca `1`, gdy `NULL` pochodzi z wiersza podsumowania, a `0` dla zwykłych danych).

---

## 7. Funkcje okienkowe (Window Functions)

Nie redukują liczby wierszy. Składnia:

```sql
funkcja(...) OVER (
    [PARTITION BY kol1, kol2]
    [ORDER BY kol3 DESC NULLS LAST]
    [ROWS | RANGE BETWEEN <start> AND <koniec>]
)
```

### Rodziny funkcji okienkowych (Oracle 21c)

1. **Rankingowe** (wymagają `ORDER BY`, **bez** ramki `ROWS`/`RANGE`):
   * `ROW_NUMBER()` – unikalne numery `1, 2, 3, 4` (deterministyczne tylko z unikalnym `ORDER BY`).
   * `RANK()` – remisy mają ten sam numer, powstają luki: `1, 2, 2, 4`.
   * `DENSE_RANK()` – remisy mają ten sam numer, brak luk: `1, 2, 2, 3`.
   * `NTILE(n)` – dzieli partycję na `n` możliwie równych grup (`1..n`).
   * *Pułapka Oracle:* przy `ORDER BY kol DESC` wartości `NULL` idą na początek — dopisuj `NULLS LAST`.

2. **Nawigacyjne / analityczne** (wymagają `ORDER BY`; obsługują `IGNORE NULLS`):
   * `LAG(kol, offset, default)` – wartość z wiersza `offset` pozycji wcześniej (domyślnie `1, NULL`, **bez** ramki).
   * `LEAD(kol, offset, default)` – wartość z wiersza `offset` pozycji później (**bez** ramki).
   * `FIRST_VALUE(kol)` / `LAST_VALUE(kol)` / `NTH_VALUE(kol, n)` – działają na **ramce**; `LAST_VALUE` i `NTH_VALUE` wymagają jawnego `ROWS BETWEEN UNBOUNDED PRECEDING AND UNBOUNDED FOLLOWING`!

3. **Dystrybucji i proporcji**:
   * `PERCENT_RANK()` – `(rank - 1) / (n - 1)` (wymaga `ORDER BY`, bez ramki).
   * `CUME_DIST()` – odsetek wierszy o wartości `<=` bieżącej (wymaga `ORDER BY`, bez ramki).
   * `RATIO_TO_REPORT(x) OVER ([PARTITION BY ...])` – udział wartości w sumie partycji `x / SUM(x)` (specyfika Oracle, **bez** `ORDER BY`).

4. **Agregujące:** `SUM`, `AVG`, `COUNT`, `MIN`, `MAX` (oraz `LISTAGG`) z `OVER (...)`:
   * Bez `ORDER BY` – agregat całej partycji (domyślna ramka: cała partycja).
   * Z `ORDER BY` – agregat kroczący (domyślna ramka to `RANGE` — przy remisach sumuje je łącznie; do sum prefiksowych zawsze pisz jawnie `ROWS BETWEEN UNBOUNDED PRECEDING AND CURRENT ROW`).

### Składowe klauzuli `OVER`

#### `PARTITION BY kol1, kol2` — podział na partycje

* Dzieli zbiór wejściowy na rozłączne podzbiory o identycznych wartościach `(kol1, kol2)`, zachowując wszystkie wiersze.
* Granica partycji jest szczelna — obliczenia dla jednej partycji nigdy nie sięgają do innej.
* Brak `PARTITION BY` traktuje całą tabelę (po filtrach `WHERE`) jako jedną partycję.
* Wszystkie wiersze z `NULL` w kolumnie partycjonującej trafiają do jednej wspólnej partycji (tak jak w `GROUP BY`).

#### `ORDER BY kol3 DESC NULLS LAST` — porządek wewnątrz partycji

* Ustala kolejność przetwarzania wyłącznie **wewnątrz każdej partycji**; nie gwarantuje kolejności wynikowej całego zapytania (do tego służy końcowe `ORDER BY`).
* Opcjonalne dla funkcji agregujących, ale **obowiązkowe** dla funkcji rankingowych, nawigacyjnych i dystrybucji.
* **Pułapka Oracle (`DESC NULLS LAST`):** w Oracle `NULL` jest traktowany przy sortowaniu jako większy od dowolnej wartości, więc przy `DESC` trafia domyślnie na początek (`NULLS FIRST`) — bez `NULLS LAST` rekordy z `NULL` zajmą 1. miejsce w rankingu.
* **Determinizm:** przy możliwych remisach (dla `ROW_NUMBER`, `LAG`, `LEAD`, sum kroczących z `ROWS`) dodaj klucz unikalny jako drugie kryterium, np. `ORDER BY pensja DESC NULLS LAST, id_prac ASC`.

#### `ROWS | RANGE BETWEEN <start> AND <koniec>` — ramka okna (*Window Frame*)

Precyzuje, które wiersze bieżącej partycji wchodzą do obliczenia dla `CURRENT ROW`. W Oracle ramkę można stosować **wyłącznie** dla funkcji agregujących oraz `FIRST_VALUE`, `LAST_VALUE` i `NTH_VALUE` (gdy obecne jest `ORDER BY`). Klauzula `GROUPS` ze standardu SQL **nie jest obsługiwana** w Oracle 21c.

Dozwolone granice `<start>` i `<koniec>`:

* `UNBOUNDED PRECEDING` — od pierwszego wiersza partycji
* `n PRECEDING` — `n` wierszy (`ROWS`) lub jednostek wartości (`RANGE`) przed bieżącym
* `CURRENT ROW` — wiersz bieżący
* `n FOLLOWING` — `n` wierszy / jednostek za bieżącym
* `UNBOUNDED FOLLOWING` — do ostatniego wiersza partycji

| Cecha | `ROWS` (ramka fizyczna) | `RANGE` (ramka logiczna / wartościowa) |
| :--- | :--- | :--- |
| **Jednostka** | Fizyczna liczba wierszy względem `CURRENT ROW`. | Wartość kolumny z `ORDER BY` (przedział `[val - n, val + n]`). |
| **Remisy w `ORDER BY`** | Każdy wiersz traktowany osobno. | Wszystkie wiersze z tą samą wartością są obejmowane **łącznie**. |
| **Ograniczenia `ORDER BY`** | Dowolna liczba kolumn i typów. | Przy `n PRECEDING`/`n FOLLOWING` wymaga **dokładnie jednej** kolumny liczbowej lub daty (`DATE`/`INTERVAL`). |
| **Typowe użycie** | Sumy kroczące (*running totals*), średnie ruchome z `k` rekordów, `LAST_VALUE`. | Agregacja po przedziale czasu (`RANGE BETWEEN INTERVAL '7' DAY PRECEDING AND CURRENT ROW`). |

**Pułapki domyślnej ramki:**

1. **Brak `ORDER BY`:** domyślna ramka to cała partycja (`ROWS BETWEEN UNBOUNDED PRECEDING AND UNBOUNDED FOLLOWING`).
2. **Obecne `ORDER BY`, brak jawnej ramki:** Oracle narzuca domyślnie **`RANGE BETWEEN UNBOUNDED PRECEDING AND CURRENT ROW`**:
   * *Błędna suma krocząca przy remisach:* dla `(100, 200, 200, 300)` zapis `SUM(x) OVER (ORDER BY x)` zwróci `(100, 500, 500, 800)` zamiast `(100, 300, 500, 800)`. Do sum prefiksowych zawsze pisz jawnie `ROWS BETWEEN UNBOUNDED PRECEDING AND CURRENT ROW`.
   * *Niedziałające `LAST_VALUE` / `NTH_VALUE`:* domyślna ramka kończy się na `CURRENT ROW`, więc wymaga jawnego `ROWS BETWEEN UNBOUNDED PRECEDING AND UNBOUNDED FOLLOWING`.

### Przykład działania (`ROWS` vs `RANGE` vs `LAST_VALUE`)

Dane w partycji: `(A: 100), (B: 200), (C: 200), (D: NULL)`.

```sql
SELECT id,
       kwota,
       SUM(kwota) OVER (
           ORDER BY kwota ASC NULLS LAST
           ROWS BETWEEN UNBOUNDED PRECEDING AND CURRENT ROW
       ) AS suma_rows,
       SUM(kwota) OVER (
           ORDER BY kwota ASC NULLS LAST
           RANGE BETWEEN UNBOUNDED PRECEDING AND CURRENT ROW
       ) AS suma_range,
       LAST_VALUE(kwota) OVER (
           ORDER BY kwota ASC NULLS LAST
           ROWS BETWEEN UNBOUNDED PRECEDING AND UNBOUNDED FOLLOWING
       ) AS ostatnia_w_partycji
FROM dane;
```

| id | kwota | suma_rows | suma_range | ostatnia_w_partycji |
| :--- | :--- | :--- | :--- | :--- |
| A | 100 | 100 | 100 | `NULL` |
| B | 200 | 300 | **500** *(B+C razem)* | `NULL` |
| C | 200 | 500 | **500** | `NULL` |
| D | `NULL` | 500 *(SUM ignoruje NULL)* | 500 | `NULL` |

*(Aby w `ostatnia_w_partycji` pominąć `NULL` i otrzymać `200`, w Oracle użyj `LAST_VALUE(kwota) IGNORE NULLS OVER (...)`.)*

> [!IMPORTANT]
> Funkcji okienkowej **nie można** użyć bezpośrednio w `WHERE`, `GROUP BY` ani `HAVING`. Zawsze owiń zapytanie w CTE (`WITH`) i filtruj w zapytaniu zewnętrznym.

---

## 8. Rekurencja (WITH oraz CONNECT BY)

### A. Rekurencyjne CTE (`WITH`) — standard i grafy ogólne

W Oracle **nie piszemy** słowa `RECURSIVE` i **musimy** podać listę nazw kolumn w nagłówku.

```sql
WITH sciezka (src, tgt, dlugosc) AS (
    -- 1. Kotwica (krok bazowy)
    SELECT id_proj_przed, id_proj_po, 1
    FROM Zaleznosc
    UNION ALL
    -- 2. Krok rekurencyjny (odwołuje się do CTE dokładnie raz)
    SELECT s.src, z.id_proj_po, s.dlugosc + 1
    FROM sciezka s
    JOIN Zaleznosc z ON s.tgt = z.id_proj_przed
)
SEARCH DEPTH FIRST BY tgt SET kolejnosc_dfs   -- opcjonalne: DEPTH FIRST lub BREADTH FIRST
CYCLE tgt SET czy_cykl TO 1 DEFAULT 0
SELECT src, tgt, dlugosc
FROM sciezka
WHERE czy_cykl = 0
ORDER BY kolejnosc_dfs;
```

* **Detekcja cykli:** `CYCLE kol1[, kol2] SET nazwa_flagi TO 1 DEFAULT 0`. Gdy Oracle wykryje powrót do odwiedzonego węzła na danej ścieżce, ustawia flagę na `1` i nie rozwija dalej tej gałęzi.
* **Zasada `UNION ALL`:** W Oracle rekurencyjne CTE dopuszcza wyłącznie `UNION ALL` (nie `UNION`).
* **Ograniczenia kroku rekurencyjnego w Oracle:** nie można w nim używać `DISTINCT`, `GROUP BY`, `HAVING`, `ORDER BY` ani funkcji okienkowych.

### B. `CONNECT BY` — drzewa i hierarchie (tylko Oracle)

```sql
SELECT empno,
       ename,
       PRIOR ename AS szef,
       LEVEL AS poziom,
       CONNECT_BY_ROOT ename AS korzen,
       CONNECT_BY_ISLEAF AS czy_lisc,
       CONNECT_BY_ISCYCLE AS czy_cykl,
       SYS_CONNECT_BY_PATH(ename, '/') AS sciezka,
       LPAD(ename, LENGTH(ename) + (LEVEL - 1) * 2) AS drzewo
FROM emp
START WITH mgr IS NULL                    -- korzenie (LEVEL = 1); brak = każdy wiersz jest korzeniem
CONNECT BY NOCYCLE PRIOR empno = mgr      -- w dół drzewa (w górę: empno = PRIOR mgr)
ORDER SIBLINGS BY ename ASC;              -- sortuje rodzeństwo bez niszczenia struktury drzewa!
```

* **Warunek w `CONNECT BY`** odcina węzeł **wraz z całym poddrzewem**.
* **Warunek w `WHERE`** filtruje wynik **dopiero po zbudowaniu całego drzewa** (nie odcina potomków).
* **`ORDER SIBLINGS BY`** zachowuje hierarchię (zwykłe `ORDER BY` ją niszczy).
* **`CONNECT_BY_ISCYCLE`** wymaga użycia słowa kluczowego `NOCYCLE` w klauzuli `CONNECT BY`.

---

## 9. Katalog wzorców kolokwialnych (Gotowe szablony)

### Wzorzec 1: Dzielenie relacyjne (∀ — „każdemu udziałowcowi” / „każdy gracz poza autorem”)

Najbezpieczniejszy i najwydajniejszy wzorzec to **podwójne `NOT EXISTS`** (automatycznie i poprawnie obsługuje prawdę z pustości — np. firmy bez udziałowców!).

```sql
-- Firmy, które sprzedały coś KAŻDEMU swojemu udziałowcowi (firmy bez udziałowców spełniają warunek)
SELECT c.name
FROM Company c
WHERE NOT EXISTS (
    -- Nie istnieje taki udziałowiec firmy c...
    SELECT 1
    FROM Ownership o
    WHERE o.company = c.name
      AND NOT EXISTS (
          -- ...któremu firma c niczego nie sprzedała
          SELECT 1
          FROM Sales s
          WHERE s.seller = c.name
            AND s.buyer = o.shareholder
      )
)
ORDER BY c.name ASC;
```

### Wzorzec 2: Ekstremum z agregatu (z obsługą remisów)

*Przykład: Zagadki rozwiązane choć raz, dla których minimalny czas rozwiązania jest maksymalny.*

```sql
WITH min_czasy AS (
    SELECT puzzle,
           MIN(solved - received + 1) AS min_czas
    FROM Challenge
    WHERE solved IS NOT NULL
    GROUP BY puzzle
),
ranking AS (
    SELECT puzzle,
           DENSE_RANK() OVER (ORDER BY min_czas DESC) AS rnk
    FROM min_czasy
)
SELECT puzzle
FROM ranking
WHERE rnk = 1;
```

> [!TIP]
> W Oracle 12c+/21c ten sam wynik można uzyskać krócej bez `DENSE_RANK`, używając `FETCH FIRST 1 ROWS WITH TIES`:
> ```sql
> SELECT puzzle
> FROM Challenge
> WHERE solved IS NOT NULL
> GROUP BY puzzle
> ORDER BY MIN(solved - received + 1) DESC
> FETCH FIRST 1 ROWS WITH TIES;
> ```

### Wzorzec 3: Agregacja dwukierunkowa (Bilans: sprzedaż − zakupy)

Zamiast dwóch osobnych `GROUP BY` i dwóch `LEFT JOIN`, połącz przepływy przez `UNION ALL` i zgrupuj raz:

```sql
WITH przeplywy AS (
    SELECT seller AS name,  price AS kwota FROM Sales
    UNION ALL
    SELECT buyer  AS name, -price AS kwota FROM Sales
),
bilanse AS (
    SELECT name, SUM(kwota) AS bilans
    FROM przeplywy
    GROUP BY name
)
SELECT c.name, COALESCE(b.bilans, 0) AS bilans
FROM Company c
LEFT JOIN bilanse b ON b.name = c.name
ORDER BY bilans DESC, c.name ASC;
```

### Wzorzec 4: Top-N i próg procentowy w jednym przebiegu

*Przykład: Firmy, których 3 najdroższe zakupy stanowią ≥ 90% łącznych wydatków (bez dzielenia przez 0!).*

```sql
WITH ranking_zakupow AS (
    SELECT s.buyer,
           s.price,
           ROW_NUMBER() OVER (
               PARTITION BY s.buyer
               ORDER BY s.price DESC NULLS LAST
           ) AS rn
    FROM Sales s
),
podsumowanie AS (
    SELECT buyer,
           SUM(CASE WHEN rn <= 3 THEN price ELSE 0 END) AS top3_price,
           SUM(price) AS total_price
    FROM ranking_zakupow
    GROUP BY buyer
)
SELECT c.name
FROM Company c
LEFT JOIN podsumowanie p ON p.buyer = c.name
WHERE COALESCE(p.top3_price, 0) * 100 >= 90 * COALESCE(p.total_price, 0)
ORDER BY c.name ASC;
```

### Wzorzec 5: Porównanie sąsiednich wierszy (`LEAD` / `LAG`)

*Przykład: Dla każdej firmy liczba zakupów co najmniej 2x droższych niż kolejny względem ceny zakup.*

```sql
WITH z_kolejnym AS (
    SELECT s.buyer,
           s.price,
           LEAD(s.price) OVER (
               PARTITION BY s.buyer
               ORDER BY s.price DESC, s.id ASC
           ) AS next_price
    FROM Sales s
)
SELECT c.name,
       COUNT(CASE WHEN z.price >= 2 * z.next_price THEN 1 END) AS ile
FROM Company c
LEFT JOIN z_kolejnym z ON z.buyer = c.name
GROUP BY c.name
ORDER BY ile DESC, c.name ASC;
```

### Wzorzec 6: Wyspy i przerwy (*Gaps and Islands*) na datach

*Przykład: Dla każdego gracza długość najdłuższego ciągu kolejnych dni, w których rozwiązał tego samego dnia wszystkie otrzymane wyzwania.*
*Trik:* Jeśli od daty (bez godziny, tj. po `TRUNC`) odejmiemy `ROW_NUMBER()` (rosnące o 1), to wszystkie kolejne dni (`d, d+1, d+2`) dadzą **tę samą datę bazową** (identyfikator wyspy)!

```sql
WITH dobre_dni AS (
    SELECT receiver, received
    FROM Challenge
    GROUP BY receiver, received
    HAVING COUNT(*) = COUNT(CASE WHEN solved = received THEN 1 END)
),
wyspy AS (
    SELECT receiver,
           received - ROW_NUMBER() OVER (
               PARTITION BY receiver ORDER BY received
           ) AS grupa
    FROM dobre_dni
),
dlugosci AS (
    SELECT receiver, COUNT(*) AS dlugosc
    FROM wyspy
    GROUP BY receiver, grupa
)
SELECT p.name, COALESCE(MAX(d.dlugosc), 0) AS max_ciag
FROM Player p
LEFT JOIN dlugosci d ON d.receiver = p.name
GROUP BY p.name;
```

### Wzorzec 7: Domknięcie przechodnio-zwrotne + unikanie duplikacji w sumie

*Przykład: Procent wartości transakcji wewnętrznych (sprzedający i kupujący zależni od tej samej firmy).*

```sql
WITH zalezna (firma, przodek) AS (
    SELECT name, name FROM Company
    UNION ALL
    SELECT z.firma, o.shareholder
    FROM zalezna z
    JOIN Ownership o ON z.przodek = o.company
) CYCLE przodek SET czy_cykl TO 1 DEFAULT 0,
zalezna_uniq AS (
    SELECT DISTINCT firma, przodek FROM zalezna WHERE czy_cykl = 0
)
SELECT COALESCE(
           100 * SUM(CASE WHEN EXISTS (
               SELECT 1
               FROM zalezna_uniq z1
               JOIN zalezna_uniq z2 ON z1.przodek = z2.przodek
               WHERE z1.firma = s.seller AND z2.firma = s.buyer
           ) THEN s.price ELSE 0 END) / NULLIF(SUM(s.price), 0),
           0
       ) AS procent_wewnetrznych
FROM Sales s;
```

*(Użycie `EXISTS` gwarantuje, że transakcja z wieloma wspólnymi przodkami zostanie zliczona **dokładnie raz**.)*

### Wzorzec 8: Propagacja wag / ułamków w DAG-u (bez deduplikacji diamentów)

*Przykład: Przekazywanie ułamków bilansu w górę struktury własnościowej.*

```sql
WITH propagacja (firma, kwota) AS (
    -- Krok 0: początkowy bilans każdej firmy
    SELECT name, bilans FROM bilanse
    UNION ALL
    -- Krok k+1: przekazanie ułamka kwoty każdemu udziałowcowi
    SELECT o.shareholder, p.kwota * o.fraction
    FROM propagacja p
    JOIN Ownership o ON o.company = p.firma
)
SELECT firma, SUM(kwota) AS zysk
FROM propagacja
GROUP BY firma
ORDER BY zysk DESC;
```

---

## 10. Optymalność i plany wykonania (1 pkt za styl/wydajność)

### Sprawdzanie planu wykonania w SQL*Plus

```sql
EXPLAIN PLAN FOR
<twoje_zapytanie>;

SELECT * FROM TABLE(DBMS_XPLAN.DISPLAY());
```

*(Jeśli wcześniej używałeś `SET AUTOTRACE ON;`, wyłącz je przez `SET AUTOTRACE OFF;`, inaczej `DBMS_XPLAN` nie zadziała.)*

### Jak czytać plan (*Row Source Tree*)

* Plan to drzewo zakodowane wcięciami w kolumnie `Operation`.
* Wykonanie idzie od **najgłębiej wciętych liści w górę**; kroki na tym samym poziomie wykonują się **od góry do dołu**.
* W `Predicate Information`:
  * `access(...)` – szybki skok w indeksie lub dopasowanie w tablicy haszującej.
  * `filter(...)` – ręczne sprawdzanie warunku wiersz po wierszu.
* Najczęstsze operacje w planie Oracle:
  * `INDEX UNIQUE SCAN` / `INDEX RANGE SCAN` → szybki dostęp przez indeks (często z `TABLE ACCESS BY INDEX ROWID`).
  * `TABLE ACCESS FULL` → pełny skan tabeli (normalne przy przetwarzaniu większości wierszy, niepokojące przy selektywnym filtrze na indeksowanej kolumnie).
  * `HASH JOIN` (dobre dla dużych tabel), `NESTED LOOPS` (dobre dla małej liczby wierszy + indeks), `MERGE JOIN CARTESIAN` (czerwona flaga — iloczyn kartezjański!).

### Checklista optymalności i stylu (jak nie stracić 1 pkt)

1. **Jeden przebieg zamiast wielu:** jeśli skanujesz tę samą tabelę 2–3 razy (w podzapytaniach lub wielu `LEFT JOIN`), sprawdź, czy nie da się tego zrobić jednym przebiegiem z funkcją okienkową lub agregacją warunkową (`CASE WHEN`).
2. **Brak `DISTINCT` maskującego błąd:** jeśli `DISTINCT` usuwa duplikaty powstałe przez złe złączenie (1-do-N), zamień złączenie na `EXISTS` lub zagreguj tabelę przed złączeniem.
3. **Wczesne filtrowanie:** odrzucaj niepotrzebne wiersze (`WHERE id_dzialu IS NOT NULL`, `WHERE solved IS NOT NULL`) jak najwcześniej w pierwszym CTE, przed `GROUP BY` i funkcjami okienkowymi.
4. **Nie blokuj indeksów funkcjami (SARGable):** zamiast `WHERE TRUNC(hiredate) = DATE '2024-05-01'` lub `WHERE sal * 12 > 30000` pisz `WHERE hiredate >= DATE '2024-05-01' AND hiredate < DATE '2024-05-02'` oraz `WHERE sal > 30000 / 12`.
5. **Czerwone flagi w planie:** unikaj niezamierzonych `MERGE JOIN CARTESIAN` oraz podzapytań skorelowanych w `SELECT` (zastępuj przez `LEFT JOIN` lub okno).
6. **Czytelność:** rozbijaj logikę na nazwane CTE (`WITH`), używaj jawnych aliasów `AS` dla kolumn (zgodnych ze specyfikacją zadania!) oraz kwalifikuj kolumny aliasami tabel (`e.sal`).

---

## 11. Funkcje operujące na datach w Oracle (Oracle 21c)

### 1. Typy dat i bezpieczne literały

* `DATE` — przechowuje datę **wraz z czasem z dokładnością do sekundy** (`YYYY-MM-DD HH24:MI:SS`), nawet jeśli klient wyświetla sam dzień.
* `TIMESTAMP[(p)]` — rozszerzenie `DATE` o ułamki sekund (domyślnie `p = 6`).
* `INTERVAL DAY TO SECOND` / `INTERVAL YEAR TO MONTH` — przedziały czasowe (do ramek `RANGE` i arytmetyki dat).

**Bezpieczne literały ANSI (niezależne od `NLS_DATE_FORMAT` i `NLS_LANGUAGE`):**

```sql
DATE '2024-03-15'
TIMESTAMP '2024-03-15 14:30:00'
INTERVAL '7' DAY
INTERVAL '2' HOUR
INTERVAL '1-6' YEAR TO MONTH
```

Unikaj gołych napisów typu `'17-DEC-80'`, ponieważ ich parsowanie zależy od ustawień regionalnych sesji (`NLS_LANGUAGE`, `NLS_DATE_FORMAT`).

### 2. Bieżąca data i czas

| Funkcja | Zwracany typ | Opis |
| :--- | :--- | :--- |
| `SYSDATE` | `DATE` | Bieżąca data i czas serwera bazy danych. |
| `CURRENT_DATE` | `DATE` | Bieżąca data i czas w strefie czasowej sesji użytkownika. |
| `SYSTIMESTAMP` | `TIMESTAMP WITH TIME ZONE` | Bieżący czas serwera z ułamkami sekund i strefą. |
| `CURRENT_TIMESTAMP` | `TIMESTAMP WITH TIME ZONE` | Bieżący czas sesji z ułamkami sekund i strefą. |

*(Do wyliczeń skalarnych bez tabeli używaj `FROM DUAL`, np. `SELECT SYSDATE FROM DUAL;`.)*

### 3. Arytmetyka na datach (`DATE`)

* `data1 - data2` — zwraca różnicę w **dniach** jako `NUMBER` (z częścią ułamkową dla godzin/minut/sekund). Przykład czasu trwania włącznie z dniem początkowym: `(solved - received) + 1`. Uwaga: `TIMESTAMP - TIMESTAMP` zwraca `INTERVAL DAY TO SECOND`, a nie `NUMBER`.
* `data + n` / `data - n` — dodaje lub odejmuje `n` dni (`+ 1/24` = +1 godzina, `+ 1/1440` = +1 minuta, `+ 1/86400` = +1 sekunda).
* `data + INTERVAL '7' DAY` / `data - INTERVAL '3' HOUR` — dodanie lub odjęcie interwału stałego.
* `NUMTODSINTERVAL(kol, 'HOUR')` / `NUMTOYMINTERVAL(kol, 'MONTH')` — tworzenie interwału z **kolumny lub zmiennej** (literał `INTERVAL '...'` nie przyjmuje kolumn!).
* **Pułapka `INTERVAL '1' MONTH`:** wyrażenie `DATE '2024-01-31' + INTERVAL '1' MONTH` kończy się błędem **`ORA-01839`** (nie istnieje 31 lutego). Do miesięcy zawsze używaj `ADD_MONTHS`.

### 4. Konwersje i formatowanie (`TO_DATE`, `TO_CHAR`, `TO_TIMESTAMP`)

```sql
TO_DATE('2001-09-11 14:30', 'YYYY-MM-DD HH24:MI')
TO_TIMESTAMP('2001-09-11 14:30:00.123', 'YYYY-MM-DD HH24:MI:SS.FF3')
TO_CHAR(hiredate, 'YYYY-MM-DD HH24:MI:SS')
TO_CHAR(DATE '2001-09-11', 'FMDAY', 'NLS_DATE_LANGUAGE=AMERICAN') -- 'TUESDAY'
```

| Maska | Znaczenie | Uwagi / pułapki |
| :--- | :--- | :--- |
| `YYYY` / `IYYY` | 4-cyfrowy rok / rok ISO | Preferuj `YYYY` zamiast `YY`/`RR`. |
| `MM` | Miesiąc (`01`–`12`) | Nie mylić z minutami (`MI`). |
| `MON` / `MONTH` | Skrót / pełna nazwa miesiąca | `MONTH` dopełnia spacjami; prefiks `FM` (`FMMONTH`) usuwa spacje. |
| `DD` / `DDD` | Dzień miesiąca (`01`–`31`) / roku (`001`–`366`) | — |
| `D` / `DY` / `DAY` | Numer (`1`–`7`) / skrót / nazwa dnia tygodnia | `D` zależy od `NLS_TERRITORY`; `DAY` dopełnia spacjami (używaj `FMDAY`). |
| `IW` / `Q` | Tydzień roku ISO (`01`–`53`) / kwartał (`1`–`4`) | `IW` jest niezależny od ustawień regionalnych. |
| `HH24` / `HH12` | Godzina (`00`–`23`) / (`01`–`12` z `AM`/`PM`) | Preferuj `HH24`. |
| `MI` / `SS` | Minuty (`00`–`59`) / sekundy (`00`–`59`) | Minuty to `MI`, nie `MM`. |

### 5. Wyciąganie składowych (`EXTRACT`)

```sql
SELECT EXTRACT(YEAR FROM hiredate)  AS rok,
       EXTRACT(MONTH FROM hiredate) AS miesiac,
       EXTRACT(DAY FROM hiredate)   AS dzien
FROM emp;
```

* Zwraca typ `NUMBER` (wygodniejsze do porównań numerycznych niż `TO_CHAR`).
* **Pułapka Oracle:** dla typu `DATE` funkcja `EXTRACT` obsługuje **wyłącznie** `YEAR`, `MONTH`, `DAY` — próba `EXTRACT(HOUR FROM sysdate)` zgłasza błąd **`ORA-30076`**. Aby wyciągnąć godzinę, minutę lub sekundę z `DATE`, użyj `EXTRACT(HOUR FROM CAST(hiredate AS TIMESTAMP))` albo `TO_NUMBER(TO_CHAR(hiredate, 'HH24'))`.

### 6. Obcinanie i zaokrąglanie (`TRUNC`, `ROUND`)

| Wyrażenie | Wynik | Typowe zastosowanie |
| :--- | :--- | :--- |
| `TRUNC(data)` | Ta sama data z godziną `00:00:00` | Grupowanie po dniu, gdy `DATE` ma różne godziny. |
| `TRUNC(data, 'MM')` | 1. dzień miesiąca (`00:00:00`) | Agregacja miesięczna (zachowuje typ `DATE` i sortowanie). |
| `TRUNC(data, 'YYYY')` | 1 stycznia danego roku (`00:00:00`) | Agregacja roczna. |
| `TRUNC(data, 'Q')` | 1. dzień kwartału (`00:00:00`) | Agregacja kwartalna. |
| `TRUNC(data, 'IW')` | Poniedziałek tygodnia ISO (`00:00:00`) | Agregacja tygodniowa niezależna od `NLS_TERRITORY`. |
| `ROUND(data, 'MM')` | Zaokrąglenie do najbliższego 1. dnia miesiąca | Od 16. dnia miesiąca zaokrągla w górę. |

### 7. Funkcje kalendarzowe

* `ADD_MONTHS(data, n)` — dodaje/odejmuje `n` miesięcy z bezpieczną obsługą końców miesięcy (`ADD_MONTHS(DATE '2024-01-31', 1)` → `2024-02-29`).
* `MONTHS_BETWEEN(data1, data2)` — liczba miesięcy między `data1` a `data2` (dodatnia dla `data1 > data2`; całkowita, gdy ten sam dzień miesiąca lub oba to ostatnie dni miesiąca).
* `LAST_DAY(data)` — ostatni dzień miesiąca dla podanej daty (zachowuje godzinę).
* `NEXT_DAY(data, 'MONDAY')` — pierwsza data **ściśle po** `data` przypadająca na wskazany dzień tygodnia (zależy od `NLS_DATE_LANGUAGE`).

### 8. Idiomy egzaminacyjne na datach

**1. Filtrowanie po roku/dniu bez gubienia godzin i bez blokowania indeksu:**

```sql
-- ŹLE (ucina rekordy z 31 grudnia po 00:00:00):
WHERE hiredate BETWEEN DATE '1982-01-01' AND DATE '1982-12-31'

-- ŹLE wydajnościowo (blokuje indeks na hiredate):
WHERE TO_CHAR(hiredate, 'YYYY') = '1982'

-- DOBRZE (poprawne dla dowolnych godzin + używa indeksu):
WHERE hiredate >= DATE '1982-01-01'
  AND hiredate <  DATE '1983-01-01'
```

**2. Nakładanie się przedziałów `[s1, e1]` i `[s2, e2]` (z otwartym końcem `NULL`):**

```sql
WHERE p1.data_start <= COALESCE(p2.data_koniec, DATE '9999-12-31')
  AND p2.data_start <= COALESCE(p1.data_koniec, DATE '9999-12-31')
```

**3. Najdłuższy ciąg kolejnych dni (*Gaps & Islands*):**

```sql
-- Dla zbioru unikalnych par (gracz, dzien), gdzie dzien = TRUNC(data):
WITH wyspy AS (
    SELECT gracz,
           dzien,
           dzien - ROW_NUMBER() OVER (PARTITION BY gracz ORDER BY dzien) AS grupa
    FROM unikalne_dni
)
SELECT gracz,
       COUNT(*) AS dlugosc_ciagu,
       MIN(dzien) AS od_dnia,
       MAX(dzien) AS do_dnia
FROM wyspy
GROUP BY gracz, grupa;
```

**4. Generowanie serii dat (kalendarza) bez tabeli:**

```sql
-- Wariant A (CONNECT BY):
SELECT DATE '2024-01-01' + LEVEL - 1 AS dzien
FROM DUAL
CONNECT BY LEVEL <= (DATE '2024-01-31' - DATE '2024-01-01' + 1);

-- Wariant B (rekurencyjne WITH):
WITH dni (d) AS (
    SELECT DATE '2024-01-01' FROM DUAL
    UNION ALL
    SELECT d + 1 FROM dni WHERE d < DATE '2024-01-31'
)
SELECT d FROM dni;
```

**5. Przesuwne okno czasowe w funkcjach okienkowych (`RANGE`):**

```sql
SUM(kwota) OVER (
    PARTITION BY id_klienta
    ORDER BY data_transakcji
    RANGE BETWEEN INTERVAL '6' DAY PRECEDING AND CURRENT ROW
)
-- Równoważnie dla kolumny typu DATE: RANGE BETWEEN 6 PRECEDING AND CURRENT ROW
```
