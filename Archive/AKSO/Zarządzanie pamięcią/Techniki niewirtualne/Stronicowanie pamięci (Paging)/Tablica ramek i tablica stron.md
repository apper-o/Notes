Aby stronicowanie działało sprawnie, system operacyjny oraz sprzęt (procesor) muszą ze sobą ściśle współpracować, wykorzystując odpowiednie struktury danych.
### Tablica ramek
Podczas gdy każdy proces posiada własną tablicę stron (opisującą jego przestrzeń logiczną), system operacyjny (SO) potrzebuje globalnego widoku na fizyczną pamięć RAM. Służy do tego **tablica ramek**.
- **Struktura (1:1):** W tablicy tej znajduje się dokładnie jedna pozycja (wpis) dla każdej fizycznej ramki obecnej w systemie.
- **Zawartość:** SO zapisuje w niej aktualny stan każdej ramki – czy jest ona wolna, czy zajęta. Jeśli jest zajęta, tablica przechowuje informację o tym, **któremu konkretnie procesowi** została przydzielona.
### Historyczna implementacja tablicy stron (Rejestry)
W dawnych, prostszych architekturach (takich jak minikomputery PDP-11 firmy DEC) przestrzeń adresowa była bardzo mała.
- Przy adresach 16-bitowych i rozmiarze strony wynoszącym 8 KiB, cała tablica stron składała się zaledwie z **8 pozycji**.
- Tak mikroskopijna tablica mogła być przechowywana w całości wewnątrz **szybkich rejestrów sprzętowych procesora**.
- Podczas przełączania kontekstu (zmiany wykonywanego procesu), system operacyjny po prostu nadpisywał zawartość tych rejestrów wartościami dla nowego procesu.
### Współczesna implementacja tablicy stron (PTBR)
W nowoczesnych architekturach (32-bitowych i 64-bitowych) tablice stron są ogromne (mogą zajmować megabajty dla jednego procesu). Trzymanie ich w drogich rejestrach procesora jest fizycznie niemożliwe. Wymusiło to zmianę architektury:
- **Pamięć fizyczna:** Tablica stron każdego procesu jest przechowywana jako struktura danych w zwykłej pamięci operacyjnej (RAM).
- **Wiązanie z procesem:** Wskaźnik (adres) wskazujący na początek tablicy stron danego procesu jest przechowywany w jego bloku kontrolnym, czyli **PCB (Process Control Block)**.
- **Rejestr PTBR (Page Table Base Register):** Sprzęt (procesor) posiada jeden specjalny rejestr bazowy tablicy stron.
- **Mechanizm przełączania kontekstu:** Kiedy planista wybiera nowy proces do wykonania, system operacyjny odczytuje adres tablicy stron z PCB tego procesu i ładuje go bezpośrednio do rejestru **PTBR**. Dzięki temu jednostka sprzętowa MMU natychmiast wie, gdzie w pamięci RAM ma szukać "mapy" dla aktualnie działającego programu.