W środowiskach z szeregowaniem wywłaszczającym, gdzie asynchroniczne przerwania mogą w dowolnym momencie wstrzymać wykonywanie kodu, stosowanie mechanizmów synchronizacji jest absolutnym wymogiem do zachowania spójności danych.
### Semafory
Semafor to zmienna całkowita (licznik) zarządzana bezpośrednio w warstwie jądra systemu operacyjnego (Ring 0). Wartość semafora jest modyfikowana wyłącznie przez atomowe wywołania systemowe: $P()$ (zajmij/zmniejsz) oraz $V()$ (zwolnij/zwiększ).
Semafor wymaga ręcznego, jawnego wywoływania operacji w kodzie. Jest to mechanizm podatny na błędy (ryzyko pominięcia operacji zwalniającej prowadzi do zakleszczeń).

##### Zastosowanie, Kontekst sprzętowo-systemowy
Zastosowania semafora to kontrola przepustowości i dostępu do zasobów o sztywnym limicie jednoczesnych połączeń (np. ograniczenie liczby otwartych połączeń do bazy danych lub zapytań do API).
Semafory są używane przez jądro do zarządzania dostępnością fizycznych urządzeń (np. kanałów kontrolera DMA). Próba zajęcia niedostępnego kanału automatycznie przenosi strukturę PCB procesu do systemowej kolejki oczekujących. Zakończenie transferu sprzętowego generuje przerwanie, które wyzwala w jądrze operację $V()$, wybudzając zablokowany proces.

##### Przykład
Serwer posiada limit 3 jednoczesnych połączeń do bazy. Tworzony jest semafor o wartości początkowej $S = 3$.
- Każdy nowy proces chcący pobrać dane wykonuje $P(S)$. Jeśli czwarty proces spróbuje wejść, wartość $S$ spadnie poniżej zera, co spowoduje natychmiastowe zablokowanie (uśpienie) tego procesu w kolejce semafora. Nie zablokuje to jednak działania samego procesora.
- Gdy któryś z pierwszych trzech procesów zakończy pracę, wykonuje $V(S)$. System operacyjny wybudza proces z kolejki i wpuszcza go do bazy danych.

## Monitory
Monitory to struktura programistyczna abstrakcyjnego typu danych, dostarczana i obsługiwana w warstwie języka programowania i kompilatora (Ring 3).
- **Mechanika operacji:** Hermetyzuje prywatne dane, wymuszając dostęp wyłącznie przez chronione metody publiczne. Posiada wbudowane zmienne warunkowe z operacjami `wait` (zawieszenie wątku i zwolnienie monitora) oraz `signal` (wybudzenie procesu z kolejki warunkowej).
- **Zarządzanie blokadą:** Wzajemne wykluczanie (maksymalnie jeden proces wewnątrz) realizowane jest automatycznie i niejawnie przez kompilator, co eliminuje strukturalne błędy synchronizacji.
- **Kontekst sprzętowo-systemowy (Ochrona jądra):** Mechanizmy monitorowe (lub oparte na nich prymitywy) są stosowane w jądrach wywłaszczalnych do ochrony kluczowych wewnętrznych struktur systemu operacyjnego. Zabezpieczają m.in. centralną Tablicę Procesów oraz Kolejkę Procesów Gotowych przed uszkodzeniem, gdy przerwanie zegarowe zmusza planistę do przepięcia PCB procesu w trakcie wykonywania innego wywołania systemowego.
##### Przykład
- System korzysta z obiektu `KolejkaZamowien`. Wątki sieciowe (Producenci) dodają do niej zamówienia, a roboty magazynowe (Konsumenci) je pobierają. Użycie monitora (np. poprzez słowo kluczowe `synchronized`) zapewnia, że w danej chwili tylko jeden wątek fizycznie modyfikuje zawartość kolejki, zapobiegając nadpisaniu danych przy wywłaszczeniu.
- Jeśli `KolejkaZamowien` jest pusta, Konsument wchodzący do monitora wywołuje operację `wait()`. Proces ten jest usypiany w Kolejce Warunkowej i **natychmiast zwalnia blokadę wejścia**, co pozwala Producentowi wejść do środka obiektu.
- Po dodaniu nowego elementu, Producent wywołuje wewnątrz monitora instrukcję `signal()`. Powoduje to wybudzenie oczekującego Konsumenta, który po zwolnieniu obiektu przez Producenta będzie mógł bezpiecznie pobrać zamówienie.