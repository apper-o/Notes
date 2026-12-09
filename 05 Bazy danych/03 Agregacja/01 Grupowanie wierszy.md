### Klauzula `GROUP BY` 
Instrukcja dzieląca tabelę wejściową na klasy abstrakcji według jednakowych wartości w zadanych kolumnach.
```SQL
SELECT deptno, job, AVG(sal) AS avg_sal
FROM emp
WHERE mgr IS NOT NULL
GROUP BY deptno, job;
```

**Zasada w SELECT:** W `SELECT` mogą pojawić się wyłącznie kolumny wymienione w `GROUP BY` lub wyrażenia otoczone funkcją agregującą.
##### Funkcje agregujące i interakcja z `NULL`
- **`COUNT(*)`** zlicza wszystkie wiersze w grupie, uwzględnia wiersze wypełnione `NULL`-ami.
- **`COUNT(kolumna)`** zlicza te wiersze, w których dana kolumna posiada wartość różną od `NULL`.
- **`COUNT(DISTINCT kolumna)`** zlicza liczbę unikalnych wartości niebędących `NULL`.
- **`SUM`, `AVG`, `MIN`, `MAX`:** Wszystkie te funkcje **automatycznie pomijają (odrzucają) wartości `NULL`** przed wykonaniem obliczeń.

 **Przypadek pustej grupy / samych `NULL`:**
- `COUNT` na pustym zbiorze zwraca zawsze `0`.
- `SUM`, `AVG`, `MIN`, `MAX` na pustym zbiorze lub kolumnie zawierającej wyłącznie `NULL` zwracają **`NULL`** (nigdy `0`).

**Agregacja bez `GROUP BY`:** Użycie funkcji agregującej bez `GROUP BY` traktuje całą tabelę (przefiltrowaną przez `WHERE`) jako jedną globalną grupę i zwraca dokładnie 1 wiersz.

