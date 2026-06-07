Całkowicie nowy dysk to fizycznie tylko talerze pokryte jednolitym materiałem magnetycznym (lub puste komórki pamięci flash). Aby system operacyjny mógł z nich korzystać, nośnik musi przejść wieloetapowy proces strukturyzacji.
### Formatowanie fizyczne (Niskopoziomowe / Low-Level Formatting)
Jest to proces realizowany najczęściej raz, w fabryce producenta. Polega na fizycznym wytyczeniu ścieżek na talerzu i podzieleniu ich na adresowalne jednostki – sektory.
W ramach tego procesu w każdym sektorze umieszczane są wewnętrzne dane, z których korzysta wyłącznie wbudowany kontroler dysku (system operacyjny ich nie widzi). Struktura pojedynczego sektora składa się z:
- **Nagłówka (Header):** Zawiera unikalny numer sektora oraz informacje synchronizacyjne dla głowicy.
- **Obszaru danych (Data Area):** Pusta przestrzeń przeznaczona na faktyczne dane użytkownika (tradycyjnie 512 bajtów, obecnie często 4 KiB).
- **Zakończenia (Trailer):** Przechowuje sumy kontrolne i sprzętowy kod korygujący (**ECC**), używany do wykrywania i naprawy szwankujących sektorów.
### Podział na partycje (Partycjonowanie)
Gdy dysk ma już fizyczne sektory, oprogramowanie narzędziowe grupuje te sektory (lub całe cylindry) w większe, rozłączne logicznie obszary zwane **partycjami**. Zabezpiecza to dane i pozwala systemowi traktować jeden fizyczny dysk jako kilka niezależnych wolumenów (np. dysk `C:` na system i dysk `D:` na dane).
### Formatowanie logiczne (Wysokopoziomowe / High-Level Formatting)
To proces wykonywany z poziomu systemu operacyjnego na utworzonej już partycji. Polega na zainicjowaniu wybranego **systemu plików** (np. NTFS, ext4, FAT32).
- Na dysku zapisywane są puste struktury metadanych, takie jak katalog główny (Root), tablice alokacji plików (np. MFT w NTFS) oraz struktury zarządzające wolną przestrzenią.
- Od tego momentu partycja jest gotowa do zapisywania plików użytkownika w postaci zhierarchizowanych drzew katalogów.
