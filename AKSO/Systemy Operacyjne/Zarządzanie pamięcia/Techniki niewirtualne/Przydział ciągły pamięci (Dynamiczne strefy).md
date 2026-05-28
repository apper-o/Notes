Przydział ciągły (historycznie powiązany z systemami takimi jak OS/360 MVT - _Multiprogramming with a Variable number of Tasks_) rozwiązuje główny problem stref statycznych: sztywność podziału i fragmentację wewnętrzną.
### Dynamiczna alokacja i pojęcie "dziury"

- W tym modelu system operacyjny nie dzieli pamięci na z góry określone, stałe strefy. Liczba procesów mogących działać w systemie jest zmienna.
    
- Na początku działania systemu (po załadowaniu jądra), cała pozostała wolna pamięć tworzy jedną wielką, ciągłą przestrzeń zwaną **dziurą**.
    
- Gdy pojawia się nowy proces, system operacyjny (SO) wyszukuje dla niego dziurę, która jest wystarczająco obszerna, aby pomieścić proces w całości.
    
- **Kluczowa zasada:** Z odnalezionej dziury SO odcina i przydziela procesowi **dokładnie tyle pamięci, o ile proces zawnioskował**. Pozostała część pierwotnej dziury staje się nową, mniejszą dziurą.
    
- Dzięki temu proces nie otrzymuje nadmiarowej pamięci, co oznacza, że **zjawisko fragmentacji wewnętrznej w tym modelu całkowicie nie występuje**.
    

## 2. Przebieg alokacji w systemie wsadowym

Zarządzanie przydziałem ciągłym w architekturze wsadowej (batch processing) przebiega według ustalonego cyklu życia:

1. **Kolejkowanie:** Zgłaszające się procesy trafiają do tzw. kolejki wejściowej (często przebywając jeszcze na dysku).
    
2. **Decyzja planisty (Long-term scheduler):** Planista długoterminowy sprawdza wymagania pamięciowe pierwszego procesu w kolejce. Wprowadza go do pamięci operacyjnej tylko pod warunkiem, że w systemie istnieje wystarczająco duża dziura.
    
3. **Aktywacja:** Proces, który pomyślnie otrzymał blok pamięci, staje się aktywny i zaczyna rywalizować o dostęp do procesora z innymi procesami w RAM (zarządza tym moduł szeregujący / _short-term scheduler_).
    
4. **Zwolnienie pamięci:** Gdy proces kończy działanie, zwalnia przypisany mu blok pamięci.
    
5. **Konsolidacja (Kompakcja lokalna):** Zwolniony blok staje się nową dziurą. Jeśli ta nowa dziura sąsiaduje bezpośrednio z innymi, istniejącymi już w pamięci dziurami, system operacyjny natychmiast je **łączy (scala)**, tworząc jedną, większą dziurę. To powiększenie dostępnej ciągłej przestrzeni daje planiście szansę na wprowadzenie z kolejki kolejnego, być może bardzo dużego, procesu.

![[Pasted image 20260527210103.png]]


## 3. Strategie wyboru wolnego obszaru (dziury)

W miarę ciągłego wprowadzania i usuwania procesów, wolne obszary (dziury) ulegają rozproszeniu po całej przestrzeni pamięci operacyjnej. System operacyjny musi utrzymywać ich listę, która z czasem może stać się bardzo długa.

Gdy pojawia się nowy proces, SO musi podjąć decyzję, z której konkretnie dziury odciąć dla niego pamięć. Służą do tego trzy klasyczne algorytmy:

- **Pierwsza pasująca (First fit):** Algorytm przeszukuje listę dziur od początku (lub cyklicznie od ostatnio użytego miejsca) i wybiera **pierwszą** dziurę, która jest wystarczająco duża, by pomieścić proces.
    
- **Najlepiej pasująca (Best fit):** Algorytm przeszukuje całą listę i wybiera **najmniejszą** dziurę, która jest w stanie pomieścić proces. Celem jest zminimalizowanie resztki (nowej, mniejszej dziury), która pozostanie po przydziale.
    
- **Najgorzej pasująca (Worst fit):** Algorytm przydziela pamięć z **największej** dostępnej dziury w systemie. Filozofia tego podejścia zakłada, że pozostała po odcięciu resztka będzie na tyle duża, że z powodzeniem wystarczy na zaspokojenie potrzeb kolejnych, mniejszych procesów.
    

### Wnioski z zastosowań praktycznych (Uwagi)

Badania i praktyka inżynieryjna systemów operacyjnych wykazały konkretne właściwości tych algorytmów:

- Strategia **najgorzej pasująca** w praktyce okazuje się najmniej efektywna i prowadzi do najgorszego wykorzystania pamięci.
    
- Strategie **pierwsza pasująca** oraz **najlepiej pasująca** są do siebie bardzo zbliżone pod względem optymalizacji wykorzystania przestrzeni pamięciowej.
    
- Zwycięzcą pod kątem wydajności jest strategia **pierwsza pasująca** – nie wymaga ona przeszukiwania i sortowania całej listy wolnych bloków przy każdym żądaniu, dzięki czemu działa zauważalnie **szybciej**.

Oto uzupełnienie notatki o przydziale ciągłym pamięci, obejmujące problemy związane z fragmentacją i kosztem utrzymania struktur danych.

## 4. Problemy i zjawiska w przydziale ciągłym

Choć teoretycznie przydział ciągły rozwiązuje problem marnowania pamięci wewnątrz stref, w praktyce inżynieryjnej generuje on nowe, równie poważne trudności.

### Koszt mikrodziur i powrót fragmentacji wewnętrznej

W procesie ciągłego odcinania pamięci z wolnych bloków mogą powstawać bardzo małe resztki przestrzeni (np. kilkubajtowe "mikrodziury").

- **Problem:** Śledzenie każdego wolnego bloku wymaga od systemu operacyjnego utrzymywania wpisu w specjalnej liście zarządzającej. Może dojść do sytuacji paradoksalnej: rozmiar samego wpisu w tablicy (zawierającego wskaźniki i wielkość) jest **większy** niż fizyczny rozmiar dziury, którą ten wpis opisuje. Koszt administracyjny staje się wyższy niż zysk z tej przestrzeni.
    
- **Remedium:** Aby temu zapobiec, systemy operacyjne narzucają minimalny próg wielkości wolnego bloku. Jeśli po odcięciu pamięci dla procesu miałaby pozostać dziura mniejsza niż próg opłacalności, system **nie odcina jej**, lecz przydziela procesowi blok nieco większy niż ten zawnioskował. W konsekwencji prowadzi to do celowego, wymuszonego powrotu zjawiska **fragmentacji wewnętrznej**.
    

### Fragmentacja zewnętrzna (External Fragmentation)

Jest to fundamentalna wada modelu przydziału ciągłego. Po pewnym czasie działania systemu i wielokrotnym wprowadzaniu/usuwaniu procesów pamięć staje się "poszatkowana" na bardzo wiele małych, odseparowanych od siebie dziur.

- **Definicja:** Fragmentacja zewnętrzna występuje, gdy całkowita suma wolnej przestrzeni (wszystkich dziur w pamięci) jest wystarczająco duża, aby zaspokoić żądanie nowego procesu, ale **nie istnieje ani jeden spójny (ciągły) blok** o wymaganej wielkości. Proces nie może zostać uruchomiony.
    
- Skala problemu może być znaczna – w skrajnych przypadkach (np. przy strategii _First Fit_) nawet 1/3 całkowitej pamięci RAM może stać się bezużyteczna.
    

### Sposoby radzenia sobie z fragmentacją zewnętrzną

Aby zlikwidować szatkowanie przestrzeni, inżynierowie mogą zastosować dwa podejścia:

1. **Defragmentacja (Kompakcja globalna):** Siłowe przesunięcie wszystkich aktywnych procesów w jedną stronę pamięci, tak aby wszystkie małe dziury połączyły się w jeden wielki, ciągły obszar wolny na przeciwległym końcu. Jest to operacja ekstremalnie kosztowna czasowo i **wymaga sprzętowego wsparcia dla dynamicznego wiązania adresów** w czasie wykonania (jeśli adresy zostały fizycznie wkompilowane, procesów nie wolno przesuwać).
    
2. **Rezygnacja z ciągłości (Stronicowanie/Segmentacja):** Całkowite odrzucenie paradygmatu przydziału ciągłego i pozwolenie procesowi na zajmowanie pamięci w rozrzuconych fragmentach (zastosowanie stronicowania pamięci), co fizycznie eliminuje problem fragmentacji zewnętrznej.