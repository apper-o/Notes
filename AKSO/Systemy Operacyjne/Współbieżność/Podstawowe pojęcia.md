### Definicja i natura procesu
- **Definicja:** Proces to program znajdujący się w trakcie wykonywania. (wykonanie programu)
- **Obiekt aktywny vs pasywny:**
    - **Proces** jest obiektem **aktywnym** (działa w pamięci operacyjnej, zajmuje czas procesora, posiada swój bieżący stan i modyfikuje dane).
    - Sam **program** (np. kod źródłowy lub plik `.exe` leżący na dysku, czyli **tekst**) jest obiektem **pasywnym** – to jedynie martwy zbiór instrukcji.

### Relacja na linii Proces – Program
- **Środowisko wykonawcze:** W systemach operacyjnych z podziałem czasu typowo wykonuje się wiele procesów współbieżnie.
- **Wiele procesów → Jeden program:** Kilka zupełnie niezależnych procesów może wykonywać kod tego samego programu (np. trzech użytkowników uruchamia ten sam kompilator na serwerze lub Ty otwierasz trzy osobne okna kalkulatora).
- **Każdy proces → Jeden program:** Konkretny proces w danej chwili wykonuje instrukcje tylko jednego programu.
- **Zmiana programu w locie:** Aktywny proces ma możliwość całkowitej zmiany (podmiany) programu, który właśnie wykonuje (w systemach uniksowych odpowiada za to rodzina funkcji `exec()`, która zastępuje stary kod procesu nowym).

**Klucz do zrozumienia**
- **Program** to po prostu skompilowany plik binarny (np. w formacie ELF w Linuksie lub `.exe` w Windowsie) lub skrypt leżący trwale na dysku. To martwy, pasywny ciąg bajtów i instrukcji maszynowych.
- **Proces** powstaje dopiero w momencie, gdy system operacyjny wczyta ten plik do pamięci RAM, przypisze mu unikalny numer (PID), utworzy dla niego stos (stack) i stertę (heap) oraz ustawi wskaźnik instrukcji (Program Counter) w procesorze na pierwszą linijkę kodu.
- Gdy uruchamiasz ten sam program np. w C++ w trzech osobnych oknach terminala, system tworzy **trzy niezależne procesy**. Choć instrukcje maszynowe (kod) mogą być fizycznie te same, to każdy z tych procesów ma swój własny, odizolowany stos, własne wartości zmiennych i własny stan rejestrów.
- Zmiana programu w locie (funkcja `exec()`) to po prostu sytuacja, w której system operacyjny "wypróżnia" przestrzeń adresową obecnego procesu, ładuje w to miejsce zupełnie nowy plik binarny z dysku, ale zachowuje stary identyfikator procesu (PID) i jego otwarte połączenia.

### Składowe procesu (Kontekst procesu)
Aby program mógł być aktywnie wykonywany, system operacyjny musi przypisać mu szereg elementów. Pełne pojęcie procesu obejmuje:
- **Przestrzeń adresową:** Pamięć operacyjna przydzielona wyłącznie dla tego procesu (zawiera kod wykonywanego programu, jego zmienne oraz stos).
- **Zbiór rejestrów:** Aktualny stan rejestrów procesora w danej chwili (w tym licznik rozkazów wskazujący na kolejną instrukcję do wykonania).
- **Inne zasoby:** Wszelkie dodatkowe elementy przydzielone przez SO, które są potrzebne do wykonywania programu (np. otwarte pliki, urządzenia wejścia/wyjścia, połączenia sieciowe).
- **Informacje administracyjne:** Dane niezbędne dla systemu operacyjnego do zarządzania procesem (np. aktualny stan procesu, unikalny identyfikator, priorytet, ewentualny kod zakończenia błędu).

> **Klucz do zrozumienia: Zapisywanie stanu (Kontekst)**
> Podczas omawianej wcześniej wielozadaniowości, gdy procesor przerywa pracę programu po upływie kwantu czasu, system operacyjny w ułamku sekundy wykonuje tzw. **przełączanie kontekstu**. Polega ono właśnie na skopiowaniu i bezpiecznym zapisaniu powyższych składowych (głównie zawartości rejestrów i informacji administracyjnych) do pamięci, aby móc później wznowić proces dokładnie w tym samym miejscu, w którym został przerwany.Oto kolejna część notatek, gotowa do wklejenia jako kontynuacja poprzednich. Zgodnie z Twoją prośbą, utrzymuję styl wysoce techniczny i konkretny.
