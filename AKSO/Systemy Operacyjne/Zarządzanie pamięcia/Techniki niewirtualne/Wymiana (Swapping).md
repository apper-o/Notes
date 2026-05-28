Technika zarządzania pamięcią pozwalająca na realizację wielozadaniowości w sytuacji, gdy suma pamięci wymaganej przez wszystkie procesy przekracza fizyczny rozmiar pamięci RAM.
### Mechanizm działania
- W pamięci operacyjnej w danym momencie przebywa tylko podzbiór aktywnych procesów. Pozostałe są wstrzymane i rezydują w pamięci pomocniczej (na dysku).
- Gdy proces znajdujący się w RAM wyczerpie swój przydzielony kwant czasu, zarządca pamięci dokonuje jego transferu na dysk (**swap out** / wysłanie).
- Na zwolnione w ten sposób miejsce sprowadzany jest z dysku inny, oczekujący proces (**swap in** / sprowadzenie).
- Ponieważ operacje dyskowe są niezwykle wolne, w trakcie trwania samej wymiany moduł szeregujący (scheduler) dokonuje przełączenia kontekstu i przydziela procesor innemu procesowi, który **już znajduje się** w pamięci operacyjnej.

![[Pasted image 20260527205512.png]]
### Ograniczenia i optymalizacje wydajnościowe
- **Narzut czasowy:** Transfer całych procesów między RAM a dyskiem to kosztowna operacja wejścia-wyjścia. Aby system nie spędzał większości czasu na samym kopiowaniu danych (tzw. _thrashing_), kwant czasu przydzielany procesom musi być rzędy wielkości dłuższy niż czas potrzebny na wymianę.
- **Optymalizacja odczytu/zapisu:** Obszar wymiany (tzw. _swap space_) jest alokowany na dysku za pomocą specjalnych struktur, które minimalizują fizyczny ruch głowicy dysku. Ponadto system operacyjny śledzi faktyczny rozmiar używanej przestrzeni przez proces, aby nie przesyłać na dysk pustych deklaracji pamięciowych.
- **Problem wiązania adresów:** W klasycznym wariancie tej techniki, wywłaszczony proces po ponownym sprowadzeniu z dysku musi trafić **dokładnie w to samo miejsce w pamięci operacyjnej**, w którym znajdował się pierwotnie (wynika to z dokonanych wcześniej fizycznych wiązań adresów).
- **Konflikt z wejściem/wyjściem:** Procesy oczekujące na asynchroniczne operacje I/O (np. transfer DMA bezpośrednio do bufora procesu) nie mogą zostać bezpiecznie zrzucone na dysk, co komplikuje algorytmy wyboru ofiary do wymiany.
- **Zastosowanie współczesne:** W nowoczesnych systemach operacyjnych klasyczna wymiana pełnych procesów nie jest mechanizmem pierwszego wyboru. Traktuje się ją jako ostateczny "zawór bezpieczeństwa", aktywowany w momentach krytycznego wyczerpania pamięci fizycznej.