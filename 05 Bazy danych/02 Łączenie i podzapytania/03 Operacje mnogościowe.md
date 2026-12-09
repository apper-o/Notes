### 3. Operacje Mnogościowe (Set Operations)
Łączą wyniki dwóch niezależnych instrukcji `SELECT`. Wymagają **zgodności unijnej**: taka sama liczba kolumn oraz kompatybilne typy danych na odpowiadających sobie pozycjach.

|**Operacja**|**Oracle SQL**|**Standard SQL / SQLite / Postgres**|**Semantyka**|
|---|---|---|---|
|Suma teoriomnogościowa|`UNION`|`UNION`|$R \cup S$ (eliminuje duplikaty, wymaga sortowania)|
|Suma multizbiorowa|`UNION ALL`|`UNION ALL`|$R \uplus S$ (zachowuje duplikaty, brak narzutu na sortowanie)|
|Przecięcie|`INTERSECT`|`INTERSECT`|$R \cap S$ (zwraca krotki obecne w obu zbiorach)|
|Różnica|`MINUS`|`EXCEPT`|$R \setminus S$ (krotki z pierwszego zapytania nieobecne w drugim)|
