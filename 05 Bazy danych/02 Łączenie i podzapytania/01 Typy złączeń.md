#### Cross join (default)
```sql
SELECT * FROM emp, dept; -- Iloczyn kartezjański |emp| x |dept|

SELECT * FROM emp, dept WHERE emp.deptno = dept.deptno; -- Najpierw tworzy iloczyn, a później filtruje
```

#### Inner Join
Zwraca wyłącznie krotki spełniające warunek - w obu tabelach musi być wartość
```sql
SELECT e.ename, d.dname 
FROM emp e 
JOIN dept d ON e.deptno = d.deptno;
```

#### Outer Joins (Left, Right, Full)
Zachowują krotki z relacji lewej/prawej/obu uzupełniając braki przez `NULL`
```sql
-- Samozłączenie (Self-Join): pracownik -> przełożony
-- Pominięcie LEFT JOIN zgubi prezesa (mgr IS NULL)
SELECT prac.ename AS pracownik, szef.ename AS kierownik
FROM emp prac
LEFT JOIN emp szef ON prac.mgr = szef.empno;
```

#### Pułapka semantyczna: Warunek w `ON` vs `WHERE`
W `ON` warunek jest ewaluowany przez złączeniem, a w `WHERE` dopiero po złączeniu
```sql
-- PRAWIDŁOWO: Zwraca wszystkich pracowników; jeśli szef zarabia <= 3000, kolumna szefa to NULL
SELECT p.ename, s.ename AS szef
FROM emp p
LEFT JOIN emp s ON p.mgr = s.empno AND s.sal > 3000;

-- BŁĄD SEMANTYCZNY: Odrzuca pracowników bez szefa oraz pracowników, których szef zarabia <= 3000
SELECT p.ename, s.ename AS szef
FROM emp p
LEFT JOIN emp s ON p.mgr = s.empno
WHERE s.sal > 3000; -- s.sal dla wierszy uzupełnionych to NULL: NULL > 3000 daje UNKNOWN, czyli wiersz odpada!
```

![[Pasted image 20261104201620.png|429]]