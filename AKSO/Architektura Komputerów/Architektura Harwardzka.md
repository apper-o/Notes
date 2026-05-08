Architektura Harwardzka to architektura komputera, w której pamięć **danych** oraz pamięć **instrukcji (programu)** są od siebie **fizycznie oddzielone**. Oznacza to, że posiadają one niezależne magistrale (szyny) danych, adresowe i sterujące.

### Zasada działania i kluczowe cechy
- **Osobne przestrzenie adresowe:** Procesor komunikuje się z pamięcią danych i pamięcią programu niezależnie.
- **Równoległość operacji:** CPU może w tym samym cyklu zegara pobrać kolejną instrukcję do wykonania oraz odczytać/zapisać dane, co eliminuje tzw. **wąskie gardło von Neumanna**.
- **Asymetria szerokości słowa:** Z racji fizycznego rozdziału, słowo instrukcji może mieć inną długość (np. 14-bitów, 16-bitów) niż słowo danych (np. 8-bitów).
- Dane nie mogą być wykonywane jako kod, co zwiększa **bezpieczeństwo** (ochrona przed nadpisaniem programu).

**Zalety:**
- **Wyższa wydajność i szybkość:** Brak konfliktów o dostęp do magistrali między pobieraniem rozkazów a danymi.
- **Większa przepustowość:** Dwie osobne magistrale pracujące równolegle.
- Optymalizacja rozmiaru pamięci poprzez niezależne długości słów.

**Wady:**
- **Większa złożoność sprzętowa:** Wymaga fizycznie więcej wyprowadzeń z procesora (pinów) i bardziej skomplikowanej płyty głównej.
- **Brak elastyczności:** Niewykorzystana przestrzeń w pamięci danych nie może zostać użyta na instrukcje programu (sztywne granice).
- Utrudnione przechowywanie stałych wartości (np. tablic) w pamięci programu – wymaga to specjalnych instrukcji odczytu.

## Zastosowania
Czysta architektura harwardzka jest stosowana tam, gdzie priorytetem jest przewidywalność czasowa i szybkość wykonywania pojedynczych operacji:
- **Mikrokontrolery:** np. rodzina **AVR** (popularne w Arduino), układy PIC.
- **Procesory DSP (Digital Signal Processors):** Do szybkiego przetwarzania sygnałów audio/wideo w czasie rzeczywistym.

### Zmodyfikowana architektura harwardzka
To kompromis stosowany w niemal wszystkich współczesnych procesorach (np. x86, ARM):
- Pamięć operacyjna (RAM) jest **wspólna** (cecha architektury von Neumanna).
- **Pamięć podręczna pierwszego poziomu (Cache L1) jest rozdzielona** na Cache L1-I (Instrukcje) oraz Cache L1-D (Dane) na samym krzemie procesora (cecha architektury harwardzkiej). Zapewnia to maksymalną wydajność wewnątrz rdzenia.
