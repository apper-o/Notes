## 3. Technika 1: Kolejność złączeń i kształt drzewa
Optymalizator automatycznie przestawia kolejność tabel w złączeniach tak, aby **wyniki pośrednie miały jak najmniejszy rozmiar** (kolejność zapisu po `FROM` nie ma znaczenia).

##### Wskazówka `/*+ ORDERED */` (Hint)
Zmusza optymalizator do łączenia tabel dokładnie w kolejności zapisanej w klauzuli `FROM`.

> [!example] Przykład: Jak zepsuć zapytanie przez złą kolejność
> 
> Mamy graf krawędzi `E(src, tgt)` i szukamy ścieżek długości 3:
> 
> SQL
> 
> ```
> -- ZŁA KOLEJNOŚĆ WYMUSZONA HINTEM:
> SELECT /*+ ORDERED */ count(*)
> FROM e e, e g, e f
> WHERE e.tgt = f.src AND f.tgt = g.src;
> ```
> 
> - **Co się dzieje:** Baza najpierw łączy `e` z `g`. Ponieważ między `e` a `g` nie ma warunku w `WHERE`, powstaje pełny **iloczyn kartezjański**, który dopiero na końcu jest filtrowany przez `f`.
>    
> - **Bez hintu:** Optymalizator sam wybierze kolejność `(e ⋈ f) ⋈ g`, łącząc wyłącznie pasujące krawędzie.

### _Left-deep tree_ vs _Bushy tree_ (ograniczenie Oracle)
- **Left-deep tree (jedyny kształt w Oracle):** Liniowy łańcuch złączeń — do wyniku poprzedniego złączenia doklejana jest pojedyncza tabela: $(((T_1 \bowtie T_2) \bowtie T_3) \bowtie T_4)$.
    
- **Bushy tree (drzewo krzaczaste):** Zbalansowane poddrzewa liczone niezależnie i łączone na końcu: $(T_1 \bowtie T_2) \bowtie (T_3 \bowtie T_4)$.
    
- **Przykład:** Szukamy ścieżek długości 5 zaczynających się w `0` i kończących w wierzchołku `< 50`. Oracle musi iść liniowo od `0` przez 5 tabel (po drodze ścieżki się rozgałęziają). W _bushy tree_ można osobno wyznaczyć krótkie ścieżki od `0` (z lewej) i krótkie ścieżki do `< 50` (z prawej), a na końcu złączyć dwa małe zbiory pośrodku (w Oracle da się to wymusić np. tabelami pomocniczymi).