### Common Table Expressions (Klauzula WITH)
Konstrukcja definiująca nazwaną tabelę tymczasową, która istnieje wyłącznie w pamięci podręcznej na czas wykonywania pojedynczej instrukcji. 

```SQL
-- Pojedyncze CTE:
WITH statystyki_dzialow AS (
    SELECT deptno, AVG(sal) AS avg_sal, COUNT(*) AS cnt
    FROM emp
    GROUP BY deptno
)
SELECT e.ename, e.sal, s.avg_sal
FROM emp e
JOIN statystyki_dzialow s ON e.deptno = s.deptno
WHERE e.sal > s.avg_sal;
```

```SQL
-- Wiele CTE w jednym zapytaniu (łańcuchowane po przecinku):
WITH 
srednie AS (
    SELECT deptno, AVG(sal) AS avg_sal FROM emp GROUP BY deptno
),
warszawa_depts AS (
    SELECT deptno FROM dept WHERE loc = 'WARSZAWA'
)
SELECT e.ename, e.sal, s.avg_sal
FROM emp e
JOIN srednie s ON e.deptno = s.deptno
JOIN warszawa_depts w ON e.deptno = w.deptno;
```

##### Zasady działania
* Umożliwia rozbicie zagnieżdżonych podzapytań na ciąg logicznych kroków przetwarzania - zwiększa czytelność kodu.
* Zdefiniowane CTE można wielokrotnie wywoływać w zapytaniu głównym
* CTR pozwala policzyć okno w korku pierwszym, a odfiltrować wiersze w kroku drugim.
```SQL
WITH ranguj_pensje AS (
    SELECT ename, job, sal,
           DENSE_RANK() OVER (PARTITION BY job ORDER BY sal DESC) AS rnk
    FROM emp
)
SELECT ename, job, sal
FROM ranguj_pensje
WHERE rnk = 1; -- Zwraca najlepiej zarabiających na każdym stanowisku
```

##### Zasady optymalizacji
Większość współczesnych silników traktuje CTR tak samo jak podzapytania w sekcji `FROM`. Optymalizator "wkleja" treść CTE bezpośrednio do zapytania. 