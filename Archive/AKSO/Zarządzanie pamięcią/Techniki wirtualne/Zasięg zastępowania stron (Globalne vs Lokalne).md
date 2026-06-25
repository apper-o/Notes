Algorytmy wyznaczania stron do zastąpienia (ofiar) mogą operować w dwóch odmiennych trybach, decydujących o zasięgu poszukiwań wolnej ramki w pamięci fizycznej.
### Zastępowanie globalne (Global Replacement)
W tym modelu, w przypadku wystąpienia błędu braku strony, system operacyjny może wybrać ramkę na ofiarę spośród **wszystkich** zajętych ramek w systemie. Oznacza to, że jeden proces może wywłaszczyć (odebrać) ramkę należącą do zupełnie innego procesu.
##### Zalety
- **Lepsza przepustowość:** Zasoby pamięci są dynamicznie dystrybuowane. Procesy generujące dużą liczbę odwołań (tzw. procesy intensywne pamięciowo) mogą płynnie przejmować ramki od procesów uśpionych lub mniej wymagających.
- **Większa elastyczność:** System adaptuje się do chwilowego zapotrzebowania poszczególnych zadań bez sztywnych limitów przydziału.
##### Wady
- **Mniejsza przewidywalność:** Czas wykonania danego procesu staje się niedeterministyczny. Liczba błędów braku strony w procesie "A" przestaje zależeć wyłącznie od jego własnego kodu, a zaczyna zależeć od zachowania i obciążenia generowanego przez procesy "B", "C" itd., które mogą agresywnie wywłaszczać jego strony.
### Zastępowanie lokalne (Local Replacement)
W tym modelu pula ramek przydzielonych każdemu procesowi jest chroniona. Gdy proces zgłasza błąd braku strony, system operacyjny musi znaleźć ofiarę **wyłącznie w zbiorze ramek należących do tego samego procesu**.
- **Izolacja wydajności:** Zbiór stron danego procesu utrzymywany w pamięci zależy w 100% od jego własnego, lokalnego ciągu odwołań. Procesy nie "kradną" sobie nawzajem ramek.
- **Przewidywalność:** Zapewnia to stabilniejszy i bardziej przewidywalny czas wykonywania kodu, ponieważ wydajność pamięciowa procesu jest odizolowana od zewnętrznego obciążenia systemu. Sztywne przypisanie ogranicza jednak ogólną elastyczność alokacji w całym systemie operacyjnym.