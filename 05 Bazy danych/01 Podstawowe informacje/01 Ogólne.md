#### Uruchamianie
`rlwrap -ir sqlplus` = umożliwia przeglądanie historii 

#### Formatowanie widoku
```sql
SET LINESIZE 200;   -- Zapobiega łamaniu szerokich wierszy tabeli
SET PAGESIZE 50;    -- Zwiększa liczbę wierszy przed powtórzeniem nagłówków
CLEAR SCREEN;       -- Czyści ekran terminala
```

#### Kluczowe polecenia
```sql
DESC <tabela>; -- wyświetla schemat tabeli (kolumny, typy, ograniczenia NOT NULL).

@plik.sql -- wykonuje skrypt SQL z bieżącego katalogu.

HOST <komenda>; -- wykonuje komendę powłoki systemowej (powrót przez exit lub Ctrl+D).

SELECT table_name FROM user_tables; -- lista wszystkich tabel użytkownika w bieżącej bazie.
```

#### Tabela dual
W Oracle każda instrukcja `SELECT` wymaga klauzuli `FROM`. Do obliczeń skalarnych i testowania funkcji wbudowanych używa się wbudowanej tabeli jednopozycyjnej `DUAL`:
```SQL
SELECT SIN(3.14) FROM dual;
SELECT sysdate FROM dual;
```

#### Semantyka SELECT
- **Aliasy kolumn:** `SELECT ename AS imie, sal pensja FROM emp; (przykład pokazuje, że słowo kluczowe `AS` jest opcjonalne).
- **Eliminacja duplikatów:** `SELECT DISTINCT deptno FROM emp;`.
- **Sortowanie:** `ORDER BY kolumna [ASC|DESC]`. Bez `ORDER BY` kolejność wierszy zwracanych przez silnik bazodanowy jest niezdefiniowana.

#### WHERE
- **Operatory porównania:** `=`, `<>`, `<`, `>`, `<=`, `>=`.
- **Dopasowanie wzorców (`LIKE`):**
    - `%` – dopasowuje dowolny ciąg znaków (o długości $\ge 0$).
    - `_` – dopasowuje dokładnie jeden dowolny znak.
- **Zakresy i zbiory:** `BETWEEN a AND b` ($[ a, b ]$)  | `IN (val1, val2, ...)`.
- **Obsługa wartości `NULL`:**
    - Wartość `NULL` reprezentuje stan nieokreślony.
    - Sprawdzanie **wyłącznie** przez: `kolumna IS NULL` lub `kolumna IS NOT NULL`. Zapis `kolumna = NULL` daje `UNKNOWN` (1/2, wiersz zostanie odrzucony przez klauzulę `WHERE`).

#### Modyfikacja tabeli
**Wstawianie do tabeli**
```sql
INSERT INTO dept (deptno, dname, loc) VALUES (50, 'DATA SCIENCE', 'WARSZAWA');

INSERT INTO docelowa (kol1, kol2)
SELECT zrodlo1, zrodlo2 FROM inna_tabela WHERE warunek;
-- UWAGA: brak słowa kluczowego VALUES przy wstawianiu z podzapytania
```

**Aktualizacja wartości z potencjalnymi filtrami**
```sql
UPDATE emp SET sal = sal * 1.23 WHERE ename = 'KUŁAK';
```

**Usuwanie selektywne:**
```SQL
DELETE FROM emp WHERE sal > 2460;
```





#### Typy danych
- `CHAR(n)` – łańcuch znaków o stałej długości n bajtów/znaków (dopełniany spacjami).
- `VARCHAR2(n)` – łańcuch znaków o zmiennej długości do n znaków.
- `NUMBER(n, k)` – stałoprzecinkowa liczba: n cyfr łącznie, w tym k po przecinku (np. `NUMBER(5, 2)` mieści maksymalnie `999.99`).
- `DATE` – typ przechowujący datę **wraz z czasem z dokładnością do sekundy** (rok, miesiąc, dzień, godzina, minuta, sekunda).
- `LONG` – typ tekstowy dla bardzo długich ciągów (do 2 GB). **Pułapka:** w Oracle `LONG` nie oznacza typu całkowitoliczbowego (`BIGINT`).

#### Ograniczenia w tabeli
- `PRIMARY KEY` – wymusza unikalność i brak `NULL`, automatycznie tworzy unikalny indeks.
- `NOT NULL` – blokuje wstawianie wartości pustych.
- `UNIQUE` – unikalność wartości (może być nałożona na zestaw kolumn: `UNIQUE(job, deptno)`).
- `DEFAULT <wartość>` – wartość domyślna wstawiana w przypadku pominięcia kolumny w `INSERT`.
- `CHECK (<predykat>)` – weryfikacja poprawności logicznej wstawianego rekordu.

#### Zarządzanie schematem (`ALTER TABLE`, `DROP TABLE`)
```SQL
ALTER TABLE emp MODIFY (ename VARCHAR2(15)); -- Zmiana definicji istniejącej kolumny
ALTER TABLE emp ADD (dunno NUMBER(3));       -- Dodanie nowej kolumny
ALTER TABLE emp DROP COLUMN dunno;           -- Usunięcie kolumny
DROP TABLE emp;                              -- Usunięcie całej tabeli wraz z danymi
```

#### Wybrane funkcje wbudowane (Oracle)

- Konkatenacja: `CONCAT(str1, str2)` lub standardowy operator potoku `str1 || ' ' || str2`.
- `LOWER(str)`, `UPPER(str)` – konwersja wielkości liter.
- `SUBSTR(str, pos, len)` – wycięcie podciągu (indeksowanie od 1).

```SQL
TO_CHAR(hiredate, 'YYYY-MM-DD HH24:MI:SS')
TO_CHAR(TO_DATE('2001-09-11', 'YYYY-MM-DD'), 'DAY') -- Zwraca nazwę dnia tygodnia
```

```SQL
TO_DATE('1982-01-01', 'YYYY-MM-DD')
```


- **Sprawdzenie godziny zatrudnienia:**
```SQL
SELECT ename, TO_CHAR(hiredate, 'HH24:MI:SS') AS godzina FROM emp;
-- Domyślnie w bazie demobld czas to '00:00:00' (brak informacji o godzinie)
```

- **Pracownicy zatrudnieni w konkretnym roku:**
```SQL
SELECT ename, hiredate 
FROM emp 
WHERE hiredate BETWEEN TO_DATE('1982-01-01', 'YYYY-MM-DD') 
				   AND TO_DATE('1982-12-31 23:59:59', 'YYYY-MM-DD HH24:MI:SS');
-- Alternatywa: WHERE TO_CHAR(hiredate, 'YYYY') = '1982';
```
