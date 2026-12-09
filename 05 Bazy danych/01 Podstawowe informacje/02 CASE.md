#### Wyrażenie warunkowe `CASE` (wielowariantowość bez procedur)
```SQL
SELECT empno, ename, mgr,
	   CASE 
		 WHEN mgr IS NULL THEN -1
		 WHEN empno < mgr THEN 1
		 ELSE 0
	   END AS starszy
FROM emp;
```

