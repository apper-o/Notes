W przeciwieństwie do modelu synchronicznego (opartego na sztywnych, statycznych ramach czasowych), szeregowanie asynchroniczne dopuszcza uruchamianie zadań w losowych momentach, reagując dynamicznie na zdarzenia zachodzące w systemie.
### Wariant niewywłaszczający (Cooperative / Non-preemptive)
- **Zasada działania:** Zadanie, które otrzymało dostęp do procesora, wykonuje się nieprzerwanie aż do swojego całkowitego zakończenia lub dobrowolnego oddania kontroli. Dopiero wtedy planista wybiera kolejną pozycję z kolejki procesów gotowych.
- **Krytyczna wada:** Model ten uniemożliwia stabilne zagwarantowanie twardych terminów ostatecznych (_hard deadlines_). Jeśli w trakcie wykonywania długiego, mało istotnego zadania pojawi się krytyczne zgłoszenie sporadyczne (np. awaria systemu), jądro nie może przerwać bieżącego kodu, co prowadzi do niedopuszczalnych opóźnień i potencjalnej katastrofy sprzętowej.
### Wariant wywłaszczający z priorytetami (Preemptive Priority Scheduling)
Dla systemów komercyjnych standardem jest model wywłaszczający wspierany przez priorytetyzację zadań. Zadanie o wyższym priorytecie natychmiastowo przerywa (wywłaszcza) działanie zadania o priorytecie niższym.
##### Analiza anomalii i mechanizmów blokowania
**Chronologia zdarzeń na wykresie:**
- **Czas 0–2:** Zadanie _Obliczenia_ (niski priorytet) działa na procesorze. W czasie $t=1$ wchodzi w **sekcję krytyczną** i skutecznie blokuje współdzielony zasób.
- **Czas 2:** Następuje uwolnienie zadania _Telemetria_ (wysoki priorytet). Ponieważ system wspiera wywłaszczanie, planista natychmiast zatrzymuje _Obliczenia_ i oddaje CPU _Telemetrii_.
- **Czas 3:** _Telemetria_ w trakcie swojego działania próbuje wejść w tę samą sekcję krytyczną (zobacz niżej). Ponieważ zasób jest wciąż zablokowany przez przerwany proces _Obliczenia_, _Telemetria_ zostaje **wstrzymana (zablokowana)** i zmuszona do opuszczenia procesora.
- **Czas 3–5:** Planista wznawia jedyne zadanie gotowe, czyli _Obliczenia_. Musi pozwolić mu działać wyłącznie po to, aby jak najszybciej opuściło sekcję krytyczną. W momencie $t=5$ _Obliczenia_ kończą pracę z zasobem i zdejmują blokadę.
- **Czas 5–8:** Zwolnienie zasobu automatycznie budzi wysokopriorytetową _Telemetrię_. Wywłaszcza ona _Obliczenia_, bezpiecznie wykonuje swoją sekcję krytyczną oraz pozostałą część kodu, kończąc działanie w czasie $t=8$.
- **Czas 8–9:** Procesor wraca do realizacji pozostałego kodu zadania _Obliczenia_.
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