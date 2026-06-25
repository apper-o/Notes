Wymiana informacji między urządzeniami peryferyjnymi a procesorem lub kontrolerami pamięci opiera się na określonych reżimach czasowych. Sposób, w jaki odbiornik dowiaduje się o nadejściu nowych danych, determinuje architekturę interfejsu.
### Komunikacja synchroniczna
W tym modelu transfer danych jest uzależniony od czasu.
- **Zasada działania:** Kolejne porcje danych (bity, bajty lub bloki) pojawiają się na magistrali w **ściśle ustalonych, regularnych momentach czasu**.
- **Mechanizm sprzętowy:** Wymaga istnienia wspólnego, globalnego sygnału zegarowego (ang. _clock signal_), który synchronizuje pracę nadajnika i odbiornika. Odbiornik "wie", w którym dokładnie cyklu zegara ma odczytać stan linii danych.
- **Charakterystyka:** Charakteryzuje się bardzo wysoką przepustowością i niskim narzutem na dane kontrolne (nie trzeba ciągle informować, gdzie zaczyna się, a gdzie kończy pakiet, bo wyznacza to takt zegara).
- **Przykłady:** Przesyłanie sygnału wideo do monitora, szybkie wewnętrzne magistrale systemowe (np. komunikacja między procesorem a pamięcią RAM).

### Komunikacja asynchroniczna
W tym modelu transfer danych jest niezależny od globalnego czasu.
- **Zasada działania:** Z perspektywy odbiornika (np. procesora), kolejne porcje danych mogą nadejść w **całkowicie dowolnych momentach**. 
- **Mechanizm sprzętowy:** Ponieważ nadajnik i odbiornik nie dzielą wspólnego zegara, konieczne jest stosowanie specjalnych protokołów uzgadniania (ang. _handshaking_) lub dodawanie narzutu w postaci bitów startu i stopu, aby odbiornik wiedział, kiedy zacząć i skończyć nasłuchiwanie.
- **Znaczenie dla Systemu Operacyjnego:** Obsługa urządzeń asynchronicznych niemal zawsze wymusza stosowanie **przerwań sprzętowych** (ang. _hardware interrupts_). Procesor wykonuje swoje zadania, a gdy asynchroniczne urządzenie (np. klawiatura) ma gotowe dane, wysyła sygnał przerwania, wymuszając na systemie operacyjnym natychmiastową reakcję.
- **Przykłady:** Klawiatura (użytkownik wciska klawisze w losowych momentach), mysz, karta sieciowa (pakiety z Internetu przychodzą nieregularnie).