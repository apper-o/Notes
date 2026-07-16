Algorytm LRU opiera się na heurystyce patrzenia w przeszłość (w przeciwieństwie do optymalnego algorytmu patrzącego w przyszłość). Jego głównym założeniem jest zasada lokalności odwołań: strony, które były używane niedawno, z dużym prawdopodobieństwem będą potrzebne ponownie.
### Zasada działania algorytmu
- System wywłaszcza tę stronę, która **nie była używana przez najdłuższy czas** (najdawniej używana).
- Zastosowanie dla ciągu odwołań: `1, 2, 3, 4, 1, 2, 5, 1, 2, 3, 4, 5` generuje:
    - **10 błędów** braku strony przy 3 wolnych ramkach.
    - **8 błędów** braku strony przy 4 wolnych ramkach.
- W przeciwieństwie do FIFO, algorytm LRU należy do klasy algorytmów stosowych i jest matematycznie **wolny od anomalii Belady'ego**.
### Teoretyczne implementacje sprzętowe (i ich problemy)
Pełny algorytm LRU wymaga ścisłego wsparcia sprzętowego przy **każdym pojedynczym odwołaniu do pamięci** (odczycie lub zapisie). Z tego powodu bezpośrednie implementacje są wysoce nieefektywne:
- **Implementacja za pomocą licznika (zegara logicznego):**
    - Każdy wpis w tablicy stron otrzymuje dodatkowy rejestr licznika.
    - Przy odwołaniu aktualna wartość zegara jest kopiowana do licznika strony.
    - _Problemy:_ Ryzyko przepełnienia zegara, konieczność liniowego przeszukiwania całej tablicy w poszukiwaniu najmniejszej wartości, narzut sprzętowy.
- **Implementacja za pomocą stosu:**
    - Numery stron przechowywane są na sprzętowym stosie.
    - Przy odwołaniu do strony, jest ona wyciągana z jej obecnego miejsca i przenoszona na sam wierzchołek stosu. Przy wywłaszczeniu ofiara pobierana jest z dna.
    - _Problemy:_ Wymaga modyfikacji maksymalnie 6 wskaźników przy każdym dostępie do pamięci.
- **Wniosek architektoniczny:** Obie metody powodują wielokrotne spowolnienie efektywnego czasu dostępu do pamięci, co dyskwalifikuje je w nowoczesnych procesorach.
### Algorytmy przybliżające LRU (Aproksymacje)
Zamiast kosztownych liczników, w praktyce stosuje się pojedyncze bity sprzętowe:
- Wprowadza się sprzętowy **bit odwołania** (_reference bit_). Jest on automatycznie ustawiany na 1 przez układ MMU w momencie dostępu do strony.
- Aby śledzić historię, system operacyjny w regularnych odstępach czasu (przerwań zegarowych) przesuwa te bity logicznie w lewo (tworząc rejestr przesuwny np. 8-bitowy). Pozwala to w przybliżeniu ocenić, która strona była używana najdawniej.
### Algorytm drugiej szansy (Zegarowy)
Najpopularniejsza, praktyczna aproksymacja LRU, łącząca wydajność algorytmu FIFO ze sprzętowym bitem odwołania.
- **Działanie:** System iteruje po stronach (często w formie struktury cyklicznej, stąd nazwa _algorytm zegarowy_).
- **Decyzja sprzętowa:**
    - Jeśli sprawdzana strona ma bit odwołania ustawiony na `1`, to znaczy, że była niedawno używana. System **zeruje bit** (daje jej tytułową "drugą szansę") i przesuwa wskaźnik na następną ramkę.
    - Jeśli sprawdzana strona ma bit odwołania równy `0`, zostaje wyznaczona jako ofiara do zastąpienia.
- **Ulepszenie (optymalizacja I/O):** Zaawansowane implementacje (historycznie np. w systemach Macintosh) jako drugie kryterium po bicie odwołania sprawdzają **bit modyfikacji** (_dirty bit_). Algorytm w pierwszej kolejności celuje w strony niemodyfikowane, co całkowicie omija konieczność powolnego zapisu wywłaszczanej ramki na dysk.

![[Pasted image 20260602092454.png]]

![[Pasted image 20260602092500.png]]