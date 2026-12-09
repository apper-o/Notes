#### `WITH [RECURSIVE]`, czyli rekurencyjne CTE (Standard SQL-99)
Uniwersalny mechanizm (w Oracle nazywany _recursive subquery factoring_), oparty na **rekurencji inflacyjnej** (inkrementacyjnej).

##### Składnia i algorytm ewaluacji

```SQL
WITH nazwa(kol1, kol2) AS (
    -- 1. Zapytanie inicjujące (kotwica / anchor member)
    SELECT ...
    UNION ALL
    -- 2. Zapytanie poszerzające (recursive member) - odwołuje się do 'nazwa' dokładnie raz
    SELECT ... FROM tabela JOIN nazwa ON ...
)
SELECT * FROM nazwa;
```

**Jak silnik to wykonuje:**
1. Wykonuje **zapytanie inicjujące** i umieszcza wynik w tabeli roboczej $T_0$.
2. Wykonuje **zapytanie poszerzające**, czytając wyłącznie wiersze wygenerowane w poprzednim kroku ($T_i$), tworząc nowy zbiór $T_{i+1}$.
3. Powtarza krok 2, dopóki $T_{i+1}$ nie będzie zbiorem pustym ($\emptyset$).
4. Zwraca sumę multizbiorową wszystkich uzyskanych po drodze kroków: $\bigcup_{i \ge 0} T_i$.

**Semantyka multizbiorów vs zbiory**
Jeśli w przykładzie sumującym liczby od 1 do 100 zapytanie inicjujące zwróci dwie kopie wiersza `(1)`, to z powodu użycia **`UNION ALL`** (semantyka multizbiorów) w każdym kolejnym kroku będą istniały dwie identyczne kopie wiersza `(2)`, `(3)`, ..., `(100)`. W rezultacie `SUM(liczba)` zwróci podwojony wynik: **$2 \times 5050 = 10100$** (gdyby użyć `UNION`, duplikaty zostałyby usunięte na bieżąco i wynik wyniósłby `5050`).

##### Ochrona przed nieskończoną pętlą (cykle w grafie)
Oracle próbuje statycznie wykrywać oczywiste nieskończone rekurencje (np. brak `WHERE`), ale łatwo go oszukać warunkiem pozornym (np. `WHERE liczba > 0`). Przy przeszukiwaniu grafów z cyklami stosuje się dwa podejścia:

1. **Ręczny licznik kroków (uniwersalny):** Ograniczenie głębokości rekurencji przez liczbę wierzchołków w grafie $\vert{}V\vert{}$ (najdłuższa ścieżka prosta w grafie o $\vert{}V\vert{}$ wierzchołkach ma długość co najwyżej $\vert{}V\vert{}-1$).
2. **Klauzula `CYCLE` (Oracle):**
```SQL
WITH path (src, tgt) AS (
	SELECT src, tgt FROM e
	UNION ALL
	SELECT path.src, e.tgt FROM path JOIN e ON path.tgt = e.src
) CYCLE src, tgt SET cycle_found TO 1 DEFAULT 0
SELECT * FROM path WHERE cycle_found = 0;
```
Oracle śledzi ścieżkę przodków; gdy wykryje powtórzenie wartości `(src, tgt)` na bieżącej ścieżce, ustawia flagę `cycle_found = 1` i **nie rozwija dalej tej gałęzi**, gwarantując zatrzymanie algorytmu.
