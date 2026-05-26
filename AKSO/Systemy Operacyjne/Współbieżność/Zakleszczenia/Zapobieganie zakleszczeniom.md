# Strategie obsługi i zapobiegania zakleszczeniom

### Globalne strategie radzenia sobie z zakleszczeniami
W teorii systemów operacyjnych wyróżnia się cztery główne podejścia do problemu zakleszczeń:
- **Zapobieganie (Prevention):** Architektoniczne uniemożliwienie wystąpienia zakleszczenia.
- **Unikanie (Avoidance):** Dynamiczne analizowanie żądań w locie, aby nie dopuścić do wejścia w stan niebezpieczny.
- **Wykrywanie i usuwanie (Detection & Recovery):** Pozwalanie na zakleszczenia, skanowanie systemu pod ich kątem i siłowe ich rozwiązywanie.
- **Ignorowanie problemu:** Zaniechanie jakichkolwiek działań (tzw. algorytm strusia). Jest to metoda najczęściej stosowana w rzeczywistych systemach operacyjnych (np. Linux, Windows) ze względu na wysoki koszt wydajnościowy pozostałych rozwiązań.
### Istota zapobiegania (Deadlock Prevention)
Zapobieganie polega na nałożeniu na system operacyjny rygorystycznych ograniczeń, które **gwarantują, że co najmniej jeden z czterech warunków koniecznych (warunków Coffmana) nigdy nie zostanie spełniony**.

Poniżej przedstawiono metody eliminacji poszczególnych warunków:
##### Eliminacja warunku niepodzielności
Z zasady nie da się fizycznie przekształcić zasobu niepodzielnego (np. sprzętowego portu) w podzielny. W pewnych szczególnych przypadkach można jednak zastosować obejścia:
- **Współbieżność logiczna:** Zamiast zakładać blokadę wyłączną na zmienną dla procesu czytającego, można zezwolić wielu procesom na jej jednoczesny odczyt.
- **Wirtualizacja zasobów:** Zamiast blokować bezpośredni dostęp do urządzenia (np. drukarki), system może buforować zlecenia w pamięci (mechanizm _spoolingu_), tworząc iluzję wyłączności dla każdego procesu.
##### Eliminacja warunku przetrzymywania i oczekiwania
Główna reguła wymaga, aby proces wnioskujący o nowy zasób nie posiadał w tym czasie żadnych innych zasobów.
- **Podejście statyczne (Alokacja początkowa):** Proces musi zamówić i otrzymać absolutnie wszystkie potrzebne zasoby przed rozpoczęciem swojego działania.
- **Podejście dynamiczne (Zwrot przed żądaniem):** Proces musi dobrowolnie oddać wszystkie przetrzymywane zasoby, zanim wyśle żądanie o przydział kolejnych.
- **Wady:** Oba rozwiązania prowadzą do bardzo niskiego wykorzystania zasobów (marnotrawstwo) oraz stwarzają wysokie ryzyko **głodzenia (starvation)** procesów o dużych wymaganiach sprzętowych.
##### Eliminacja warunku braku wywłaszczeń
Wymaga wprowadzenia mechanizmów siłowego odbierania zasobów:
- **Autowywłaszczenie:** Jeżeli proces zgłasza żądanie zasobu, na który musi poczekać, system natychmiast odbiera mu wszystkie już przydzielone zasoby (zostają one dodane do puli zasobów, na które proces musi ponownie czekać).
- **Wywłaszczenie krzyżowe:** Jeśli proces żąda zasobu, który jest przetrzymywany przez inny, aktualnie oczekujący proces, system odbiera ten zasób oczekującemu i przekazuje żądającemu.
##### Eliminacja warunku czekania cyklicznego
Wymaga wprowadzenia globalnego, rosnącego porządku w systemie poprzez przypisanie każdemu typowi zasobu unikalnej liczby naturalnej.
- **Reguła alokacji:** Proces może zażądać nowego zasobu wtedy i tylko wtedy, gdy jego numer jest **ostro większy** od numerów wszystkich zasobów, które dany proces już przetrzymuje.
- **Reguła grupowania:** Zasoby charakteryzujące się tym samym identyfikatorem numerycznym muszą być zamawiane przez proces w ramach jednego, nierozdzielnego żądania.