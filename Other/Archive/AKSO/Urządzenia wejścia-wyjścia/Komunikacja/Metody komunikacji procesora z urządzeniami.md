### Komunikacja za pomocą portów (Port-Mapped I/O - PMIO)
Architektura izolowanego wejścia-wyjścia zakłada istnienie dwóch całkowicie odseparowanych od siebie przestrzeni adresowych: przestrzeni pamięci RAM oraz przestrzeni portów I/O.
- **Dedykowane rozkazy:** Procesor musi posiadać w swoim języku maszynowym specjalne, dedykowane instrukcje do komunikacji z portami (np. instrukcje `in` oraz `out` w architekturze x86).
- **Zasada działania:** Adres wysyłany przez procesor na szynę adresową jest interpretowany jako numer portu sterownika, a nie adres komórki pamięci operacyjnej.
### Komunikacja odwzorowywana w pamięci (Memory-Mapped I/O - MMIO)
Jest to dominujące podejście we współczesnych architekturach komputerowych. Rejestry sterownika urządzenia są sprzętowo przypisywane (mapowane) do ściśle określonych fizycznych adresów w głównej przestrzeni adresowej pamięci.
- **Brak dedykowanych rozkazów:** Procesor zapisuje i odczytuje dane z urządzenia dokładnie tak samo, jak ze zwykłego RAM-u, używając standardowych instrukcji (np. `mov`).
- **Zaleta:** Pozwala na bezpośrednie wykonywanie operacji arytmetyczno-logicznych na rejestrach urządzenia bez konieczności uprzedniego kopiowania ich zawartości do wewnętrznych rejestrów procesora.
### Programowa obsługa I/O: Odpytywanie (Polling)
Odpytywanie to najprostsza, w pełni programowa i synchroniczna metoda nadzorowania pracy urządzenia (tzw. _Programmed I/O_).
##### Protokół działania
Transmisja jednej porcji danych wymaga ścisłej koordynacji procesora i sterownika:
1. **Sprawdzanie stanu:** Procesor odczytuje odpowiedni rejestr statusowy (lub port) sterownika i w pętli sprawdza tzw. **bit gotowości** urządzenia.
2. **Transfer:** Gdy urządzenie (sterownik) ustawia bit gotowości (jest wolne), procesor przesyła dane do rejestru danych sterownika. Następnie procesor ustawia odpowiedni bit w rejestrze sterującym, wydając komendę rozpoczęcia pracy.
3. **Praca urządzenia:** Sterownik natychmiast czyści bit gotowości (informując procesor: "jestem zajęty") i fizycznie realizuje żądaną operację (np. wysyła bajt na złącze).
4. **Zakończenie:** Po zrealizowaniu zadania, sterownik ponownie ustawia bit gotowości oraz flagi statusowe określające, czy operacja zakończyła się sukcesem, czy błędem.
##### Efektywność i problem aktywnego czekania (Busy-Waiting)
Strategia odpytywania z perspektywy wydajności systemu operacyjnego ma krytyczną wadę:
- Z punktu widzenia procesora (wykonującego miliardy operacji na sekundę), urządzenia mechaniczne lub sieciowe są nieskończenie wolne.
- Jeśli procesor zaimplementuje odpytywanie za pomocą ciągłej pętli sprawdzającej status (tzw. **aktywne czekanie / busy-waiting**), doprowadzi to do całkowitego zmarnowania milionów cykli zegara procesora. W tym czasie procesor mógłby wykonywać przydziały czasu (time-slices) dla innych procesów użytkownika.
- **Wniosek:** Odpytywanie jest użyteczne i wydajne **wyłącznie** w przypadku skrajnie szybkich, deterministycznych urządzeń wewnętrznych, których czas obsługi jest porównywalny z narzutem czasowym wywołania przerwania sprzętowego.
### Asynchroniczna obsługa I/O: Przerwania sprzętowe (Interrupts)
Aby wyeliminować problem aktywnego czekania i marnowania cykli procesora, współczesne systemy stosują architekturę opartą na zdarzeniach. Zamiast ciągłego sprawdzania stanu urządzenia, procesor zleca mu zadanie i natychmiast przechodzi do wykonywania instrukcji innych procesów.
- **Sygnalizacja:** Procesor posiada dedykowaną linię sprzętową. Gdy urządzenie zakończy operację wejścia-wyjścia, jego sterownik wysyła sygnał elektryczny (zgłasza przerwanie).
- **Obsługa (ISR):** Procesor natychmiast zawiesza wykonywanie bieżącego kodu, zapisuje swój stan i skacze do specjalnej procedury w systemie operacyjnym – tzw. procedury obsługi przerwania (Interrupt Service Routine). Po odebraniu danych, wznawia przerwane zadanie.
- **Klasyfikacja przerwań:**
    - **Maskowalne:** Procesor może je programowo zablokować (zignorować) na czas wykonywania krytycznych, niepodzielnych operacji jądra systemu.
    - **Niemaskowalne (NMI):** Przerwania o najwyższym priorytecie (np. błędy sprzętowe pamięci RAM), których zablokowanie jest architektonicznie niemożliwe.
- **Wielopoziomowość:** Przerwania posiadają ustalone priorytety. Przerwanie o wyższym priorytecie (np. zegar systemowy) może wywłaszczyć procedurę obsługi przerwania o niższym priorytecie (np. klawiatura).
##### Zewnętrzny kontroler transferu: Bezpośredni dostęp do pamięci (DMA)
Choć przerwania rozwiązują problem oczekiwania na wolne urządzenia (jak klawiatura czy mysz), stają się wąskim gardłem przy transferze ogromnych ilości danych (np. bloków z dysku twardego). Zgłaszanie przerwania po każdym przesłanym bajcie doprowadziłoby do całkowitego paraliżu procesora narzutem na ciągłe wywoływanie procedur ISR.
Rozwiązaniem tego problemu jest **DMA (Direct Memory Access)**:
- **Zasada działania:** System komputerowy wyposażony jest w dedykowany układ – sterownik DMA, który potrafi przejąć kontrolę nad magistralą systemową.
- **Inicjalizacja przez CPU:** Procesor zleca sterownikowi DMA duży transfer, przekazując mu tylko trzy parametry: adres źródłowy urządzenia, docelowy adres w pamięci RAM oraz dokładną liczbę bajtów do przesłania.
- **Niezależny transfer:** Po autoryzacji, procesor wraca do swoich obliczeń, a sterownik DMA samodzielnie i bez udziału procesora przesyła całe bloki danych między urządzeniem a pamięcią operacyjną.
- **Jedno przerwanie zbiorcze:** Dopiero po pomyślnym skopiowaniu całego zadeklarowanego bloku danych (np. pełnych 4 KiB z dysku), sterownik DMA generuje **jedno przerwanie sprzętowe**, informując procesor o zakończeniu całej transakcji. Zmniejsza to obciążenie procesora tysiąckrotnie w porównaniu do przesyłania danych bajt po bajcie.