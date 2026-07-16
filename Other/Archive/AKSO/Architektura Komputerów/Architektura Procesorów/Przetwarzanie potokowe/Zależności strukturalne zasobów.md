- **Definicja:** Sytuacja, w której potok zostaje wstrzymany, ponieważ instrukcje znajdujące się na różnych etapach wykonania potrzebują jednoczesnego dostępu do tego samego elementu sprzętowego.
- **Klasyczny przykład:** Konflikt o dostęp do pamięci. Jedna instrukcja znajduje się w fazie **M** (próbuje odczytać dane z pamięci), a w tym samym cyklu zegara inna instrukcja wchodzi w fazę **F** (próbuje pobrać kod kolejnego rozkazu z pamięci).
- **Rozwiązanie problemu:** Tego typu zależności usuwa się wyłącznie na drodze sprzętowej, poprzez fizyczne dołożenie (powielenie) brakujących zasobów.
- **Praktyczna implementacja:** Aby uniknąć wspomnianego konfliktu przy dostępie do pamięci, współczesne mikroprocesory posiadają **oddzielne pamięci podręczne pierwszego poziomu: osobną dla kodu (instrukcji) oraz osobną dla danych**.
![[Pasted image 20260510200638.png]]
