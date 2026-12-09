### Lab 4: Rekurencja w SQL (`CONNECT BY` oraz `WITH RECURSIVE`)

#### 1. `CONNECT BY` — zapytania hierarchiczne (dialekt Oracle)
Konstrukcja specyficzna dla Oracle SQL, służąca do bezpośredniego budowania drzewa zależności z pojedynczej tabeli.
##### Składnia i mechanizm działania
```SQL
SELECT empno, ename, PRIOR ename AS szef, LEVEL, CONNECT_BY_ROOT ename AS korzen
FROM emp
START WITH mgr IS NULL
CONNECT BY NOCYCLE PRIOR empno = mgr;
```

- **`START WITH <warunek>`:** Wskazuje korzenie drzewa (wiersze od których zaczyna się budowa hierarchii, poziom 1). Brak tej klauzuli oznacza, że **każdy wiersz tabeli** staje się niezależnym korzeniem własnego poddrzewa.
- **`CONNECT BY <warunek>`:** Definiuje regułę przejścia z wiersza bieżącego („ojca”) do wiersza kolejnego („syna”).
- **Operator `PRIOR`:** Wskazuje atrybut należący do **wiersza-ojca** (poprzedniego kroku).
    - `PRIOR empno = mgr` $\rightarrow$ schodzimy w dół drzewa (ID ojca = ID szefa syna).
    - `empno = PRIOR mgr` $\rightarrow$ idziemy w górę drzewa (ID przodka = ID szefa podwładnego).
- **`NOCYCLE`:** Zabezpiecza przed zapętleniem w grafie z cyklami. Bez tego słowa kluczowego Oracle w przypadku wykrycia cyklu przerywa wykonanie i rzuca wyjątek.

##### Pseudokolumny hierarchiczne
- **`LEVEL`:** Numer poziomu zagłębienia w drzewie (wiersze wybrane przez `START WITH` mają `LEVEL = 1`).
- **`CONNECT_BY_ROOT <kolumna>`:** Zwraca wartość danej kolumny z **korzenia gałęzi** (wiersza z `LEVEL = 1`), od którego rozpoczęto ścieżkę do bieżącego rekordu.

> [!warning] Krytyczna pułapka: Warunek w `CONNECT BY` vs `WHERE`
> 
>   
> 
> - **Warunek w `CONNECT BY`** jest sprawdzany **w trakcie budowania drzewa** — odrzucenie wiersza odcina go razem z **całym jego poddrzewem** (potomkami).
>     
> - **Warunek w `WHERE`** jest aplikowany **dopiero po zbudowaniu całego drzewa** — usuwa pojedyncze wiersze z wyniku, ale nie odcina ich podwładnych (i pozwala filtrować po pseudokolumnach takich jak `LEVEL`).
>     
