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

---

## 1. SQL*Plus i konfiguracja środowiska

Uruchamianie klienta z historią poleceń (strzałki, `CTRL-R`, `TAB`):
```bash
rlwrap -ir sqlplus
```

Konfiguracja startowa (wpisz na początku sesji lub zapisz w pliku `login.sql`):
```sql
SET LINESIZE 200;      -- zapobiega zawijaniu szerokich tabel
SET PAGESIZE 100;      -- rzadziej powtarza nagłówki kolumn
SET TIMING ON;         -- wyświetla czas wykonania zapytania
SET DEFINE OFF;        -- wyłącza traktowanie '&' jako zmiennej (np. 'R&D')
SET SQLBLANKLINES ON;  -- pozwala na puste linie wewnątrz jednego zapytania
```

Przydatne komendy SQL*Plus:
| Komenda | Działanie |
| :--- | :--- |
| `@plik.sql` (lub `@plik`) | Uruchamia skrypt z bieżącego katalogu |
| `DESC nazwa_tabeli;` | Wyświetla kolumny, typy i ograniczenia `NOT NULL` |
| `SELECT table_name FROM user_tables;` | Lista wszystkich tabel w bieżącym schemacie |
| `CLEAR SCREEN;` | Czyści ekran terminala |
| `HOST <komenda>;` | Uruchamia komendę powłoki (powrót: `exit` lub `CTRL-D`) |
| `ROLLBACK;` / `COMMIT;` | Wycofuje / zatwierdza zmiany DML (używaj `ROLLBACK` po testowych `INSERT`-ach) |

> **UWAGA przed oddaniem pliku:** Na środowisku sprawdzającym `SQLBLANKLINES` jest domyślnie wyłączone. W finalnym pliku `.sql` **nie zostawiaj pustych linii wewnątrz pojedynczego zapytania** i przetestuj cały plik od zera w świeżej sesji (`@rozwiazanie.sql`).

---

## 2. Specyfika dialektu Oracle 21c (Pułapki składniowe)

| Konstrukcja | Standard / Postgres | **Oracle 21c (POPRAWNIE)** |
| :--- | :--- | :--- |
| Alias tabeli w `FROM` | `FROM emp AS e` | `FROM emp e` (**ZAKAZ** używania `AS` dla tabel!) |
| Alias kolumny w `SELECT` | `SELECT sal AS pensja` | `SELECT sal AS pensja` (`AS` dozwolone i zalecane) |
| Rekurencyjne CTE | `WITH RECURSIVE t AS (...)` | `WITH t(k1, k2) AS (...)` (**BEZ** słowa `RECURSIVE`, **WYMAGANA** lista kolumn!) |
| Różnica zbiorów | `EXCEPT` | `MINUS` |
| Limit wierszy | `LIMIT 5` | `FETCH FIRST 5 ROWS ONLY` (lub `WITH TIES`) |
| `SELECT` bez tabeli | `SELECT 1 + 1;` | `SELECT 1 + 1 FROM DUAL;` |
| Sortowanie `NULL` | `DESC` -> `NULL` na końcu (Postgres) | `DESC` -> **`NULL` NA POCZĄTKU!** Zawsze pisz `DESC NULLS LAST` |
| Pusty napis `''` | Napis o długości 0 | **Traktowany jak `NULL`!** (`'' IS NULL` to `TRUE`) |
| Literał daty | `'2026-05-01'` | `DATE '2026-05-01'` lub `TO_DATE('2026-05-01', 'YYYY-MM-DD')` |
| Konkatenacja napisów | `CONCAT(a, b, c)` | `a \|\| b \|\| c` (`CONCAT` w Oracle przyjmuje tylko 2 argumenty) |

---

## 3. Podstawy, DML, DDL i funkcje wbudowane

### Operacje DML
```sql
-- Wstawianie z podzapytania (BEZ słowa VALUES!)
INSERT INTO emp (empno, ename, job, sal, deptno)
SELECT empno + 1000, 'MRS.' || ename, 'CLERK', 500, 10
FROM emp WHERE job = 'SALESMAN';

-- Aktualizacja
UPDATE emp SET sal = sal * 1.23 WHERE ename = 'MILLER';

-- Usuwanie
DELETE FROM emp WHERE sal > 2460;
```

### Kluczowe typy danych (DDL)
* `VARCHAR2(n)` – napis zmiennej długości do `n` znaków.
* `CHAR(n)` – napis stałej długości (dopełniany spacjami).
* `NUMBER(n, k)` – liczba o `n` cyfrach łącznie, w tym `k` po przecinku.
* `DATE` – data **wraz z godziną, minutą i sekundą**.
* `LONG` – bardzo długi napis (nie liczba całkowita!).

### Funkcje na datach (kluczowe na kolokwium!)
W Oracle **odejmowanie dwóch dat (`DATE - DATE`) zwraca liczbę dni** (typ `NUMBER`, może być ułamkowy, jeśli daty mają różne godziny).
```sql
-- Różnica w dniach (np. czas rozwiązania zagadki + 1 dzień)
SELECT solved - received + 1 AS czas_dni FROM Challenge;

-- Dodawanie/odejmowanie dni
SELECT received + 1 AS nastepny_dzien FROM Challenge;

-- Ucięcie godziny do północy (00:00:00)
SELECT TRUNC(hiredate) FROM emp;

-- Konwersja i wyciąganie składowych
SELECT TO_CHAR(hiredate, 'YYYY-MM-DD HH24:MI:SS') FROM emp;
SELECT TO_CHAR(DATE '2001-09-11', 'DAY') FROM DUAL;
SELECT EXTRACT(YEAR FROM hiredate) FROM emp;
```

### Funkcje warunkowe, napisowe i obsługa `NULL`
```sql
-- Zwraca pierwszy argument niebędący NULL-em
COALESCE(premia, 0)
NVL(premia, 0) -- specyficzne dla Oracle, preferuj standardowe COALESCE

-- Zwraca NULL, jeśli a = b (niezbędne do ochrony przed dzieleniem przez 0!)
suma / NULLIF(liczba, 0)

-- Wyrażenie warunkowe
CASE
    WHEN warunek1 THEN wynik1
    WHEN warunek2 THEN wynik2
    ELSE wynik_domyslny -- brak ELSE zwraca NULL
END

-- Napisy
LOWER(s), UPPER(s), LENGTH(s), SUBSTR(s, start_od_1, dlugosc)
LPAD(s, docelowa_dlugosc, ' ') -- dopełnienie z lewej (np. wcięcia w drzewie)
```

---

## 4. Logika trójwartościowa (NULL) i złączenia (JOIN)

### Pułapki `NULL` (3VL: `TRUE`, `FALSE`, `UNKNOWN`)
1. `x = NULL`, `x <> NULL`, `NULL = NULL` zawsze dają `UNKNOWN` (odrzucane przez `WHERE`). Zawsze używaj `IS NULL` / `IS NOT NULL`.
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
* `NATURAL JOIN` – **UNIKAJ!** Łączy niejawnie po wszystkich kolumnach o tej samej nazwie (częste błędy logiczne i problemy z optymalizatorem Oracle).

---

## 5. Podzapytania i operacje zbiorowe

### Operatory podzapytań
* `EXISTS (SELECT 1 FROM ...)` / `NOT EXISTS (...)` – odporne na `NULL`, wspierają zwarcie logiczne (zatrzymują się na pierwszym dopasowaniu).
* `x >= ALL (SELECT y FROM ...)` – prawdziwe, jeśli `x >= y` dla każdego `y` (uwaga: jeśli podzapytanie zawiera `NULL`, wynik to `UNKNOWN`; jeśli podzapytanie jest puste, wynik to `TRUE`).
* `x > ANY (SELECT y FROM ...)` – prawdziwe, jeśli istnieje `y` spełniający warunek.
* `LATERAL` (Oracle 12c+) – pozwala podzapytaniu w `FROM` odwoływać się do kolumn z tabel wymienionych wcześniej w `FROM`:
  ```sql
  SELECT d.nazwa, top_p.nazwisko
  FROM dzial d
  OUTER APPLY ( -- odpowiednik LEFT JOIN LATERAL (...) ON TRUE
      SELECT p.nazwisko FROM pracownik p
      WHERE p.id_dzialu = d.id_dzialu
      ORDER BY p.pensja DESC FETCH FIRST 1 ROW ONLY
  ) top_p;
  ```

### Operacje zbiorowe
Wymagają tej samej liczby kolumn i zgodnych typów:
* `UNION` – suma bez duplikatów (wymusza sortowanie/haszowanie).
* `UNION ALL` – suma z duplikatami (**zawsze preferuj**, jeśli nie potrzebujesz deduplikacji).
* `INTERSECT` – część wspólna (bez duplikatów).
* `MINUS` – różnica zbiorów $A \setminus B$ (bez duplikatów).

---

## 6. Agregacja (GROUP BY, HAVING)

Kolejność logiczna wykonywania zapytania:
`FROM` / `JOIN` $\to$ `WHERE` $\to$ `GROUP BY` $\to$ `HAVING` $\to$ `SELECT` (tu liczą się funkcje okienkowe!) $\to$ `DISTINCT` $\to$ `ORDER BY` $\to$ `FETCH FIRST`.

* W `SELECT` (poza funkcjami agregującymi) mogą wystąpić **wyłącznie** kolumny z `GROUP BY`.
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

### Rodziny funkcji
1. **Rankingowe** (wymagają `ORDER BY`):
   * `ROW_NUMBER()` – unikalne numery `1, 2, 3, 4` (deterministyczne tylko z unikalnym `ORDER BY`).
   * `RANK()` – remisy mają ten sam numer, powstają luki: `1, 2, 2, 4`.
   * `DENSE_RANK()` – remisy mają ten sam numer, brak luk: `1, 2, 2, 3`.
2. **Nawigacyjne** (wymagają `ORDER BY`):
   * `LAG(kol, offset, default)` – wartość z wiersza `offset` pozycji wcześniej (domyślnie `1, NULL`).
   * `LEAD(kol, offset, default)` – wartość z wiersza `offset` pozycji później.
   * `FIRST_VALUE(kol)` / `LAST_VALUE(kol)` – uwaga: `LAST_VALUE` wymaga ramki `ROWS BETWEEN UNBOUNDED PRECEDING AND UNBOUNDED FOLLOWING`!
3. **Agregujące**: `SUM`, `AVG`, `COUNT`, `MIN`, `MAX` z klauzulą `OVER (...)`.

### Pułapka ramek: `ROWS` vs `RANGE`
* Jeśli w `OVER (...)` podasz `ORDER BY` bez jawnej ramki, Oracle stosuje domyślnie **`RANGE BETWEEN UNBOUNDED PRECEDING AND CURRENT ROW`** — przy remisach sumuje **wszystkie zremisowane wiersze naraz**!
* Do sum prefiksowych / kroczących zawsze pisz jawnie:
  `ROWS BETWEEN UNBOUNDED PRECEDING AND CURRENT ROW`
* Inne granice: `n PRECEDING`, `n FOLLOWING`, `CURRENT ROW`, `UNBOUNDED FOLLOWING`.

> **Uwaga:** Funkcji okienkowej nie można użyć bezpośrednio w `WHERE` ani `GROUP BY`. Zawsze owiń zapytanie w CTE (`WITH`) i filtruj w zapytaniu zewnętrznym.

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
) CYCLE tgt SET czy_cykl TO 1 DEFAULT 0
SELECT src, tgt, dlugosc
FROM sciezka
WHERE czy_cykl = 0;
```

* **Detekcja cykli:** `CYCLE kolumna_wezla SET nazwa_flagi TO 1 DEFAULT 0`. Gdy Oracle wykryje powrót do odwiedzonego węzła na danej ścieżce, ustawia flagę na `1` i nie rozwija dalej tej gałęzi.
* **Zasada `UNION ALL`:** W Oracle rekurencyjne CTE dopuszcza wyłącznie `UNION ALL` (nie `UNION`).

### B. `CONNECT BY` — drzewa i hierarchie (tylko Oracle)
```sql
SELECT empno,
       ename,
       PRIOR ename AS szef,
       LEVEL AS poziom,
       CONNECT_BY_ROOT ename AS korzen,
       LPAD(ename, LENGTH(ename) + (LEVEL - 1) * 2) AS drzewo
FROM emp
START WITH mgr IS NULL                    -- korzenie (LEVEL = 1); brak = każdy wiersz jest korzeniem
CONNECT BY NOCYCLE PRIOR empno = mgr;     -- w dół drzewa (w górę: empno = PRIOR mgr)
```
* **Warunek w `CONNECT BY`** odcina węzeł **wraz z całym poddrzewem**.
* **Warunek w `WHERE`** filtruje wynik **dopiero po zbudowaniu całego drzewa** (nie odcina potomków).

---

## 9. Katalog wzorców kolokwialnych (Gotowe szablony)

### Wzorzec 1: Dzielenie relacyjne ($\forall$ — „każdemu udziałowcowi” / „każdy gracz poza autorem”)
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
*Przykład: Firmy, których 3 najdroższe zakupy stanowią $\ge 90\%$ łącznych wydatków (bez dzielenia przez 0!).*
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
*Trik:* Jeśli od daty odejmiemy `ROW_NUMBER()` (rosnące o 1), to wszystkie kolejne dni (`d, d+1, d+2`) dadzą **tę samą datę bazową** (identyfikator wyspy)!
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
*(Użycie `EXISTS` gwarantuje, że transakcja z wieloma wspólnymi przodkami zostanie zliczona **dokładnie raz**).*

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
*(Jeśli wcześniej używałeś `SET AUTOTRACE ON;`, wyłącz je przez `SET AUTOTRACE OFF;`, inaczej `DBMS_XPLAN` nie zadziała).*

### Jak czytać plan (*Row Source Tree*)
* Plan to drzewo zakodowane wcięciami w kolumnie `Operation`.
* Wykonanie idzie od **najgłębiej wciętych liści w górę**; kroki na tym samym poziomie wykonują się **od góry do dołu**.
* W `Predicate Information`:
  * `access(...)` – szybki skok w indeksie.
  * `filter(...)` – ręczne sprawdzanie warunku wiersz po wierszu.

### Checklista optymalności i stylu (jak nie stracić 1 pkt)
1. **Jeden przebieg zamiast wielu:** jeśli skanujesz tę samą tabelę 2–3 razy (w podzapytaniach lub wielu `LEFT JOIN`), sprawdź, czy nie da się tego zrobić jednym przebiegiem z funkcją okienkową lub agregacją warunkową (`CASE WHEN`).
2. **Brak `DISTINCT` maskującego błąd:** jeśli `DISTINCT` usuwa duplikaty powstałe przez złe złączenie (1-do-N), zamień złączenie na `EXISTS` lub zagreguj tabelę przed złączeniem.
3. **Wczesne filtrowanie:** odrzucaj niepotrzebne wiersze (`WHERE id_dzialu IS NOT NULL`, `WHERE solved IS NOT NULL`) jak najwcześniej w pierwszym CTE, przed `GROUP BY` i funkcjami okienkowymi.
4. **Czerwone flagi w planie:** unikaj niezamierzonych `MERGE JOIN CARTESIAN` oraz podzapytań skorelowanych w `SELECT` (zastępuj przez `LEFT JOIN` lub okno).
5. **Czytelność:** rozbijaj logikę na nazwane CTE (`WITH`), używaj jawnych aliasów `AS` dla kolumn (zgodnych ze specyfikacją zadania!) oraz kwalifikuj kolumny aliasami tabel (`e.sal`).