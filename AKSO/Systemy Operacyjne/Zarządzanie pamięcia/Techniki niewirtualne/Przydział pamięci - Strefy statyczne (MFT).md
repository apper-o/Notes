Technika stref statycznych (historycznie znana z systemu IBM OS/360 MFT - _Multiprogramming with a Fixed number of Tasks_) to wczesna metoda umożliwiająca wielozadaniowość poprzez sztywny podział pamięci operacyjnej.
### Architektura podziału
- Pamięć fizyczna zostaje z góry podzielona na określoną liczbę obszarów (stref).
- **Sztywny rozmiar:** Każda strefa ma ustalony rozmiar, który nie zmienia się w trakcie działania systemu.
- **Jedna strefa = jeden proces:** W każdym obszarze może w danej chwili znajdować się i wykonywać wyłącznie jeden proces.
- System operacyjny utrzymuje globalną tablicę, w której rejestruje status każdego obszaru (zajęty/wolny).
- Gdy proces zgłasza zapotrzebowanie na pamięć, SO szuka dla niego strefy, która jest jednocześnie wolna i wystarczająco duża, aby pomieścić proces. Jeśli taka strefa się znajdzie, zostaje ona przydzielona procesowi **w całości**.
### Algorytmy znajdowania wolnego obszaru
W sytuacji, gdy dostępnych jest kilka wolnych stref spełniających wymagania wielkościowe procesu, system operacyjny musi zdecydować, którą z nich wybrać. Stosuje się do tego trzy podstawowe algorytmy przydziału:
- **Pierwszy pasujący (First fit):** Algorytm przeszukuje tablicę stref zawsze od samego początku. Przydziela pierwszy napotkany obszar, który jest wystarczająco duży. Zapewnia to najszybszy czas decyzji.
- **Cykliczny pierwszy pasujący (Next fit / Circular first fit):** Działa podobnie jak _First fit_, jednak przeszukiwanie nie rozpoczyna się od początku pamięci, ale od miejsca, w którym zakończono ostatnie pomyślne przydzielenie. Pomaga to równomierniej rozłożyć procesy w pamięci i uniknąć zagęszczania ich na początku przestrzeni adresowej.
- **Najlepiej pasujący (Best fit):** Algorytm przeszukuje całą dostępną pamięć i wybiera wolną strefę, która jest _najmniejsza z tych wystarczająco dużych_ (czyli taką, której rozmiar jest najbardziej zbliżony do żądania procesu). Minimalizuje to ilość niewykorzystanej pamięci wewnątrz przydzielonej strefy, ale wymaga dłuższego czasu przeszukiwania.
### Zalety i wady
**Zalety:**
- **Prostota:** Niezwykle łatwa implementacja w jądrze systemu. Wiązanie adresów i zarządzanie tablicą stref jest zminimalizowane.
**Wady:**
- **Ograniczona wieloprogramowość:** Maksymalna liczba procesów działających w systemie jest sztywno ograniczona przez zdefiniowaną na starcie liczbę stref.
- **Fragmentacja wewnętrzna (Internal Fragmentation):** Ponieważ strefa przydzielana jest zawsze w całości, jeśli proces wymaga mniej pamięci niż wynosi rozmiar otrzymanego obszaru, pozostała "reszta" tej strefy zostaje całkowicie zmarnowana – system nie może jej przypisać innemu procesowi.