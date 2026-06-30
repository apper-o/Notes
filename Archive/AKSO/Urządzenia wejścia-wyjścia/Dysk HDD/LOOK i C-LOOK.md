Algorytmy LOOK i C-LOOK są w praktyce najczęściej implementowanymi wariantami algorytmów "windy" (SCAN i C-SCAN). Stanowią one bezpośrednią optymalizację, która eliminuje oczywiste marnotrawstwo czasu polegające na ślepym dojeżdżaniu do samych fizycznych krawędzi nośnika.
### Strategia LOOK (Optymalizacja SCAN)
Zamiast rygorystycznie podążać aż do cylindra `0` lub cylindra maksymalnego, ramię dysku "rozgląda się" (ang. _look ahead_) przed wykonaniem kolejnego kroku.
- **Zasada działania:** Głowica porusza się w danym kierunku, obsługując żądania. Gdy dotrze do **skrajnego zamówienia** (najniższego lub najwyższego w kolejce), a w danym kierunku nie ma już żadnych innych czekających żądań, natychmiast zmienia kierunek na przeciwny.
- **Przewaga:** Unika niepotrzebnego "pustego przebiegu" od ostatniego żądania do fizycznej krawędzi dysku.
### Strategia C-LOOK (Optymalizacja C-SCAN)
Jest to połączenie jednokierunkowej, sprawiedliwej obsługi z algorytmu C-SCAN z optymalizacją "rozglądania się".
- **Zasada działania:** Głowica obsługuje żądania poruszając się tylko w jednym kierunku, np. rosnącym. Po obsłużeniu najwyższego żądania w kolejce nie jedzie do krawędzi talerza, lecz wykonuje natychmiastowy, jałowy powrót do **najniższego żądania w kolejce** (a nie do cylindra `0`).
- **Wydajność:** Osiąga doskonały balans między całkowitym czasem dostępu a sprawiedliwością (równomiernym czasem oczekiwania).
## 3. Różnica na przykładzie (względem C-SCAN)
Dla znanej nam kolejki żądań ($98, 187, 37, 122, 14, 124, 65, 67$) przy starcie z $53$ w kierunku rosnącym:
- **Stary C-SCAN:** Dojeżdżał do $187$, potem marnował czas na jazdę do krawędzi $199$, następnie wykonywał skok aż do krawędzi $0$, by ostatecznie dojechać do $14$.
- **Nowy C-LOOK:** Dojeżdża do ostatniego żądania na $187$, od razu przerywa jazdę w tym kierunku i przeskakuje dokładnie na najniższe żądanie, czyli $14$, skąd wznawia obsługę w górę (do $37$).

![[Pasted image 20260607072303.png]]