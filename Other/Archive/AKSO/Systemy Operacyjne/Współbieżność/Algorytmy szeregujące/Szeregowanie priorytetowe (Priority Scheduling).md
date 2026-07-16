#### Jak działa
Każdemu procesowi (strukturze PCB) przypisana jest formalna wartość całkowita określająca priorytet. Procesor jest alokowany dla zadania o najwyższym priorytecie (w zależności od implementacji jest to wartość najmniejsza lub największa). Może działać w trybie wywłaszczającym i niewywłaszczającym.
#### Przykład
Procesy systemowe lub czasu rzeczywistego (np. sterownik przerwań) mają przypisany wyższy priorytet niż aplikacje użytkownika i natychmiast wywłaszczają je z procesora.
#### Wnioski
Podatny na zjawisko głodzenia (starvation) – procesy o niskim priorytecie mogą nigdy nie otrzymać procesora przy ciągłym napływie zadań uprzywilejowanych. Rozwiązaniem jest mechanizm **postarzania (Aging)**, polegający na stopniowym, automatycznym zwiększaniu priorytetu zadań spędzających zbyt długi czas w kolejce procesów gotowych.
#### Zastosowania
Systemy operacyjne czasu rzeczywistego (RTOS), mechanizmy kontroli procesów krytycznych w systemach ogólnego przeznaczenia.