# Wykład 3: Rekurencja w bazach danych

### 1. Czego nie da się wyrazić w FO i RA? (Osiągalność)

> [!abstract] Intuicja: „Ślepota” na dowolną długość ścieżki
> Zarówno logika pierwszego rzędu (FO), jak i algebra relacji (RA) potrafią badać tylko sąsiedztwo o **stałej, z góry ograniczonej długości** (np. przesiadka w 1 lub 2 krokach). Nie da się w nich wyrazić zapytań wymagających iteracji o nieznanej z góry liczbie kroków.

##### Klasyczne przykłady niewyrażalne w FO/RA/czystym SQL:
* *Osiągalność w grafie:* Czy dla grafu $E(x, y)$ istnieje ścieżka dowolnej długości z wierzchołka $s$ do $t$?
* *Połączenia lotnicze:* Czy dla relacji $Połączenie(\text{skąd}, \text{dokąd}, \text{operator})$ da się dolecieć z Lublina do Dublina jedną linią lotniczą (z dowolną liczbą przesiadek)?




* **Dowód niewyrażalności:** opiera się na metodach teorio-modelowych (grach Ehrenfeuchta-Fraïsségo).


* **Intuicja na przykładzie *Game of Life* na grafie:**
* **Ewolucja inflacyjna** *(tylko reguła $(+)$: martwa komórka z 2 żywymi sąsiadami ożywa)*: żywych komórek nigdy nie ubywa — układ zawsze ustabilizuje się w **liniowej liczbie kroków** względem rozmiaru grafu.


* **Ewolucja nieinflacyjna** *(reguła $(+)$ oraz $(-)$: żywa komórka z $\ge 3$ żywymi sąsiadami umiera)*: komórek może przybywać i ubywać — układ może nie osiągnąć punktu stałego, lecz wpaść w **nieskończony cykl oscylacji** (liczba stanów jest skończona).





---

## 2. Algebra relacji z iteracją: $\text{RA+while}$ i $\text{RA+inflationary while}$

Rozszerzamy algebrę relacji o zmienne relacyjne oraz pętlę `loop ... endloop`, która wykonuje się aż do osiągnięcia punktu stałego (braku zmian wartości zmiennej między iteracjami).

| Cecha                     | Algebra `WHILE` (nieinflacyjna)                                       | Algebra `WHILE+` (inflacyjna) |
| ------------------------- | --------------------------------------------------------------------- | ----------------------------- |
| **Semantyka przypisania** | Nadpisanie relacji: $R := E(R)$ — krotki mogą być dodawane i usuwane. |                               |

 | Wyłącznie dopisywanie: $R \mathrel{+}= E(R)$, czyli $R := R \cup E(R)$ (monotoniczny wzrost).

 |
| **Gwarancja stopu** | **Brak** (pętla może wpaść w nieskończony cykl oscylacji).

 | **Zawsze** (skończona dziedzina aktywna gwarantuje stabilizację w wielomianowej liczbie kroków).

 |
| **Złożoność obliczeniowa** | **PSPACE** (pamięć wielomianowa, ale czas wykładniczy).

 | **PTIME** (czas wielomianowy).

 |

* **Przykład w `WHILE+**` *(loty z Lublina do Dublina jednym operatorem)*:



$$\begin{aligned} &\text{Trasa} \mathrel{+}= \text{Połączenie}; \\ &\textbf{loop} \\ &\quad \text{Trasa} \mathrel{+}= \pi_{1,5,6}\big(\sigma_{2=4 \land 3=6}(\text{Trasa} \times \text{Połączenie})\big); \\ &\textbf{endloop}; \\ &\textbf{return } \pi_3\big(\sigma_{1=\text{„Lublin”} \land 2=\text{„Dublin”}}(\text{Trasa})\big); \end{aligned}$$


* **Związek ze złożonością (Twierdzenie Immermana-Vardiego):** Jeśli dziedzina bazy jest liniowo uporządkowana (np. liczby, napisy), to `WHILE+` wyraża dokładnie wszystkie problemy klasy **PTIME**, a `WHILE` — klasy **PSPACE**.



---

## 3. Deklaratywne odpowiedniki: FO z punktami stałymi i Datalog

* **FO z punktami stałymi ($\mu$-rachunek):**
* Równanie rekurencyjne $Path(x, y) \equiv E(x, y) \lor \exists z \big(Path(x, z) \land E(z, y)\big)$ ma wiele rozwiązań (np. pełny graf też je spełnia).


* Operator najmniejszego punktu stałego $\mu R.\varphi(\bar{x})$ wybiera **najmniejszą w sensie inkluzji** relację $R$ spełniającą równanie:



$$Path(x, y) := \big(\mu P.\, E(x, y) \lor \exists z\,(P(x, z) \land E(z, y))\big)(x, y)$$




* **Datalog:**
* Program to zbiór reguł postaci $A(\bar{x}) \text{ :- } L_1(\bar{x}, \bar{y}), \dots, L_m(\bar{x}, \bar{y})$.


* Rozróżniamy **predykaty ekstensjonalne** (tabele z bazy — tylko po prawej stronie) oraz **intensjonalne** (definiowane w programie — mogą być po lewej stronie).


* **Warstwowa negacja:** zakaz przechodzenia rekurencji przez negację (w grafie zależności predykatów żaden cykl nie może zawierać krawędzi zanegowanej).





> [!important] Uogólnienie twierdzenia Codda
> * $\text{WHILE+} = \text{FO z punktami stałymi dla formuł inflacyjnych} = \text{Datalog z warstwową negacją}$
> 
> 
> * $\text{WHILE} = \text{FO z punktami stałymi dla dowolnych formuł} = \text{Datalog bez ograniczeń}$
> 
> 
> 
> 

---

## 4. Rekurencja w SQL (Recursive CTE)

Standard **SQL-99** wprowadził rekurencję za pomocą *Common Table Expressions* (`WITH RECURSIVE`), realizującą wyłącznie **rekurencję inflacyjną** (inkrementacyjną).

* **Struktura zapytania:**
1. **Część bazowa (kotwica):** początkowy zbiór krotek (krok 0).


2. **`UNION ALL`:** łączenie wyników kolejnych iteracji.


3. **Część rekurencyjna:** odwołuje się do samej definiowanej relacji CTE, generując wyłącznie **nowo odkryte** wiersze z poprzedniego kroku.




* **Przykład SQL** *(loty z Lublina do Dublina z ochroną przed zapętleniem w grafie)*:


```sql
WITH RECURSIVE Trasa(skąd, dokąd, operator) AS (
    SELECT skąd, dokąd, operator FROM Połączenie
    UNION ALL
    SELECT Trasa.skąd, Połączenie.dokąd, Trasa.operator
    FROM Trasa, Połączenie
    WHERE Trasa.dokąd = Połączenie.skąd
      AND Trasa.operator = Połączenie.operator
) CYCLE skąd, dokąd, operator SET cykl TO 1 DEFAULT 0
SELECT operator
FROM Trasa
WHERE skąd = 'Lublin' AND dokąd = 'Dublin' AND cykl = 0;

```


(Klauzula `CYCLE` przerywa nieskończone krążenie po cyklach w danych wejściowych przy użyciu `UNION ALL`).


