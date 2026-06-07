
**Rejestry** to najszybsza pamięć wbudowana bezpośrednio w strukturę procesora, znajdująca się na samym szczycie hierarchii pamięci. Aby zrozumieć, jak bardzo organizacja rejestrów wpływa na wydajność i pisanie kodu, warto spojrzeć na historyczny wyścig procesorów 8-bitowych, z których wyewoluowały dzisiejsze komputery PC.

### Era 8-bitowa: Intel 8080 vs Zilog Z80

##### Intel 8080 (Baza)
Klasyczna architektura 8-bitowa, która zyskała ogromną popularność. Jej kluczową cechą była możliwość logicznego łączenia rejestrów 8-bitowych w pary 16-bitowe.
- **`A` (Accumulator / Akumulator):** Główny rejestr roboczy. To do niego trafiają wyniki większości operacji z jednostki arytmetyczno-logicznej (ALU).
- **`F` (Flags / Flagi):** Rejestr stanu. Przechowuje pojedyncze bity (flagi) informujące o wyniku ostatniej operacji (np. flaga zera, flaga przeniesienia).
- **`B`, `C`, `D`, `E`, `H`, `L`:** Rejestry ogólnego przeznaczenia. Zwykle używane jako pary 16-bitowe (np. `BC`, `DE`). Para **`HL`** (_High/Low_) była wykorzystywana niemal bez przerwy jako wskaźnik do 16-bitowego adresowania pamięci.
- **`SP` (Stack Pointer):** Wskaźnik stosu. Zawiera adres w pamięci RAM wskazujący, gdzie procesor odłożył tymczasowe dane.
- **`PC` (Program Counter):** Licznik rozkazów. Zawsze wskazuje adres kolejnej instrukcji, którą procesor ma pobrać z pamięci.

##### Zilog Z80
Z80 (serce m.in. ZX Spectrum) był w pełni wstecznie kompatybilny z kodem na Intela 8080, ale wprowadził rewolucyjne modyfikacje, które zdeklasowały konkurencję:
- **`IX`, `IY` (Rejestry Indeksowe):** Dedykowane rejestry, które drastycznie ułatwiły programistom iterowanie po tablicach i strukturach danych w pamięci.
- **Rejestry Cienia (`A'`, `F'`, `B'`, `C'`, `D'`, `E'`, `H'`, `L'`):** "Killer feature" Z80. Był to ukryty, alternatywny bank rejestrów. Za pomocą jednej instrukcji sprzętowej procesor zamieniał aktywny zestaw rejestrów na zestaw cienia.

>[!hint] Co dawał Z80
Przy obsłudze tzw. przerwań (np. sprzętowego sygnału z klawiatury), procesor nie musiał marnować cennych cykli zegara na powolne odkładanie swojego stanu (zmiennych) na stos w pamięci RAM. Po prostu "przełączał biurko", obsługiwał klawiaturę i wracał do głównego zadania.



![[Pasted image 20260424223250.png]]