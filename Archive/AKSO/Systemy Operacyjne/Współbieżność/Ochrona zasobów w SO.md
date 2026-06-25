Mechanizmy ochrony pamięci i struktur systemowych przed błędami lub celową ingerencją procesów użytkownika wymagają bezwzględnego, restrykcyjnego wsparcia ze strony architektury procesora.
### Pierścienie ochrony (Protection Rings)
Współczesne procesory realizują ochronę zasobów poprzez sprzętowe poziomy uprawnień, zwane pierścieniami (Rings). Na poziomie architektury sprzętowej stan ten jest definiowany przez dedykowane flagi w rejestrach procesora np. bity **CPL – _Current Privilege Level_** w rejestrze selektora kodu architektury x86.
##### Tryb jądra (Ring 0 / Tryb uprzywilejowany)
Poziom o najwyższych uprawnieniach, w którym wykonywany jest wyłącznie kod jądra systemu operacyjnego. Zapewnia nieograniczony dostęp do pełnej pamięci fizycznej, tablic systemowych oraz wszystkich instrukcji maszynowych procesora.
##### Tryb użytkownika (Ring 3 / Tryb aplikacji)
Najbardziej zewnętrzny i restrykcyjny poziom uprawnień, w którym uruchamiane są standardowe procesy użytkowe. Sprzęt blokuje w tym trybie możliwość wykonania instrukcji przywilejowanych (np. modyfikacji rejestrów kontrolnych MMU, instrukcji blokowania przerwań `CLI`). Bezpośredni dostęp do obszarów pamięci o niższym numerze pierścienia (Ring 0, 1, 2) jest sprzętowo niemożliwy.

### Specyfika systemów Unix/Linux:
Chociaż architektura x86 oferuje sprzętowo cztery poziomy ochrony (0, 1, 2, 3), systemy z rodziny Unix/Linux wykorzystują wyłącznie dwa skrajne poziomy: Ring 0 dla jądra oraz Ring 3 dla aplikacji użytkownika. Poziomy pośrednie są pomijane z powodów optymalizacyjnych i przenośności kodu.

![[Pasted image 20260519205649.png]]

### Asymetria przełączeń trybów i rola mechanizmu przerwań
Bezpieczeństwo systemu opiera się na sprzętowej asymetrii instrukcji sterujących trybami pracy procesora:
1. **Przejście Ring 0 $\rightarrow$ Ring 3:** Jest to operacja trywialna i w pełni dozwolona. Jądro systemu, przed oddaniem sterowania do procesu użytkownika, wykonuje dedykowany rozkaz maszynowy przełączający procesor w tryb niskich uprawnień (Ring 3).
2. **Przejście Ring 3 $\rightarrow$ Ring 0:** **Nie istnieje żadna instrukcja maszynowa**, która pozwalałaby na bezpośrednie podniesienie uprawnień z poziomu kodu użytkownika. Gdyby taka instrukcja istniała, złośliwy proces mógłby w dowolnym momencie przejąć pełną kontrolę nad maszyną.
Jedyną wspieraną sprzętowo drogą wykonania kodu w Ring 0 przez aplikację z poziomu Ring 3 jest wygenerowanie **przerwania programowego** (wywołania systemowego, np. za pomocą rozkazu `INT`).

### Sprzętowa mechanika bramy wywołań systemowych
Aby wywołanie systemowe (np. funkcja `write()`) mogło bezpiecznie wykonać kod jądra, procesor realizuje następującą sekwencję sprzętową:
- **Inicjalizacja (Bootowanie):** Podczas ładowania systemu operacyjnego jądro konfiguruje Wektor Przerwań (Tablicę Przerwań / IDT). Każdy rekord w tej tablicy zawiera nie tylko fizyczny adres procedury obsługi (ISR), ale także **flagi uprawnień (deskryptor bramy)**. Flagi te jawnie informują procesor, że dana procedura musi zostać wykonana w trybie uprzywilejowanym (Ring 0).
- **Wywołanie:** Proces użytkownika wykonuje instrukcję `INT <numer_wektora>`.
- **Weryfikacja sprzętowa:** Procesor zawiesza wykonywanie programu, odczytuje pozycję w wektorze przerwań i analizuje flagi. Widząc flagę trybu uprzywilejowanego, sprzęt automatycznie modyfikuje rejestr statusowy procesora, podnosząc uprawnienia do Ring 0.
- **Wykonanie i powrót:** Procesor bezpiecznie wykonuje procedurę jądra (która ma teraz pełen dostęp do tablic systemowych i urządzeń I/O), po czym instrukcja powrotu z przerwania automatycznie zeruje bity uprawnień, przywracając procesor do trybu Ring 3 przed powrotem do kodu użytkownika.

### Sprzętowa ochrona pamięci (Rejestry bazowy i graniczny)
Ochrona pamięci przed nieuprawnionym dostępem ze strony innych procesów realizowana jest sprzętowo przy użyciu dwóch dedykowanych rejestrów procesora:
- **Rejestr bazowy (Base):** Przechowuje początkowy adres fizyczny przestrzeni przydzielonej procesowi.
- **Rejestr graniczny (Limit):** Definiuje rozmiar dopuszczalnego bloku pamięci.
**Logika weryfikacji:** Sprzęt weryfikuje każde odwołanie do pamięci "w locie", sprawdzając warunek: $$Baza \le Adres \le Baza + Granica$$
**Reakcja na błąd:** Próba dostępu do adresu spoza zdefiniowanego zakresu natychmiast generuje przerwanie sprzętowe (błąd adresowania/naruszenie ochrony pamięci).
**Zarządzanie uprawnieniami:** Wartości rejestru bazowego i granicznego są modyfikowane wyłącznie przez system operacyjny w momencie przełączania kontekstu. Operacja ta jest ściśle chroniona i wymaga trybu uprzywilejowanego (Ring 0).
### 3. Wywołania systemowe (System Calls)
Stanowią formalny interfejs pomiędzy procesem pracującym w trybie użytkownika a jądrem systemu operacyjnego. Ich wewnętrzna implementacja jest zależna od architektury sprzętowej i danego systemu operacyjnego.

**Koszt obliczeniowy:** Wywołania systemowe są operacjami kosztownymi wydajnościowo ("droższymi" niż klasyczne wywołania funkcji), ponieważ bezwzględnie wymuszają sprzętową zmianę trybu pracy procesora.
**Przepływ sterowania (Mechanizm):**
1. Aplikacja generuje przerwanie programowe, wstrzymując swoje działanie.
2. Sprzęt przełącza procesor w tryb uprzywilejowany i przekazuje sterowanie do obszaru pamięci jądra.
3. Numer przekazany przez proces jest mapowany na adres konkretnej funkcji wewnątrz jądra.
4. System operacyjny realizuje usługę, po czym sprzętowo obniża uprawnienia (powrót do trybu użytkownika) i oddaje sterowanie procesowi.
