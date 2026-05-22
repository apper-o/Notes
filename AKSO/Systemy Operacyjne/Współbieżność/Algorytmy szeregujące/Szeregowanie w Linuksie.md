Planista w jądrze Linux 2.6 opiera się na wysoce zoptymalizowanej strukturze kolejek priorytetowych, oddzielającej rygorystycznie zadania krytyczne od standardowych aplikacji użytkownika.
### Architektura priorytetów i klasyfikacja
System rozróżnia dwie fundamentalne klasy procesów, którym przypisano łącznie 140 poziomów priorytetów (gdzie **mniejsza wartość liczbowa oznacza wyższy priorytet** wykonania):
- **Procesy czasu rzeczywistego (Real-Time):** Zajmują najwyższe poziomy od 0 do 99. Są to wyłącznie procesy nadzorcze i systemowe.
- **Procesy zwykłe (Normal / User):** Zajmują niższe poziomy od 100 do 139.
### Mechanizm tablic kolejek (Active & Expired)
Z każdym procesorem w systemie trwale związane są dwie odrębne struktury kolejek priorytetowych:
- **Kolejka procesów aktywnych:** Przechowuje struktury PCB procesów, które w danym cyklu nie wykorzystały jeszcze całego przydzielonego im kwantu czasu i zachowują prawo do przydziału CPU.
- **Kolejka procesów nieaktywnych (przeterminowanych):** Zbiera procesy, które całkowicie wyczerpały swój limit czasu i zostały tymczasowo zawieszone.
**Logika wyboru i przełączania:**
Planista zawsze wybiera do wykonania pierwszy proces o najwyższym priorytecie z kolejki procesów aktywnych. Gdy tablica procesów aktywnych zostanie całkowicie opróżniona, jądro wykonuje błyskawiczne przełączenie wskaźników obu kolejek – wszystkie procesy przeterminowane stają się natychmiast ponownie aktywne.
### Szeregowanie procesów zwykłych (Dynamiczne)
Zarządzanie zadaniami z puli 100-139 opiera się na algorytmie Round-Robin (dla zadań o tym samym priorytecie) oraz dynamicznej analizie ich zachowania:
- **Priorytet bazowy:** Obliczany jest za pomocą wzoru: $100 + \text{nice} + 20$, gdzie wartość $\text{nice}$ (ustawiana przez użytkownika) zawiera się w przedziale od -20 do 19. Na podstawie tego priorytetu system przydziela początkowy kwant czasu.
- **Mechanizm sprzężenia zwrotnego (Heurystyka):** Jądro na bieżąco ocenia stopień interaktywności każdego zadania na podstawie czasu jego przebywania w stanie uśpienia (oczekiwania na I/O).
    - **Bonus interaktywny:** Procesy o dużej interaktywności otrzymują premię obniżającą ich wartość priorytetu (nawet do $-5$), co przesuwa je w górę hierarchii.
    - **Kara za utylizację CPU:** Procesy "ciężkie" obliczeniowo (ograniczane procesorem) otrzymują karę (do $+5$), spadając w hierarchii.
- **Obsługa wyczerpania kwantu:** Po zakończeniu kwantu czasu system ocenia stopień interaktywności. Silnie interaktywne procesy mogą w drodze wyjątku zostać umieszczone **ponownie w kolejce procesów aktywnych** (aby nie straciły płynności). Pozostałe procesy trafiają do kolejki nieaktywnych ze zaktualizowanym, przeliczonym priorytetem.
### Szeregowanie procesów czasu rzeczywistego (Statyczne)
Zadania z przedziału 0-99 podlegają znacznie surowszym i sztywniejszym regułom, które gwarantują im absolutne pierwszeństwo przed aplikacjami użytkowymi:
- **Algorytmy wewnętrzne:** Szeregowane są wewnątrz swoich klas priorytetowych z użyciem wywłaszczającego algorytmu Round-Robin (RR) lub niewywłaszczającego FCFS (z zachowaniem hierarchii priorytetów między klasami).
- **Niezmienność:** W przeciwieństwie do procesów zwykłych, priorytety zadań czasu rzeczywistego są **statyczne** – jądro systemu operacyjnego nigdy nie przelicza ich dynamicznie na podstawie ich zachowania ani zużycia procesora.