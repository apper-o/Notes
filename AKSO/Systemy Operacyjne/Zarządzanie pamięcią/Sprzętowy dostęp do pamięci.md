### Powstawanie odwołań do pamięci
- **Pobranie rozkazu z pamięci** (odczyt).
- Dekodowanie rozkazu (operacja wewnętrzna CPU).
- **Pobranie argumentów z pamięci** (odczyt – wymagany, jeśli argumenty nie znajdują się w rejestrach).
- Wykonanie rozkazu (operacja wewnętrzna CPU).
- **Zapis wyniku do pamięci** (zapis – jeśli operacja tego wymaga).
### Sprzętowa obsługa odczytu z pamięci
Proces odczytu (np. pobrania instrukcji lub wartości zmiennej) wykorzystuje współpracę szyny adresowej i szyny danych:
1. Procesor generuje odwołanie.
2. Procesor wystawia żądany adres na **szynę adresową**.
3. Pamięć (kontroler pamięci) odczytuje ten adres z szyny adresowej.
4. Pamięć pobiera wartość z odpowiedniej komórki i wystawia ją na **szynę danych**.
5. Procesor odczytuje gotową zawartość z szyny danych.
### Sprzętowa obsługa zapisu do pamięci
Proces zapisu przebiega analogicznie, jednak inicjatywa na szynie danych leży po stronie procesora:
1. Procesor generuje odwołanie.
2. Procesor wystawia docelowy adres na **szynę adresową**.
3. Pamięć odczytuje ten adres z szyny adresowej.
4. Procesor wystawia dane przeznaczone do zapisu na **szynę danych**.
5. Pamięć odczytuje wartość z szyny danych.
6. Pamięć fizycznie modyfikuje zawartość komórki pod wskazanym adresem.
Po więcej szczegółów zobacz [[Szyna danych i szyna adresowa]].
### Abstrakcja dostępu do pamięci
Do celów analizy systemowej wprowadza się rygorystyczny model abstrakcji pamięci:
- Z punktu widzenia modułu pamięci, działanie systemu sprowadza się wyłącznie do "zauważania" jednowymiarowego, chronologicznego **ciągu adresów**.
- Cel odwołania, rodzaj instrukcji czy struktura programu, który wygenerował dane odwołanie, są na tym poziomie całkowicie nieistotne.
- W formalnej analizie zarządzania pamięcią przez system operacyjny (np. przy badaniu wydajności pamięci wirtualnej i stronicowania), jedynym interesującym obiektem badań jest **ciąg adresów wytworzony na skutek działania procesu**.