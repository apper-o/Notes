### Zasada działania wieloprogramowości
- Planista zadań wprowadza (ładuje) do pamięci operacyjnej kilka zadań jednocześnie.
- System Operacyjny (SO) wybiera z tej załadowanej puli jedno zadanie i rozpoczyna jego realizację przez procesor.
- **Kluczowa optymalizacja:** Gdy aktualnie wykonywane zadanie musi poczekać (np. zażąda powolnej operacji wejścia-wyjścia), SO nie czeka bezczynnie, lecz natychmiast rozpoczyna wykonywanie innego zadania.
- Dzięki temu mechanizmowi, dopóki w pamięci znajduje się cokolwiek do zrobienia, procesor nie pozostaje bezczynny.
- W tym modelu pracy użytkownik w dalszym ciągu nie ma bezpośredniego, interaktywnego dostępu do sprzętu komputerowego.
## 2. Nowe zadania i wyzwania Systemu Operacyjnego
Przechowywanie i obsługa wielu programów naraz wymusiła na twórcach systemów operacyjnych implementację nowych, skomplikowanych mechanizmów:
- **Planowanie zadań (Job scheduling):** SO musi decydować, które zadania z dostępnej puli (oczekujących np. na dysku) należy w ogóle wprowadzić do pamięci operacyjnej.
- **Planowanie przydziału procesora (CPU scheduling):** W momencie, gdy procesor się zwalnia, SO musi wybrać kolejne zadanie do wykonania spośród tych, które znajdują się już w pamięci i są gotowe do działania.
- **Zarządzanie zasobami:** System operacyjny przejmuje pełne zarządzanie pamięcią operacyjną oraz urządzeniami w systemie, dbając o to, by programy nie wchodziły sobie w drogę.
- **Zarządzanie współbieżnością:** Pojawiają się zupełnie nowe problemy i wyzwania wynikające z faktu, że zadania są wykonywane _współbieżnie_ (ich wykonanie przeplata się w czasie).