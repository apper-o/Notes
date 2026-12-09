### Funkcje okienkowe i klauzula `OVER`
Funkcje okienkowe to mechanizm wykonujący obliczenia agregujące nad zdefiniowanym kontekstem wierszy (tzw. *oknem*) bez zwijania wierszy wejściowych.

```SQL
-- Średnia pensja działu DOPISANA do każdego pracownika:
SELECT ename, sal, deptno,
       AVG(sal) OVER (PARTITION BY deptno) AS dept_avg
FROM emp;
```

**Zasady działania:** Wynik ma dokładnie tyle samo wierszy co tabela wejściowa

Alternatywą dla okna jest złączenie tabeli samej ze sobą lub podzapytanie z `GROUP BY` połączona `JOIN`-em co wymusza dużą złożoność. Funkcja okienkowa wykonuje operacje po posortowaniu w lepszej złożoności, bez tworzenia iloczynów kartezjańskich.

#### Struktura klauzuli OVER
W ogólności postać funkcji okienkowej jest następująca:
```SQL
function(args) OVER (windom_definition)
```

W `window_definition` wyróżniamy:

**`PARTITION BY <kolumny>`** 
* Dzieli wiersze na niezależne podzbiory.
* Obliczenia funkcji wykonują się odrębnie dla każdego podzbioru.
**`ORDER BY <kolumny> [ASC|DESC]`**
* Określa porządek przetwarzania wierszy wewnątrz danej partycji.
**`ROWS BETWEEN <od> AND <do>`**
* Precyzuje, które wiersze z partycji wchodzą do obliczenia w momencie przetwarzania bieżącego wiersza
* Dostępne punkty odniesienia to:
	* `UNBOUNDED PRECEDING` = od pierwszego wiersza partycji
	* `N PRECEDING` = $N$ wierszy przed bieżącym
	* `CURRENT ROW` = bieżący wiersz
	* `N FOLLOWING` = $N$ wierszy za bieżącym
	* `UNBOUNDED FOLLOWING` = od ostatniego wiersza partycji


##### Przykład
```SQL
-- Suma prefiksowa
SUM(sal) OVER (
    PARTITION BY deptno
    ORDER BY sal, empno
    ROWS BETWEEN UNBOUNDED PRECEDING AND CURRENT ROW
) AS cumulative_sal
```
