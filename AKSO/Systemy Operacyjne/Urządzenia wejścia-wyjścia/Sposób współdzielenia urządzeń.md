### Wyłączny dostęp (Urządzenia dedykowane)
Urządzenie o wyłącznym dostępie może być w danym momencie przydzielone **tylko do jednego procesu**.
- **Charakterystyka:** Dopóki proces posiadający urządzenie go nie zwolni (nie zamknie uchwytu), każdy inny proces próbujący uzyskać do niego dostęp zostanie zablokowany (uśpiony) lub otrzyma błąd.
- **Przyczyna:** Wynika to z faktu, że przeplatanie operacji z różnych procesów doprowadziłoby do całkowitego uszkodzenia logiki lub danych.
- **Przykłady:** 
	* Nagrywarki płyt CD/DVD (proces wypalania musi być ciągły).
    - Napędy taśm magnetycznych.
    - Historycznie drukarki (obecnie ten problem omija się, stosując programowe kolejkowanie wydruków – tzw. _spooling_).
### Współdzielenie (Urządzenia współdzielone)
Urządzenie współdzielone pozwala na to, aby **wiele procesów korzystało z niego "jednocześnie"** (z punktu widzenia użytkownika).
- **Charakterystyka:** System operacyjny może płynnie przeplatać żądania (odczyty i zapisy) pochodzące z różnych procesów bez ryzyka uszkodzenia globalnego stanu urządzenia. Odpowiada za to zaawansowany kontroler sprzętowy lub sterownik systemu operacyjnego (np. planista I/O – _I/O scheduler_), który kolejkuje i optymalizuje te żądania.
- **Przykłady:**
    - Dyski twarde (HDD, SSD) – wiele programów może w tym samym czasie odczytywać i zapisywać swoje własne pliki.
    - Karty sieciowe – przeglądarka internetowa i komunikator w tle mogą równocześnie wysyłać i odbierać pakiety danych przez ten sam fizyczny interfejs.