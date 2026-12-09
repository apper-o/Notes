# Wykład 2: Specyfika SQLa — Agregacja i nulle

## 1. Zbiory vs. multizbiory i klasyczna agregacja

> [!abstract] Intuicja: Dlaczego SQL używa multizbiorów?
> Czysta algebra relacji operuje na zbiorach, ale SQL domyślnie pracuje na **multizbiorach** (dopuszcza duplikaty). Powody są dwa: **wydajność** (brak kosztownego usuwania duplikatów przy każdym rzucie czy sumie) oraz **poprawność agregacji** (np. do policzenia średniej `AVG` z zarobków potrzebujesz wszystkich wystąpień danej pensji, a nie zbioru unikatowych kwot).
> 
> 

#### **Semantyka operacji na multizbiorach:**
* **Suma ($R \cup S$) i rzut ($\pi$):** prosta konkatenacja i wypisywanie kolejnych krotek bez sprawdzania duplikatów (krotności się sumują).
* **Przecięcie ($R \cap S$):** minimum liczby wystąpień danej krotki.
* **Różnica ($R - S$):** różnica liczby wystąpień.
* **Selekcja ($\sigma$) i produkt ($R \times S$):** przeglądanie krotek po kolei oraz podwójna pętla (iloczyn krotności).
* **Pułapki multizbiorów:** klasyczne prawa rachunku zbiorów przestają działać, m.in.:
$$R \cup R \neq R, \qquad (R \cap S) - T \neq R \cap (S - T)$$
$$R \cap (S \cup T) \neq (R \cap S) \cup (R \cap T), \qquad (R \cup S) - T \neq (R - T) \cup (S - T)$$

* **Operatory agregacji w SQL:**
* `SELECT DISTINCT ...` — jawne usunięcie duplikatów (przejście z multizbioru na zbiór).
* `GROUP BY` + funkcje (`SUM`, `MIN`, `MAX`, `COUNT`, `AVG`) — podział tabeli na rozłączne partycje i **zwinięcie (skolapsowanie)** każdej grupy do jednego wiersza wynikowego.


---

## 2. Funkcje okienkowe (Window Functions)

> [!abstract] Intuicja: Agregacja bez utraty wierszy
> W przeciwieństwie do `GROUP BY`, funkcje okienkowe **nie kolapsują wierszy**. Tabela zachowuje oryginalną liczbę krotek, a dla każdego wiersza wyliczana jest dodatkowa wartość na podstawie przesuwającej się wokół niego ramki („okienka”).
> 
> 

* **Formalizm i składnia:**
```sql
SELECT kolumna,
       <funkcja_okienkowa> OVER (
           PARTITION BY <kolumny_grupujące>
           ORDER BY <kolumny_sortujące>
           <ramka_okienka>
       ) AS alias
FROM tabela;

```


* **`PARTITION BY`:** dzieli wiersze na niezależne partycje (brak klauzuli = cała tabela jest jedną partycją).


* **`ORDER BY`:** ustala kolejność wierszy wewnątrz partycji (brak klauzuli = kolejność dowolna).


* **`<ramka_okienka>`:** `ROWS | RANGE | GROUPS BETWEEN <początek> AND <koniec>` (`GROUPS` występuje tylko w PostgreSQL). Granice wybiera się spośród: `UNBOUNDED PRECEDING`, `n PRECEDING`, `CURRENT ROW`, `n FOLLOWING`, `UNBOUNDED FOLLOWING`.


* **Domyślna ramka:** z `ORDER BY` jest to `RANGE BETWEEN UNBOUNDED PRECEDING AND CURRENT ROW`, a bez `ORDER BY` — `ROWS BETWEEN UNBOUNDED PRECEDING AND UNBOUNDED FOLLOWING`.




* **Główne grupy funkcji okienkowych:**
* **Rankingowe:** `row_number()` (unikatowe numery), `rank()` (remisy mają ten sam numer, powstają luki), `dense_rank()` (remisy mają ten sam numer, brak luk).


* **Dystrybucji:** `percent_rank()`, `cume_dist()` (dystrybuanta empiryczna).


* **Analityczne:** `lead()`, `lag()` (dostęp do wierszy przesuniętych o *offset*), `ntile(n)`, `first_value()`, `last_value()`, `nth_value()`.


* **Agregujące:** `sum()`, `avg()`, `count()`, `min()`, `max()` liczone w obrębie ramki.





---

## 3. Logiczna kolejność operacji w SQL

Kolejność, w jakiej silnik logicznie przetwarza zapytanie (determinuje widoczność aliasów i miejsce użycia funkcji):

1. `FROM`, `JOIN`


2. `WHERE`


3. `GROUP BY`


4. Funkcje agregujące


5. `HAVING`


6. **Funkcje okienkowe**


7. `SELECT`


8. `DISTINCT`


9. `UNION` / `INTERSECT` / `EXCEPT`


10. `ORDER BY`


11. `OFFSET`


12. `LIMIT` / `FETCH` / `TOP`



> [!important] Wniosek praktyczny
> Funkcji okienkowych można używać **wyłącznie w klauzulach `SELECT` oraz `ORDER BY**` — nie wolno umieszczać ich w `WHERE`, `GROUP BY` ani `HAVING` (ponieważ te wykonują się wcześniej).
> 
> 

---

## 4. Nulle: role, logika trójwartościowa i semantyka pewnych odpowiedzi

#### Trzy koncepcyjne role wartości `NULL`:
1. **Wartość nieznana / brakująca** (np. nieznana data urodzenia).
2. **Wartość nieistniejąca** (np. mąż kobiety niezamężnej).
3. **Wartość ukryta** (np. zastrzeżony numer telefonu — chcemy ukryć zarówno sam numer, jak i fakt jego posiadania).

#### Kiedy SQL produkuje `NULL`?
* Agregacje `AVG`, `MIN`, `MAX`, `SUM` na pustym zbiorze wierszy (jedynie `COUNT` zwraca `0`).
* Złączenia zewnętrzne (`LEFT JOIN`, `RIGHT JOIN`, `FULL JOIN`) dla niesparowanych krotek.


#### Standardowa logika trójwartościowa SQL (3VL):
* **Arytmetyka:** każda operacja arytmetyczna z `NULL` daje `NULL` (nawet `0 * NULL = NULL`).
* **Porównania:** każde porównanie z `NULL` daje wartość logiczną `UNKNOWN` ($\frac{1}{2}$). Spójniki działają według reguł: $\land = \min$, $\lor = \max$, $\neg x = 1 - x$, a klauzula `WHERE` przepuszcza wyłącznie krotki z wynikiem `TRUE` ($1$).


> [!warning] Niekonsekwencje i paradoksy w SQL
> * **Ignorowanie vs. propagacja:** `SUM(A)` pomija nulle, więc `SUM(A) + SUM(B)` $\neq$ `SUM(A + B)`. Analogicznie `COUNT(A)` zlicza tylko nie-nulle, podczas gdy `COUNT(*)` liczy wszystkie wiersze.
> 
> 
> * **Nulle są równe, ale różne:** `GROUP BY` wrzuca wszystkie nulle do jednego worka (traktuje je jak równe), natomiast `FULL JOIN` nie łączy wierszy z nullami w warunku `ON`.
> 
> 
> * **Upadek tautologii:** `WHERE len < 120 OR len >= 120` odfiltruje wiersze z `len = NULL` (bo $\max(\frac{1}{2}, \frac{1}{2}) = \frac{1}{2} \neq 1$).
> 
> 
> * **Pułapka `NOT IN`:** zapytanie `SELECT R.a FROM R WHERE R.a NOT IN (SELECT a FROM S)` zwróci **pusty wynik `{}**`, jeśli w `S` pojawi się choć jeden `NULL`.
> 
> 
> 
> 

#### Semantyka pewnych odpowiedzi (Certain Answers) $\text{(*)}$:
* **Formalizm:** zwracamy tylko te krotki, które znalazłyby się w wyniku przy **każdym możliwym podstawieniu** konkretnych stałych w miejsce nulli.
* **Ograniczenia i złożoność:** podejście to dobrze modeluje tylko 1. rolę nulla (wartość nieznaną) i zawodzi przy agregacjach typu `COUNT` (różne podstawienia dają różne liczby). W ogólnym przypadku problem jest **NP-trudny**.
* **Algorytm wielomianowy dla zapytań pozytywnych (SPCU):** każdego nulla zastępujemy unikatową, oznaczoną stałą (nieistniejącą w bazie), wykonujemy zapytanie jak na zwykłych danych, a na końcu odrzucamy z wyniku wszystkie krotki zawierające te specjalne stałe.
