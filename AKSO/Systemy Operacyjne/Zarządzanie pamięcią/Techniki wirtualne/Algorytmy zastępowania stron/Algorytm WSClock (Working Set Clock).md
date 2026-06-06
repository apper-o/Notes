Algorytm WSClock to wysoce zoptymalizowane, praktyczne podejście do zarządzania pamięcią, które łączy koncepcję modelu Zbioru Roboczego (Working Set) ze sprzętową wydajnością algorytmu Zegarowego (Druga Szansa). Rozwiązuje on główny problem klasycznego algorytmu Working Set, którym była konieczność przeszukiwania całej tablicy stron przy każdym błędzie braku strony.
### Struktura danych
Zgodnie z przedstawionym schematem, system utrzymuje cykliczną strukturę danych (zwaną tu tablicą ramek lub pierścieniem WSClock), w której przechowywane są informacje wyłącznie o stronach aktualnie załadowanych do pamięci RAM.

Każdy wpis w tej strukturze składa się z następujących pól:
- **Czas ostatniego użycia:** Wartość logicznego czasu (np. $100$, $85$), zaktualizowana, gdy strona była ostatnio używana.
- **Bit odwołania ($R$):** Znacznik sprzętowy, ustawiany na $1$ przy każdym dostępie procesora do strony.
- **Bit modyfikacji ($M$):** Znacznik sprzętowy, ustawiany na $1$, gdy proces zapisuje dane na stronie.
Parametry globalne algorytmu to:
- $T$ – Aktualny czas wirtualny procesu.
- $\delta T$ (lub $\tau$) – Rozmiar okna czasowego określającego zbiór roboczy.

![[Screencast from 2026-06-03 09-28-32.webm]]
### Sprzętowy algorytm translacji (Krok po kroku)
Gdy wystąpi błąd braku strony, algorytm uruchamia "wskazówkę zegara", która przegląda kolejne wpisy w cyklicznej strukturze, począwszy od miejsca, w którym ostatnio skończyła. Dla każdego badanego wpisu wykonywana jest następująca logika:

1. **Sprawdzenie bitu odwołania ($R$):**
    - Jeśli $R = 1$: Strona była używana w bieżącym cyklu. Algorytm **zeruje bit** ($R = 0$), aktualizuje czas ostatniego użycia na obecny $T$ (strona dostaje "drugą szansę") i wskazówka przesuwa się do kolejnej ramki.
2. **Obliczenie wieku strony (gdy $R = 0$):**
    - Algorytm sprawdza, jak stara jest strona: $\text{Wiek} = T - \text{Czas ostatniego użycia}$.
3. **Weryfikacja przynależności do Zbioru Roboczego:**
    - Jeśli $\text{Wiek} \le \delta T$: Strona wciąż należy do zbioru roboczego. Wskazówka po prostu ją mija i idzie dalej.
    - Jeśli $\text{Wiek} > \delta T$: Strona opuściła zbiór roboczy (np. Wiek $15 > 10$). Jest gotowa do wywłaszczenia, ale ostateczna decyzja zależy od bitu modyfikacji.
4. **Analiza bitu modyfikacji (gdy strona jest poza WS):**
    - Jeśli $M = 0$ (strona czysta): Idealna ofiara. System natychmiast wywłaszcza tę stronę, ładuje w jej miejsce nową i zatrzymuje algorytm.
    - Jeśli $M = 1$ (strona brudna): Usunięcie strony wymaga czasu na zapis dyskowy. Algorytm zleca urządzeniu I/O **asynchroniczny zapis tej strony na dysk**, ale nie czeka na jego zakończenie. Zamiast tego wskazówka natychmiast przesuwa się dalej, szukając innej, "czystej" ofiary, aby zminimalizować czas obsługi błędu. Po udanym zapisie dyskowym w tle, bit $M$ zostanie wyzerowany.

### Zalety architektoniczne
Zastosowanie algorytmu WSClock daje doskonałe rezultaty w nowoczesnych systemach operacyjnych (jest stosowany m.in. w systemach z rodziny Linux). Gwarantuje on, że procesy intensywnie operujące na pamięci zachowają swój zbiór roboczy (zapobiegając migotaniu stron), a jednocześnie radykalnie przyspiesza wyszukiwanie ofiary do wywłaszczenia poprzez unikanie blokującego oczekiwania na operacje wejścia-wyjścia dysku.