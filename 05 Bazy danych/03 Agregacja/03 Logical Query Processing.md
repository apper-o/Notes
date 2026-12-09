### Logical Query Processing
Kolejność kroków:
1. **`FROM` / `JOIN`:** Złożenie relacji wejściowych (iloczyny kartezjańskie, złączenia).
2. **`WHERE`:** Selekcja krotek wiersz po wierszu.
3. **`GROUP BY`:** Podział pozostałych krotek na grupy.
4. **`HAVING`:** Selekcja grup na podstawie predykatów agregujących.
5. **`SELECT`:** Projekcja kolumn, ewaluacja funkcji agregujących i okienkowych.
6. **`ORDER BY`:** Posortowanie ostatecznego zbioru wynikowego.

**Konsekwencja:** Aliasy nadane w `SELECT` (np. `SELECT sal AS pensja`) **nie są dostępne** w `WHERE`, `GROUP BY` ani `HAVING`, ponieważ faza `SELECT` wykonuje się po nich. Aliasy są widoczne dopiero w `ORDER BY`.