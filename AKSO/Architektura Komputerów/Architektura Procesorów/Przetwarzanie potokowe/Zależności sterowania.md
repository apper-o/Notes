Problem pojawia się przy instrukcjach skoków warunkowych. Zanim procesor na etapie Wykonania (E) wyliczy, czy skok ma nastąpić, do potoku zostały już pobrane kolejne instrukcje (fazy F i D). 
**Opróżnianie potoku:** Jeśli rozkaz warunkowy faktycznie wykona skok (_branch taken_), potok musi zostać opróżniony z błędnie pobranych rozkazów.

**Latency:** Oznacza to stratę cykli zegara (np. dodatkowe opóźnienie wynoszące dwa takty w modelu 5-fazowym), zanim potok wznowi pracę z nowym adresem.
![[Pasted image 20260510203827.png]]
### Rozwiązanie (heurystyki i inne "wyrafinowane" techniki)
Aby zapobiegać pustym cyklom i spadkom wydajności, stosuje się następujące techniki:
- **Równoległe przetwarzanie obu gałęzi programu:** Procesor rozpoczyna pobieranie i dekodowanie instrukcji z obu możliwych ścieżek jednocześnie. Po wyliczeniu warunku, błędna gałąź jest odrzucana.
- **Predykcja skoków (Przewidywanie rozgałęzień):** Próba zgadnięcia z wyprzedzeniem, czy skok nastąpi. Obejmuje różne strategie:
    - **Statyczne:**
        - Założenie, że skok **zawsze następuje**.
        - Założenie, że skok **nigdy nie następuje**.
        - **Decyduje kod instrukcji** – decyzję podejmuje kompilator, np. oznaczając pętle jako te, w których skok najprawdopodobniej nastąpi.
    - **Dynamiczne (sprzętowe):**
        - Przewidywanie na podstawie tego, **jak było przy ostatnim wykonaniu** danego skoku.
        - Użycie **tablicy historii skoków** – specjalnego bufora przechowującego statystyki poprzednich rozgałęzień w celu precyzyjnego przewidywania.
	- **Opóźnione rozgałęzianie (Delayed branching):** Zmiana układu kodu przez kompilator tak, aby w miejsce pustych cykli po instrukcji skoku (w tzw. szczelinę opóźnienia) wstawić inną, zawsze przydatną instrukcję, która musi zostać wykonana niezależnie od wyniku warunku.