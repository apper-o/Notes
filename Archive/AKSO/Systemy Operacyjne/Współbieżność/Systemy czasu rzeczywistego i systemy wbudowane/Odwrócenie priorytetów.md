Mówiąc najprościej: **odwrócenie priorytetów** (Priority Inversion) to groźna anomalia systemowa, w której zadanie o niskim priorytecie blokuje wykonanie zadania o priorytecie wysokim.
### Zasada działania
Do tej anomalii dochodzi wyłącznie przy zbiegu dwóch czynników: stosowania **wywłaszczania** oraz używania **współdzielonego zasobu** (np. sekcji krytycznej).

![[Pasted image 20260524151235.png]]

**Chronologia blokad i wywłaszczeń:**
- **Czas 0–2:** Pracuje niskopriorytetowa _Telemetria_. W punkcie $t=1$ wchodzi ona w sekcję krytyczną, dokonując blokady zasobu.
- **Czas 2:** Następuje uwolnienie wysokopriorytetowego zadania _Obliczenia_. System operacyjny natychmiast wywłaszcza _Telemetrię_ i przekazuje CPU do _Obliczeń_.
- **Czas 3:** Zadanie _Obliczenia_ próbuje wejść w swoją sekcję krytyczną. Ponieważ zasób jest zaryglowany przez przerwane zadanie _Telemetria_, _Obliczenia_ zostają bezwzględnie wstrzymane (zablokowane). Sterowanie wraca do _Telemetrii_, aby mogła opuścić sekcję krytyczną.
- **Czas 4:** Pojawia się średniopriorytetowa _Komunikacja_. Ponieważ jej priorytet jest wyższy niż priorytet aktywnej _Telemetrii_ (średni > niski), planista wywłaszcza _Telemetrię_.
- **Czas 4–10 (Istota inwersji priorytetów):** Przez pełne 6 jednostek czasu procesor w całości wykonuje zadanie _Komunikacja_, które nie ma żadnego związku z zablokowanym zasobem. W tym okresie najważniejsze zadanie w systemie (_Obliczenia_) bezczynnie oczekuje w stanie uśpienia. Priorytety ulegają całkowitemu odwróceniu na osi czasu: zadanie wysokie czeka na zakończenie zadania średniego.
- **Czas 10:** Zadanie _Komunikacja_ kończy pracę. Planista wznawia przerwane zadanie _Telemetria_.
- **Czas 11:** _Telemetria_ opuszcza sekcję krytyczną i zdejmuje blokadę z zasobu współdzielonego. Zwolnienie muteksu natychmiast wybudza uśpione zadanie _Obliczenia_, które wywłaszcza _Telemetrię_, realizuje swoją sekcję krytyczną oraz resztę kodu.
- **Czas 14–15:** Procesor kończy wykonywanie pozostałych obliczeń w tle dla niskopriorytetowej _Telemetrii_.
Wykres dowodzi, że czas opóźnienia zadania o najwyższym priorytecie został drastycznie wydłużony o czas wykonania zadania średniego. Gdyby faza _Komunikacji_ trwała dłużej (lub gdyby pojawiło się więcej zadań średniopriorytetowych), zadanie o najwyższym priorytecie mogłoby zostać zagłodzone na czas nieokreślony, co w systemach RTOS prowadzi do krytycznego złamania twardych terminów ostatecznych (_hard deadlines_).

> **Ciekawostka historyczna:** Dokładnie ten błąd niemal doprowadził do porażki misji kosmicznej **Mars Pathfinder w 1997 roku**. Po wylądowaniu na Marsie łazik zaczął cyklicznie się resetować i tracić łączność. Powodem było odwrócenie priorytetów: wysokopriorytetowe zadanie informacyjne było blokowane przez niskopriorytetowe zbieranie danych meteorologicznych, które z kolei było wywłaszczane przez średniopriorytetowe zadania komunikacyjne.

### Jak się to rozwiązuje?
Stosuje się specjalne protokoły zarządzania muteksami. Najpopularniejszy to **Protokół Dziedziczenia Priorytetów (Priority Inheritance)**. Działa on tak: w momencie, gdy zadanie Wysokie rozbija się o zamknięte drzwi zasobu, zadanie Niskie (które ma klucz) **tymczasowo "dziedziczy" najwyższy priorytet**. Dzięki temu zadanie Średnie nie jest w stanie go wywłaszczyć. Zadanie Niskie szybko kończy sekcję, oddaje klucz, jego priorytet spada do normy, a zadanie Wysokie natychmiast przejmuje kontrolę. Notatka: [[Dziedziczenie priorytetów]].

### Czym jest sekcja krytyczna?
**Sekcja krytyczna** (Critical Section) to po prostu fragment kodu programu, w którym następuje bezpośredni dostęp (odczyt lub zapis) do **zasobu współdzielonego**, który nie może być jednocześnie modyfikowany przez inne wątki.
Zasobem współdzielonym może być zmienna w pamięci globalnej, obiekt, struktura danych, plik na dysku czy fizyczne urządzenie peryferyjne.
### Dlaczego sekcja krytyczna jest "krytyczna"?
Głównym zagrożeniem w systemach z szeregowaniem wywłaszczającym jest to, że procesor może przerwać wykonywanie wątku w _dowolnym_ momencie – również w połowie wykonywania sekcji krytycznej. Jeśli do tego dojdzie i inny wątek wejdzie do tej samej sekcji krytycznej, dojdzie do **hazardu (Race Condition)**, co nieuchronnie prowadzi do uszkodzenia danych.

Wyobraź sobie klasyczną sekcję krytyczną operacji na koncie bankowym:
```Python
# SEKCJA KRYTYCZNA (wątek może zostać przerwany między krokiem 1 a 2!)
1. stan_konta = odczytaj_z_bazy()  # np. 100 zł
2. zapisz_w_bazie(stan_konta - 50) # wypłata
```
Jeśli dwa wątki wykonają ten kod jednocześnie bez żadnej ochrony, oba odczytają 100 zł. Pierwszy zapisze 50 zł, a drugi chwilę później... też nadpisze bazę wartością 50 zł (mimo że z konta fizycznie zniknęło 2 razy po 50 zł).