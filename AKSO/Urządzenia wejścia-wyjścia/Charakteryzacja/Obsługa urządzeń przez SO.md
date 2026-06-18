DMACelem systemu operacyjnego jest ukrycie przed programistą różnic sprzętowych poprzez stworzenie **ujednoliconego interfejsu dostępu**.
### Grupowanie i standaryzacja interfejsów
Zamiast pisać unikalny kod dla każdego urządzenia, system operacyjny przypisuje je do ogólnych kategorii posiadających zdefiniowane interfejsy (API):
- **Urządzenia blokowe** (swobodny dostęp do bloków danych).
- **Urządzenia znakowe** (sekwencyjny strumień danych).
- **Urządzenia odwzorowywane na pamięć** (dostęp przez standardowe instrukcje odczytu/zapisu pamięci operacyjnej).
- **Gniazda sieciowe** (strumienie pakietów w sieciach komunikacyjnych).
### Architektura warstwowa modułu I/O
Przetwarzanie żądań wejścia-wyjścia jest zorganizowane hierarchicznie. Każda warstwa ukrywa szczegóły implementacyjne przed warstwą leżącą wyżej:
1. **Oprogramowanie użytkownika:** Aplikacje wykonujące standardowe wywołania systemowe (np. `read()`, `write()`).
2. **Warstwa SO niezależna od urządzenia:** Abstrakcyjna część jądra. Odpowiada za ujednolicone nazewnictwo, sprawdzanie uprawnień, alokację urządzeń oraz buforowanie.
3. **Podprogramy obsługi urządzeń (Sterowniki / Drivers):** Kod zależny od urządzenia. Odbiera logiczne żądania z wyższej warstwy i tłumaczy je na specyficzne dla danego sprzętu komendy wysyłane do jego rejestrów.
4. **Podprogramy obsługi przerwań:** Najniższa warstwa oprogramowania. Asynchronicznie odbiera sygnały ze sprzętu (np. "zakończyłem zapis") i budzi odpowiednie procesy lub sterowniki.
5. **Sprzęt:** Fizyczne urządzenia i kontrolery realizujące żądaną operację.