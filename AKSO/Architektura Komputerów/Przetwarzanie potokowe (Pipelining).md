Technika sprzętowa zwiększająca wydajność procesora poprzez zrównoleglenie wykonywania instrukcji na poziomie sprzętowym. Polega na podzieleniu procesu wykonywania rozkazu na niezależne etapy (fazy).
### Klasyczny potok 5-fazowy
Wykonanie instrukcji dzieli się na 5 cykli:
#####  F (Fetch) – Pobieranie
- **Działanie:** Procesor pobiera binarny kod instrukcji z pamięci (Cache L1 lub RAM) wskazywane przez Instruction Pointer / Program Counter (RIP).
- **Mechanizm:** Adres z Licznika Rozkazów (PC) trafia na szynę adresową, a pobrana instrukcja ląduje w rejestrze instrukcji.
##### D (Decode) – Dekodowanie
- **Działanie:** Jednostka sterująca (CU) rozpoznaje operację do wykonania.
- **Mechanizm:** Identyfikacja kodu operacji, wybór odpowiednich rejestrów źródłowych oraz przygotowanie sygnałów sterujących dla pozostałych modułów.
##### E (Execute) – Wykonanie
- **Działanie:** Wykonanie operacji arytmetycznej lub logicznej.
- **Mechanizm:** Jednostka arytmetyczno-logiczna (ALU) przetwarza dane z rejestrów. W przypadku skoków następuje tu obliczenie nowego adresu docelowego.
##### M (Memory access) – Dostęp do pamięci RAM
- **Działanie:** Operacja na pamięci danych, jeśli instrukcja tego wymaga.
- **Mechanizm:** Odczyt danych z RAM (instrukcja LOAD) lub zapis danych do RAM (instrukcja STORE). Jeśli instrukcja operuje tylko na rejestrach, faza ta pozostaje bezczynna.
##### W (Write back) – Zapis zwrotny w rejestrze
- **Działanie:** Zapisanie wyniku do docelowego rejestru procesora.
- **Mechanizm:** Wynik obliczeń z fazy E lub dane pobrane z fazy M trafiają do zestawu rejestrów ogólnego przeznaczenia, aby mogły być użyte przez kolejne instrukcje.
### Zasada działania
- **Wykonywanie sekwencyjne:** Kolejna instrukcja rozpoczyna się dopiero po całkowitym zakończeniu poprzedniej. Marnuje to zasoby sprzętowe wewnątrz cyklu.
- **Wykonywanie potokowe:** Gdy pierwsza instrukcja kończy fazę pobierania (F) i przechodzi do dekodowania (D), jednostka pobierająca od razu zaczyna pobierać drugą instrukcję. Powoduje to nakładanie się na siebie faz różnych instrukcji w czasie.
- W idealnych warunkach, po zapełnieniu potoku, w każdym cyklu zegara kończy się wykonywanie jednej instrukcji.
### Kluczowe cechy
- **Zwiększenie przepustowości (Throughput):** Procesor wykonuje więcej instrukcji w jednostce czasu.
- **Brak przyspieszenia pojedynczej instrukcji:** Czas przejścia jednej instrukcji przez wszystkie fazy pozostaje taki sam (lub minimalnie rośnie przez opóźnienia samych rejestrów potoku).
- **Hazardy:** Konflikty w potoku (danych, strukturalne, sterowania), które mogą wymusić wstrzymanie potoku (wstawienie tzw. pustych cykli - bubbles), obniżając jego idealną wydajność.


### Przykładowa sztuczna architektura z pipeliningiem
![[Pasted image 20260510184231.png]]
![[Pasted image 20260510184247.png|697]]