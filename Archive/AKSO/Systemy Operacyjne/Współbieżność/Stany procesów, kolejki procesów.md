Każdy proces w systemie operacyjnym znajduje się w danej chwili w jednym ze ściśle określonych stanów. Przejścia między tymi stanami (zmiany wartości w strukturze PCB) są zarządzane wyłącznie przez jądro systemu operacyjnego.
### Klasyfikacja stanów
##### Nowy (New)
- **Opis:** Proces jest w trakcie tworzenia (np. na skutek wywołania systemowego `fork()`).
- **Akcje SO:** System operacyjny rezerwuje dla niego numer PID, alokuje nową strukturę PCB w tablicy procesów i przygotowuje dla niego wirtualną przestrzeń adresową, ale proces _nie rywalizuje_ jeszcze o przydział procesora (bo nie ma jeszcze wczytanych wszystkich danych do pamięci RAM).
##### Gotowy (Ready)
- **Opis:** Proces posiada wszystkie niezbędne zasoby do działania (kod wczytany do pamięci, przydzielone struktury) z jednym, krytycznym wyjątkiem – brakuje mu jedynie dostępu do układu procesora (CPU).
- **Położenie:** Procesy w tym stanie oczekują w tzw. kolejce procesów gotowych (Ready Queue), z której planista zadań (scheduler) wybiera kolejny do wykonania.
##### Aktywny / Wykonywany (Running)
- **Opis:** Instrukcje tego procesu są w danej chwili fizycznie wykonywane przez procesor.
- **Zasada:** W systemie n-procesorowym w tym stanie może znajdować się n procesów naraz. 
#####  **Wstrzymany / Oczekujący (Blocked / Waiting)
- **Opis:** Proces tymczasowo przerwał swoje działanie, ponieważ czeka na wystąpienie zewnętrznego zdarzenia. Nawet gdyby procesor był wolny, proces w tym stanie nie może kontynuować pracy.
- **Przyczyny:** Najczęstsze powody to oczekiwanie na zakończenie operacji wejścia/wyjścia (I/O, np. odczyt z dysku przez DMA), oczekiwanie na odblokowanie semafora lub nadejście sygnału od innego procesu.
- **Położenie:** System operacyjny przenosi takie procesy z głównej kolejki (Ready Queue) do specjalnych kolejek oczekujących (Wait Queues) powiązanych z konkretnymi zasobami/urządzeniami.
##### **Zakończony (Terminated / Zombie):**
- **Opis:** Proces zakończył wykonywanie swoich instrukcji (naturalnie przez `exit()` lub nienaturalnie przez błąd/sygnał zabijający).
- **Akcje SO:** System zwalnia większość zasobów procesu (przestrzeń adresową, otwarte pliki), jednak sama struktura PCB pozostaje na krótki czas w tablicy procesów. Dzieje się tak, aby proces-rodzic mógł odczytać kod zakończenia (status powrotu) tego procesu. Kiedy rodzic odbierze status, struktura PCB zostaje ostatecznie usunięta.
### Kluczowe ścieżki przejść
- **Gotowy $\rightarrow$ Aktywny:** Planista zadań (scheduler) zadecydował o przydzieleniu kwantu czasu procesorowi dla tego procesu i jądro dokonało przełączenia kontekstu.
- **Aktywny $\rightarrow$ Gotowy:** Najczęściej następuje z powodu przerwania zegarowego (wyczerpanie przydzielonego kwantu czasu) lub wywłaszczenia przez proces o wyższym priorytecie.
- **Aktywny $\rightarrow$ Wstrzymany:** Proces dobrowolnie oddaje procesor, wywołując instrukcję (Syscall) wymagającą oczekiwania (np. wspomniany wcześniej żądanie operacji DMA na dysku twardym).
- **Wstrzymany $\rightarrow$ Gotowy:** Oczekiwane zdarzenie zaszło (np. sprzętowe przerwanie od kontrolera DMA poinformowało, że dane z dysku są już w RAM). System operacyjny zmienia stan procesu, przenosząc go z powrotem do kolejki gotowych, gdzie będzie rywalizował o kwant czasu z innymi zadaniami. Zwróć uwagę, że proces _nigdy_ nie przechodzi ze stanu "Wstrzymany" bezpośrednio do "Aktywny".

![[Pasted image 20260519204931.png]]
### Kolejki procesów (Zarządzanie strukturami PCB)
System operacyjny nie szuka procesów w pamięci w sposób losowy. Fizycznie, zarządzanie stanami procesów sprowadza się do przepinania wskaźników ich struktur PCB (Bloków Kontrolnych Procesu) pomiędzy odpowiednimi listami powiązanymi (kolejkami) w jądrze systemu.
- **Kolejka procesów gotowych (Ready Queue):** 
	* Przechowuje wskaźniki do PCB wszystkich procesów, które mogą natychmiast rozpocząć wykonywanie instrukcji (czekają tylko na wolny procesor).
    - Z tej kolejki planista (scheduler) wybiera proces przy przełączaniu kontekstu.
    - Choć koncepcyjnie jest to prosta lista jednokierunkowa, w nowoczesnych systemach (np. Linux) implementuje się ją jako złożoną, **wielopoziomową kolejkę priorytetową** (często posiadającą ponad 100 osobnych poziomów priorytetów), aby zoptymalizować czas wyboru zadania.
- **Kolejki procesów wstrzymanych / oczekujących (Wait / Device Queues):**
    - System utrzymuje osobną kolejkę dla każdego krytycznego zasobu sprzętowego (np. osobna kolejka dla dysku twardego, osobna dla karty sieciowej).
    - **Wstrzymanie:** Gdy proces żąda operacji wejścia-wyjścia, SO odcina jego PCB z kolejki procesów gotowych i "przepina" go na koniec kolejki danego urządzenia (np. Dysku).
    - **Wybudzenie:** Gdy kontroler (np. DMA) zgłasza przerwanie sprzętowe kończące operację dyskową, SO przeszukuje kolejkę dysku, odnajduje PCB procesu, który zainicjował ten transfer, i przepina to PCB z powrotem do kolejki procesów gotowych.