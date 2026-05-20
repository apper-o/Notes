Operacje wejścia-wyjścia (np. odczyt z dysku twardego, sieci) są o rzędy wielkości wolniejsze niż operacje procesora w pamięci RAM. Aktywne oczekiwanie procesora na zakończenie I/O (tzw. _Programmed I/O - PIO_, gdzie procesor ręcznie kopiuje każdy bajt) prowadziło w dawnych systemach do 100% użycia procesora i "zamrażania" systemu. Z tego powodu procesy użytkownika (Ring 3) mają bezwzględny, sprzętowy zakaz bezpośredniej komunikacji z urządzeniami. Konieczne jest wywołanie systemowe (Syscall), realizowane najczęściej poprzez przerwanie programowe (np. rozkaz asemblera `INT`), które przekazuje sterowanie do jądra systemu operacyjnego (SO).
### Przebieg operacji
#### Faza 1: Zlecenie i programowanie
1. Gdy proces z własnej woli chce odczytać dane, dobrowolnie oddaje procesor
2. **Zgłoszenie żądania:** Proces wykonuje przerwanie programowe. Procesor wstrzymuje go i skacze do kodu SO.
3. **Delegacja zadania do DMA:** SO nie wykonuje odczytu samodzielnie. Programuje zewnętrzny, wyspecjalizowany układ **DMA** (_Direct Memory Access_). SO przekazuje do DMA trzy kluczowe parametry:
    - Urządzenie źródłowe (np. dysk).
    - Ilość bajtów do przesłania.
    - **Docelowy adres fizyczny w RAM** (Uwaga: układ DMA ma bezpośredni dostęp do pamięci i zapisuje dane z pominięciem układu translacji adresów logicznych MMU).
4. **Zmiana stanu i przełączenie:** Po zaprogramowaniu DMA, SO zmienia stan procesu zlecającego na "Oczekujący/Zablokowany", po czym wykonuje przełączenie kontekstu – wybiera z kolejki inny proces i oddaje mu procesor.
#### Faza 2: Zakończenie i wybudzenie
1. W czasie, gdy procesor wykonuje obliczenia dla innych zadań, układ DMA niezależnie ładuje dane z dysku prosto do pamięci RAM.
2. **Przerwanie sprzętowe od DMA:** Gdy transfer dobiegnie końca, układ DMA wysyła sygnał przerwania sprzętowego.
3. **Przejęcie kontroli przez SO:** Procesor natychmiast przerywa pracę aktualnie wykonywanego procesu (np. Procesu Z) i skacze do procedury obsługi w SO.
4. **Aktualizacja stanu:** SO odbiera informację, że dane są już w pamięci. Zmienia stan pierwotnego procesu (tego, który zlecił I/O) z "Oczekujący" na "Gotowy do wykonania".
5. **Brak natychmiastowego przełączenia:** SO **nie włącza** natychmiast wybudzonego procesu. Po prostu kończy obsługę przerwania DMA i wraca do przerwanego przed chwilą Procesu Z, pozwalając mu dokończyć jego kwant czasu. Wybudzony proces musi poczekać w kolejce, aż planista (scheduler) ponownie przydzieli mu procesor.

### Równoległość i Kanały DMA
Wydajne systemy potrafią obsługiwać wiele żądań I/O jednocześnie:
- **Wielokanałowość:** Układy DMA posiadają wiele niezależnych kanałów. Pozwala to na jednoczesne przesyłanie danych z różnych urządzeń (np. równoległy odczyt z dysku SSD na kanale 1 i odbiór danych z karty sieciowej na kanale 2).
- **Kolejkowanie:** Jeśli wiele procesów zażąda operacji na tym samym urządzeniu (lub jeśli wszystkie kanały DMA powiązane z danym sprzętem są zajęte), system operacyjny musi umieścić nowe żądania w wewnętrznej kolejce i zaprogramować DMA na kolejne zadanie dopiero po obsłużeniu przerwania kończącego poprzedni transfer.
