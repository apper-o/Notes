W systemach wielozadaniowych procesy nieustannie i asynchronicznie zgłaszają zapotrzebowanie na operacje wejścia-wyjścia. Ponieważ mechaniczne dyski (HDD) są znacznie wolniejsze od procesora i pamięci RAM, system operacyjny musi aktywnie zarządzać ruchem tych żądań.
### Struktura żądania wejścia-wyjścia
Kiedy proces inicjuje operację dyskową, przekazuje do systemu operacyjnego tzw. zamówienie (I/O request), które musi zawierać co najmniej trzy kluczowe parametry:
- **Adres dyskowy:** precyzyjna lokalizacja danych na nośniku (np. numer bloku LBA).
- **Adres w pamięci:** wskaźnik na bufor w pamięci operacyjnej (RAM), z którego dane zostaną zapisane, lub do którego zostaną wczytane.
- **Rozmiar operacji:** dokładna liczba bajtów lub bloków do przetransferowania.
### Mechanizm kolejkowania
Zgłoszenia napływające od wielu procesów tworzą **kolejkę żądań dyskowych**. System operacyjny przechowuje te zamówienia w strukturach danych w pamięci i przekazuje je do sterownika sprzętowego dysku w miarę, jak urządzenie zgłasza gotowość (np. za pomocą przerwań) do obsługi kolejnej porcji danych.
### Rola planisty dysku (I/O Scheduler)
Kluczowym momentem w cyklu obsługi dysku jest chwila zakończenia bieżącego zamówienia. Wtedy system operacyjny musi zadecydować, **które żądanie z kolejki obsłużyć jako następne**.
- **Problem:** Ślepe realizowanie żądań w kolejności ich nadejścia (FIFO) prowadziłoby do chaotycznego i ciągłego przemieszczania głowicy od wewnętrznej do zewnętrznej krawędzi talerza.
- **Cel optymalizacji:** Odpowiednie planowanie i sortowanie żądań (np. według zbliżonych adresów cylindrów) ma na celu **minimalizację mechanicznego ruchu ramienia głowicy** (Seek Time). To właśnie optymalizacja tego fizycznego ruchu przynosi największe zyski w całkowitym czasie dostępu do danych.
