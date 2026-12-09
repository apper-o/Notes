## 5. Technika 3: Redukcja rozmiarów wyników częściowych

### Automatyczne optymalizacje silnika

- **Predicate pushdown:** Spychanie filtrów `WHERE` jak najniżej w drzewie planu (przed złączenia), aby łączyć mniejsze zbiory.
- **Wczesna deduplikacja (`DISTINCT`):** Jeśli zamiast liczby wszystkich ścieżek długości 5 z wierzchołka `0` chcemy policzyć **liczbę różnych końców** takich ścieżek, wstawienie `DISTINCT` po kolejnych krokach usuwa duplikaty pośrednich wierzchołków. Zapobiega to wykładniczemu mnożeniu identycznych podścieżek.


### Ręczne przycinanie wyników pośrednich (CTE + `ROW_NUMBER()`)

- **Problem:** Znaleźć wierzchołki mające $\ge 10$ sąsiadów $k$-tego stopnia. Naiwne złączenie generuje wszystkie ścieżki długości $k$ (eksplozja kombinatoryczna $O(d^k)$, gdzie $d$ to średni stopień wierzchołka).
    
- **Zasada działania:** Skoro interesuje nas tylko próg $\ge 10$, po każdym kroku złączenia zostawiamy dla każdego wierzchołka startowego **co najwyżej 10** osiągalnych sąsiadów.
    
- **Przykład (uogólnienie na sąsiadów 3. stopnia):**

```sql
WITH
-- Krok 1: unikalni sąsiedzi 1. stopnia, przycięci do max 10 na wierzchołek
J1 AS (SELECT DISTINCT src x1, tgt x2 FROM e),
S1 AS (SELECT x1, x2 FROM (
		 SELECT x1, x2, ROW_NUMBER() OVER (PARTITION BY x1 ORDER BY 1) rk FROM J1
	   ) WHERE rk <= 10),
-- Krok 2: sąsiedzi 2. stopnia (korzystamy z przyciętego S1), znów max 10
J2 AS (SELECT DISTINCT e.src x0, S1.x2 x2 FROM e JOIN S1 ON e.tgt = S1.x1),
S2 AS (SELECT x0, x2 FROM (
		 SELECT x0, x2, ROW_NUMBER() OVER (PARTITION BY x0 ORDER BY 1) rk FROM J2
	   ) WHERE rk <= 10),
-- Krok 3: sąsiedzi 3. stopnia (korzystamy z przyciętego S2), znów max 10
J3 AS (SELECT DISTINCT e.src w, S2.x2 x2 FROM e JOIN S2 ON e.tgt = S2.x0),
S3 AS (SELECT w, x2 FROM (
		 SELECT w, x2, ROW_NUMBER() OVER (PARTITION BY w ORDER BY 1) rk FROM J3
	   ) WHERE rk <= 10)
SELECT count(*) FROM (SELECT w FROM S3 GROUP BY w HAVING count(*) >= 10);
```

- **Porównanie złożoności względem stopnia sąsiedztwa $k$:**
    - **Wersja naiwna:** rozmiar wyników pośrednich rośnie **wykładniczo** względem $k$ — rzędu $O(\vert{}V\vert{} \cdot d^k)$ (w najgorszym razie $O(\vert{}V\vert{}^{k+1})$).
    - **Wersja zoptymalizowana:** rozmiar każdego kroku $S_i$ jest ściśle ograniczony przez $10 \cdot \vert{}V\vert{}$, więc całkowity koszt rośnie **liniowo** względem $k$ — rzędu $O(k \cdot (\vert{}E\vert{} + \vert{}V\vert{}))$.