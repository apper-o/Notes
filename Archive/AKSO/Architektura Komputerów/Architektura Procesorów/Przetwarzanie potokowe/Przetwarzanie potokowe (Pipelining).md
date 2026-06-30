Technika sprzętowa zwiększająca wydajność procesora poprzez zrównoleglenie wykonywania instrukcji na poziomie sprzętowym. Polega na podzieleniu procesu wykonywania rozkazu na niezależne etapy (fazy).
##### Wykonywanie sekwencyjne:
Kolejna instrukcja rozpoczyna się dopiero po całkowitym zakończeniu poprzedniej. Marnuje to zasoby sprzętowe wewnątrz cyklu.
##### Wykonywanie potokowe:
Gdy pierwsza instrukcja kończy fazę pobierania (F) i przechodzi do dekodowania (D), jednostka pobierająca od razu zaczyna pobierać drugą instrukcję. Powoduje to nakładanie się na siebie faz różnych instrukcji w czasie.

W idealnych warunkach, po zapełnieniu potoku, w każdym cyklu zegara kończy się wykonywanie jednej instrukcji.
### Kluczowe cechy
- **Zwiększenie przepustowości (Throughput):** Procesor wykonuje więcej instrukcji w jednostce czasu.
- **Brak przyspieszenia pojedynczej instrukcji:** Czas przejścia jednej instrukcji przez wszystkie fazy pozostaje taki sam (lub minimalnie rośnie przez opóźnienia samych rejestrów potoku).
- **Hazardy:** Konflikty w potoku (danych, strukturalne, sterowania), które mogą wymusić wstrzymanie potoku (wstawienie tzw. pustych cykli - bubbles), obniżając jego idealną wydajność.
### Przykładowa sztuczna architektura z pipeliningiem
![[Pasted image 20260510184231.png]]
![[Pasted image 20260510184247.png|697]]