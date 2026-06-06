Węzły stanowią najwyższy poziom abstrakcji w systemie zarządzania pamięcią fizyczną Linuksa. Koncepcja ta została wprowadzona głównie w celu optymalizacji działania systemów wieloprocesorowych.
### Architektura NUMA vs UMA
Głównym zadaniem węzłów jest wsparcie dla architektur **NUMA** (Non-Uniform Memory Access). W takich systemach pamięć RAM jest fizycznie podzielona na niezależne banki, z których każdy jest bezpośrednio podłączony do konkretnego procesora.
- Czas dostępu procesora do "swojego" (lokalnego) banku pamięci jest znacznie krótszy niż do banku podłączonego do innego procesora (pamięć zdalna).
- Każdy taki niezależny bank pamięci o odmiennej charakterystyce dostępu jest reprezentowany w Linuksie jako osobny **węzeł**.
- W architekturach **UMA** (Uniform Memory Access), charakterystycznych dla typowych PC, czas dostępu do każdego adresu w pamięci jest identyczny dla wszystkich rdzeni. W takim przypadku jądro systemu tworzy tylko jedną, jednoelementową listę węzłów, obejmującą całą dostępną pamięć RAM.
### Reprezentacja w jądrze systemu
Każdy węzeł w systemie operacyjnym jest rygorystycznie opisywany za pomocą specjalnej struktury danych w języku C: `struct pglist_data` (często typowanej jako `pg_data_t`). System operacyjny utrzymuje globalną listę tych struktur, co pozwala na sprawne nawigowanie po topologii sprzętowej maszyny.
### Polityka alokacji pamięci
Świadomość topologii węzłów pozwala jądru na agresywną optymalizację wydajności:
- Kiedy proces zgłasza zapotrzebowanie na nową pamięć (np. wystąpi błąd braku strony), system operacyjny stara się zaalokować ramkę z węzła znajdującego się **najbliżej procesora**, na którym ten proces jest aktualnie wykonywany.
- Działanie to minimalizuje ruch na głównej szynie systemowej i drastycznie redukuje opóźnienia w dostępie do danych. Dopiero w przypadku wyczerpania zasobów w węźle lokalnym, system operacyjny decyduje się na kosztowniejszą alokację z węzłów zdalnych.