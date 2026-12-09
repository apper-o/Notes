### Klauzula `HAVING` (Filtrowanie grup)
`HAVING` służy do filtrowania wygenerowanych danych przez `GROUP BY`. Działa analogicznie jak  `WHERE` dla pojedynczych wierszy - `WHERE` filtruje **przed** podziałem na grupy, a `HAVING` **po** podziale.

```SQL
SELECT job, COUNT(*), MIN(sal), MAX(sal)
FROM emp
GROUP BY job
HAVING COUNT(*) > 3 AND AVG(sal) >= 1500;
```

**Hint:** Warunki na pojedynczych kolumnach (np. sal > 1000) powinny być zawsze w `WHERE`, a nie `HAVING` w celu redukcji liczby krotek przed kosztowną operacją grupowania.

