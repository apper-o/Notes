Mechanizmy stronicowania na żądanie otwierają drogę do implementacji wysoce zoptymalizowanych technik zarządzania pamięcią i operacjami wejścia/wyjścia na poziomie systemu operacyjnego.
### Kopiowanie przy zapisie (Copy-on-Write / CoW)
Technika ta drastycznie optymalizuje tworzenie nowych procesów (np. obsługę funkcji systemowej `fork()`). Historycznie `fork()` wymagał fizycznego skopiowania całej przestrzeni adresowej procesu macierzystego do procesu potomnego, co było skrajnie nieefektywne, zważywszy, że proces potomny często natychmiast wywoływał funkcję `exec()`, nadpisując całą tę pamięć.

**Zasada działania CoW:**
- Po wywołaniu `fork()`, proces potomny i macierzysty **współdzielą te same fizyczne ramki** w pamięci RAM. Tablice stron obu procesów wskazują na te same adresy fizyczne.
- System operacyjny nakłada jednak ograniczenie: oznacza te współdzielone strony jako **"tylko do odczytu"** (read-only).
- Dopóki oba procesy tylko czytają dane, współdzielenie trwa bez zakłóceń.
- W momencie, gdy którykolwiek z procesów spróbuje zmodyfikować (zapisać) dane na takiej stronie, sprzęt generuje wyjątek naruszenia ochrony pamięci.
- System operacyjny przechwytuje wyjątek, fizycznie **sporządza kopię** tej konkretnej strony, alokuje dla niej nową ramkę i odwzorowuje ją w tablicy stron procesu, który zażądał zapisu (zmieniając jej uprawnienia na odczyt/zapis). Proces jest następnie wznawiany.

Dzięki temu fizycznie kopiowane są _tylko_ te strony, które faktycznie uległy modyfikacji. Mamy tu przykład strategii: "Jeśli nie musisz czegoś robić od razu, odkładaj to w czasie, bo być może nie będziesz musiał tego zrobić wcale" używanej w systemach operacyjnych.
### Odwzorowanie pliku w pamięci (Memory-Mapped Files)
Standardowe przetwarzanie plików opiera się na klasycznym interfejsie wejścia/wyjścia (funkcje systemowe takie jak `read()` i `write()`). Wymaga to każdorazowego przełączenia kontekstu między trybem użytkownika a trybem jądra oraz kopiowania danych między buforami systemu operacyjnego a przestrzenią procesu. Odwzorowanie pliku w pamięci (realizowane w systemach uniksowych m.in. przez wywołanie `mmap`) eliminuje ten narzut.
##### Mechanizm działania
Zamiast przesyłać dane strumieniowo, system operacyjny rezerwuje spójny obszar w logicznej przestrzeni adresowej procesu i przypisuje mu (odwzorowuje) bezpośrednio bloki danych z pliku na dysku.
- **Dostęp bezpośredni:** Od momentu odwzorowania, proces operuje na zawartości pliku przy użyciu standardowych rozkazów maszynowych odczytu i zapisu do pamięci (np. `MOV`).
- **Stronicowanie na żądanie (Lazy Loading):** Samo odwzorowanie nie wczytuje całego pliku do RAM-u od razu. Zastosowanie ma tu standardowy mechanizm wirtualnej pamięci:
    - Pierwsza próba odczytu lub zapisu pod odwzorowany adres generuje sprzętowy **błąd braku strony** (Page Fault).
    - System operacyjny przechwytuje przerwanie i wczytuje brakujący blok pliku z dysku do fizycznej ramki pamięci.
    - Każde kolejne odwołanie do tej strony odbywa się już z maksymalną prędkością pamięci operacyjnej (bez angażowania jądra).
- **Zapis na dysk:** Zmodyfikowane w pamięci strony (posiadające ustawiony _dirty bit_) są asynchronicznie zrzucane na urządzenie blokowe. Zamknięcie pliku lub jawne wywołanie synchronizacji wymusza ostateczny zapis danych.
### Zaawansowane zastosowania i korzyści
- **Pamięć współdzielona (IPC):** Ten sam plik fizyczny może zostać odwzorowany w przestrzeniach adresowych wielu niezależnych procesów. Fizyczna ramka z danymi jest wtedy współdzielona, co stanowi niezwykle wydajny kanał komunikacji międzyprocesowej (dane wpisane przez proces A są natychmiast widoczne dla procesu B).
- **Odwzorowanie z Kopiowaniem przy Zapisie (Copy-on-Write):** Mechanizm ten pozwala na utworzenie prywatnego widoku odwzorowanego pliku. Dopóki proces tylko odczytuje dane, korzysta ze współdzielonych ramek. Przy pierwszej próbie modyfikacji, system sprzętowo przechwytuje żądanie, tworzy fizyczną kopię modyfikowanej ramki tylko dla tego procesu i w niej dokonuje zapisu. Oryginalny plik na dysku pozostaje nienaruszony.
- **Unifikacja I/O:** Skuteczność tego mechanizmu jest tak duża, że w wielu nowoczesnych systemach operacyjnych rutynowy dostęp do plików (nawet przez standardowe wywołania `read`/`write`) pod spodem jest implementowany właśnie w oparciu o dynamiczne odwzorowanie stron w pamięci podręcznej jądra (Page Cache).