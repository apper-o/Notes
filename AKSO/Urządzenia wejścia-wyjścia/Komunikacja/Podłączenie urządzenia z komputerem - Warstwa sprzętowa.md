Komunikacja między procesorem a urządzeniami peryferyjnymi na najniższym poziomie opiera się na fizycznej infrastrukturze elektronicznej i transmisji sygnałów.
### Medium transmisyjne i Magistrale
Wymiana informacji odbywa się poprzez przesyłanie sygnałów elektrycznych (lub optycznych/radiowych), co może być realizowane **przewodowo** (kable, ścieżki na płycie głównej) lub **bezprzewodowo**.
Z punktu widzenia topologii połączeń kluczowe jest pojęcie **magistrali (szyny)**:
- Jeśli dedykowane przewody łączą tylko dwa układy, mówimy o połączeniu bezpośrednim (punkt-punkt).
- Jeśli **wiele różnych urządzeń współdzieli te same fizyczne linie komunikacyjne**, architekturę tę nazywamy **szyną (magistralą - ang. _bus_)**. Wymaga ona stosowania sprzętowych protokołów arbitrażu, które decydują, które urządzenie ma w danym cyklu prawo do nadawania sygnału (np. szyna PCI Express, USB).
### Sterownik sprzętowy (Hardware Controller)
W języku polskim słowo "sterownik" bywa mylące. W kontekście warstwy sprzętowej **nie mówimy o oprogramowaniu (driverze w systemie operacyjnym)**, lecz o fizycznym elemencie elektroniki.

Sterownik sprzętowy (kontroler) to **układ elektroniczny (chip)** zamontowany na urządzeniu (lub na płycie głównej), który bezpośrednio steruje mechaniczną lub elektroniczną pracą tego urządzenia i stanowi dla niego interfejs komunikacyjny z magistralą komputera.
- **Złożoność:** Kontrolery charakteryzują się ogromną rozpiętością skomplikowania. Mogą to być skrajnie proste układy z kilkoma rejestrami logicznymi, ale w nowoczesnym sprzęcie są to najczęściej **pełnoprawne, małe systemy mikroprocesorowe**, posiadające własny procesor (tzw. mikrokontroler) i własną pamięć operacyjną (np. zaawansowany kontroler dysku SSD zarządzający mapowaniem LBA, czy procesor karty sieciowej).