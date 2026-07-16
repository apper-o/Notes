![[testakso.pdf]]

# !!! WAZNE
1. W pewnym systemie operacyjnym zastosowano stronicowanie dwupoziomowe. Tablice stron każdego
	poziomu zajmują jedną stronę, pojedynczy wpis zajmuje 4 bajty, a rozmiar strony wynosi 2 KiB. W
	takim systemie
	TakNiemożna zaadresować co najwyżej 512 MiB pamięci logicznej;
	TakNie11 najmniej znaczących bitów adresu logicznego oznacza przesunięcie (offset) w
	obrębie strony;
	TakNie10 najbardziej znaczących bitów adresu logicznego. zawiera numer strony

2. W systemie plików z alokacją indeksową w i-węźle znajduje się 10 wskaźników bezpośrednich + 1 po-
	jedynczo pośredni + 1 podwójnie pośredni. Blok ma rozmiar 4 KiB, jeden wpis zajmuje 4 bajty, bloki
	numeruje się od 0. Załóżmy, że plik ma rozmiar 100 KiB, jego i-węzeł znajduje się już w pamięci, ale
	żadne bloki z danymi ani z metadanymi nie zostały jeszcze do niej sprowadzone. Wskaźnik pliku (pozycja
	kolejnej operacji wejścia-wyjścia) znajduje się na pozycji 20430 = 5 · 4096 − 50.
	Istnieje taki stan alokacji bloków z danymi i metadanymi tego pliku, że operacja zapisu do niego 100
	bajtów wymaga wykonania łącznie następującej liczby odczytów i zapisów bloków dyskowych:
	TakNiedokładnie dwóch;
	TakNiedokładnie trzech;
	TakNiedokładnie czterech.

**Czas obrotu procesu** (ang. _turnaround time_) to całkowity czas, jaki upływa od momentu zgłoszenia procesu do systemu operacyjnego do momentu jego całkowitego zakończenia i zwolnienia zasobów.

Formalnie, niech:

- $t_{arrival}$ – moment zgłoszenia procesu do systemu (pojawienie się w kolejce),
    
- $t_{completion}$ – moment zakończenia wykonywania procesu.
    

Wtedy czas obrotu $T_{turnaround}$ wyraża się wzorem:

$$T_{turnaround} = t_{completion} - t_{arrival}$$



odp
1. Tak, Tak, Nie +
2. Tak, Nie, Tak
3. Tak, Tak, Nie
4. Tak, Tak, Nie
5. Nie, Tak, Nie
6. Tak, Nie, Nie
7. Nie, Nie, Nie
8. ?
9. 
10. Tak, Nie, Nie
11. .
12. Nie, Nie, Tak
13. Nie, Tak, Nie
14. Tak, Tak, Tak



