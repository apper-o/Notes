### Klasyfikacja podzapytań

##### 1. Skalarne
Zwraca dokładnie 1 wiersz i 1 kolumnę. Może występować w `SELECT`, `WHERE`, `HAVING`:

```sql
SELECT ename, sal - (SELECT AVG(sal) FROM emp) AS odchylenie FROM emp;
```

##### 2. Tabelaryczne w `FROM`
Wymagają nadania aliasu:

```sql
SELECT job, avg_sal 
FROM (SELECT job, AVG(sal) AS avg_sal FROM emp GROUP BY job) t 
WHERE avg_sal > 2000;
```

#### 3. Predykatowe
Używane z operatorami `IN`, `EXISTS`, `ANY` / `SOME`, `ALL`.

Predykaty kwantyfikacji: `ANY`, `ALL`, `EXISTS`

| **Operator SQL**         | **Znaczenie w logice pierwszego rzędu (FO)**                                 |
| ------------------------ | ---------------------------------------------------------------------------- |
| `x = ANY (SELECT y ...)` | $\exists y : x = y$ (równoważne `x IN (...)`)                                |
| `x > ANY (SELECT y ...)` | $\exists y : x > y$ (większe od minimum z podzapytania)                      |
| `x > ALL (SELECT y ...)` | $\forall y : x > y$ (większe od maksimum z podzapytania)                     |
| `EXISTS (SELECT ...)`    | $\exists t : \varphi(t)$ (zwraca `TRUE`, jeśli zbiór wynikowy jest niepusty) |
