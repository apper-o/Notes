Z matematycznego punktu widzenia działania w naturalnym kodzie binarnym (NKB) oraz w (U2) są względem siebie kongruentne modulo $2^n$:
$$X_{NKB} \pm Y_{NKB} \equiv X_{U2} \pm Y_{U2} \pmod{2^n}$$
**Wniosek sprzętowy:** Jeśli wynik działania mieści się w $n$ bitach, dla procesora nie ma znaczenia, czy interpretujemy te bity jako NKB czy U2. Dzięki temu **te same układy fizyczne (ALU)** mogą być użyte do dodawania, odejmowania i mnożenia w obu systemach, co drastycznie upraszcza i potania budowę procesora.

### Szybkie mnożenie i dzielenie przez potęgę 2 ($2^k$)
Zamiast korzystać z drogich czasowo instrukcji mnożenia, procesory i kompilatory używają niezwykle szybkich instrukcji **przesunięć bitowych**:
* **Mnożenie (NKB i U2):** Przesunięcie wszystkich bitów o $k$ pozycji w lewo. Najmłodsze (prawe) bity są zerowane.
* **Dzielenie NKB (Przesunięcie logiczne):** Przesunięcie bitów w prawo. Najstarsze (lewe) bity są zerowane.
* **Dzielenie U2 (Przesunięcie arytmetyczne):** Przesunięcie bitów w prawo. Aby zachować poprawny znak liczby ujemnej, **najstarszy bit (bit znaku) jest powielany**, a nie zerowany.
* ***Wskazówka:** Reszta z dzielenia przez $2^k$ znajduje się zawsze na $k$ najmłodszych bitach.