Alternatywą dla restrykcyjnego zapobiegania zakleszczeniom jest ich dynamiczne **unikanie**. Algorytmy z tej rodziny analizują każde żądanie w locie i przydzielają zasób tylko wtedy, gdy system po tej operacji pozostanie w stanie bezpiecznym.
### Wymóg wiedzy a priori
Aby system mógł skutecznie unikać zakleszczeń, wprowadzony zostaje fundamentalny wymóg: w momencie uruchomienia każdy proces musi bezwzględnie zadeklarować **maksymalną liczbę zasobów każdego typu**, jakich będzie kiedykolwiek potrzebował w trakcie swojego pełnego cyklu życia.
### Stany systemu i ciągi bezpieczne
Architektura unikania zakleszczeń opiera się na kategoryzacji bieżącego stanu systemu.
- **Stan bezpieczny (Safe State):** Sytuacja, w której system operacyjny jest w stanie zagwarantować przydział zasobów każdemu aktywnemu procesowi (aż do zgłoszonego przez nie maksimum) bez wywołania zakleszczenia. Stan uznaje się za bezpieczny wtedy i tylko wtedy, gdy można wyznaczyć w nim przynajmniej jeden **bezpieczny ciąg procesów**.
- **Bezpieczny ciąg procesów:** Zdefiniowana kolejność wykonywania (permutacja) procesów $\langle P_1, \dots, P_n \rangle$ jest bezpieczna, jeśli dla każdego procesu $P_i$ (gdzie $i \in \{1, \dots, n\}$) jego maksymalne możliwe zapotrzebowanie może zostać w całości zaspokojone przez sumę:
	- zasobów aktualnie wolnych (dostępnych) w systemie,
	- zasobów obecnie przetrzymywanych przez wszystkie procesy poprzedzające go w tym ciągu (czyli procesy $P_j$ dla $j < i$).
  Założenie jest proste: proces $P_i$ w najgorszym razie poczeka, aż poprzedzające go procesy zakończą działanie i zwolnią zajmowane zasoby do wspólnej puli.

### Stany zagrożenia (Unsafe States) a zakleszczenie
Jeśli w systemie nie istnieje ani jedna permutacja procesów stanowiąca bezpieczny ciąg, system przechodzi w **stan zagrożenia**.
Należy ściśle odróżniać stan zagrożenia od samego zakleszczenia:
- Stan zakleszczenia jest z definicji podzbiorem stanów zagrożenia.
- **Stan zagrożenia nie oznacza natychmiastowego zakleszczenia.** Oznacza on jedynie, że system utracił deterministyczną gwarancję jego uniknięcia. Jeśli procesy w stanie zagrożenia zaczną nagle żądać swoich maksymalnych przydziałów zasobów, system nie będzie miał możliwości ich zaspokojenia i **może** dojść do fizycznego zakleszczenia.