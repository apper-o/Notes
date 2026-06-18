Algorytm C-SCAN modyfikuje standardową metodę SCAN w celu wyeliminowania asymetrii i zapewnienia bardziej sprawiedliwego traktowania wszystkich żądań. Osiąga to, traktując liniowy układ cylindrów jak strukturę cykliczną (połączenie ostatniego cylindra z pierwszym).
### Charakterystyka
- **Jednokierunkowe omiatanie:** Głowica odczytująca przemieszcza się po talerzu **tylko w jednym ustalonym kierunku** (np. rosnąco, od cylindra `0` do maksymalnego), obsługując napotkane zamówienia.
- **Jałowy powrót:** Po dotarciu do skrajnej krawędzi dysku, ramię natychmiast i bez zatrzymywania wraca na przeciwległy koniec nośnika (np. z cylindra `199` prosto na `0`). **Podczas tego powrotu głowica nie odczytuje i nie zapisuje żadnych danych.**
- **Równomierność (Zaleta):** W zwykłym algorytmie SCAN, cylindry brzegowe są obsługiwane rzadziej niż środkowe, a w momencie zmiany kierunku głowica obsługuje obszar, który był czyszczony ułamek sekundy wcześniej. C-SCAN niweluje ten efekt. Wariancja (rozrzut) czasu oczekiwania na obsługę jest tutaj znacznie mniejsza, co gwarantuje bardziej przewidywalną wydajność dla wszystkich procesów.
### Analiza przykładu
Zakładając start głowicy z cylindra $53$ i ruch w kierunku rosnącym (w stronę np. cylindra $199$), dla kolejki żądań: $98, 187, 37, 122, 14, 124, 65, 67$, system wykona następującą sekwencję kroków:
**Faza 1: Obsługa w górę**
1. $53 \rightarrow 65 \rightarrow 67 \rightarrow 98 \rightarrow 122 \rightarrow 124 \rightarrow 187$
2. Ramię dojeżdża do fizycznego końca dysku: $187 \rightarrow 199$
**Faza 2: Szybki powrót (bez obsługi)**
3. Z cylindra $199$ następuje sprzętowy skok bezpośrednio na cylinder $0$.
**Faza 3: Kontynuacja obsługi w górę**
4. $0 \rightarrow 14 \rightarrow 37$
![[Pasted image 20260607071912.png]]