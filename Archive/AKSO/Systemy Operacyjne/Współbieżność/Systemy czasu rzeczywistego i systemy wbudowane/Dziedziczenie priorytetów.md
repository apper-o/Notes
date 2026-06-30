Protokół dziedziczenia priorytetów to deterministyczne remedium systemowe stosowane w asynchronicznych systemach czasu rzeczywistego (RTOS). Służy do eliminacji zjawiska **inwersji priorytetów**, czyli anomalii, w której średniopriorytetowe zadania obliczeniowe bezterminowo blokują wykonanie zadań o najwyższym priorytecie.
### Zasada działania
Mechanizm działa dynamicznie w oparciu o stan sekcji krytycznych i żądań procesów:
- **Warunek aktywacji:** Jeśli proces o wysokim priorytecie blokuje się (zasypia), próbując wejść do sekcji krytycznej, która jest aktualnie zajęta przez proces o niższym priorytecie, następuje automatyczna interwencja jądra.
- **Dziedziczenie (Awans):** Priorytet procesu o niższym priorytecie (znajdującego się w sekcji) zostaje **tymczasowo podniesiony** do poziomu priorytetu procesu oczekującego (najwyższego).
- **Warunek deaktywacji (Powrót):** W momencie, gdy nisko-awansowany proces kończy operacje na zasobie współdzielonym i fizycznie opuszcza sekcję krytyczną, jądro systemu operacyjnego **natychmiast przywraca mu jego pierwotny, niski priorytet bazowy**.

![[Pasted image 20260524152152.png]]
*Uwaga: czerwona linia na slajdzie powinna być w priorytecie "wysoki"*

**Chronologia zdarzeń na osi czasu:**
- **Czas 0–2:** Pracuje niskopriorytetowa _Telemetria_. W punkcie $t=1$ wchodzi w sekcję krytyczną i blokuje zasób.
- **Czas 2:** Pojawia się wysokopriorytetowe zadanie _Obliczenia_, które natychmiast wywłaszcza _Telemetrię_ i przejmuje CPU.
- **Czas 3 (Inicjacja dziedziczenia):** Zadanie _Obliczenia_ próbuje weйти w swoją sekcję krytyczną. Ponieważ zasób jest zablokowany, _Obliczenia_ przechodzą w stan oczekiwania.
    > **Interwencja PIP:** Jądro systemu wykrywa blokadę. Ponieważ na zwolnienie zasobu czeka proces _Wysoki_, wykonująca sekcję _Telemetria_ natychmiast **dziedziczy wysoki priorytet** (czerwona linia na wykresie).
- **Czas 3–5:** Sterowanie wraca do _Telemetrii z odziedziczonym priorytetem_.
- **Czas 4 (Brak wywłaszczenia):** Pojawia się zadanie _Komunikacja_ (średni priorytet). Ponieważ aktywna _Telemetria_ ma obecnie dynamicznie podniesiony priorytet do poziomu _Wysoki_, a $\text{Wysoki} > \text{Średni}$, planista **nie dopuszcza** _Komunikacji_ do procesora. _Telemetria_ kontynuuje pracę bez zakłóceń.
- **Czas 5 (Zwolnienie i powrót):** _Telemetria_ kończy sekcję krytyczną. Jej priorytet zostaje natychmiast zdegradowany do poziomu _Niski_. Zwolnienie zasobu automatycznie budzi zadanie _Obliczenia_, które jako najwyższe w hierarchii przejmuje CPU i wykonuje swoją sekcję oraz resztę kodu.
- **Czas 8:** Zadanie _Obliczenia_ kończy działanie. Planista wybiera do wykonania zadanie o najwyższym z pozostałych priorytetów – czyli średniopriorytetową _Komunikację_.
- **Czas 8–14:** Wykonuje się zadanie _Komunikacja_.
- **Czas 14–15:** Procesor wraca do realizacji pozostałego kodu tła dla niskopriorytetowej _Telemetrii_
### Kluczowy wniosek wydajnościowy
Dzięki protokołowi PIP, czas blokowania zadania o najwyższym priorytecie (_Obliczenia_) został sztywno ograniczony **wyłącznie do czasu trwania sekcji krytycznej zadania niskiego** (interwał 3–5, czyli 2 jednostki). Średniopriorytetowa _Komunikacja_ została skutecznie odizolowana i nie była w stanie wydłużyć opóźnienia, co pozwala na matematyczne zagwarantowanie i dotrzymanie twardych terminów ostatecznych (_hard deadlines_) w systemach czasu rzeczywistego.