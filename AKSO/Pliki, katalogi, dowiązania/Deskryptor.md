# Deskryptory plików (File Descriptors)
Deskryptor pliku jest podstawowym mechanizmem, za pomocą którego procesy w systemach uniksowych komunikują się z systemem plików oraz urządzeniami I/O. Stanowi on abstrakcję, która odcina proces od fizycznej lokalizacji danych na dysku.

### Natura deskryptora
Deskryptor pliku jest **liczbą całkowitą** (indeksem), która jest unikalna w obrębie danego procesu.
- **Poziom procesu:** Deskryptor jest obiektem przynależnym do procesu (przechowywanym w jego strukturze PCB).
- **Indeksowanie:** Służy jako bezpośredni indeks do prywatnej **tablicy deskryptorów procesu**. Każdy wpis w tej tablicy zawiera wskaźnik do odpowiedniej pozycji w **Systemowej Tablicy Otwartych Plików**.
### Cykl życia i relacje
- **Operacja `open()`:** Każde wywołanie `open()` tworzy nowy deskryptor oraz nową, niezależną pozycję w systemowej tablicy otwartych plików.
    - _Ważne:_ Wielokrotne otwieranie tego samego pliku (nawet z tymi samymi atrybutami, np. `O_RDONLY`) przez ten sam proces skutkuje utworzeniem **zupełnie nowych, niezależnych deskryptorów**. Każde otwarcie to unikalna "sesja" pracy z plikiem, posiadająca własny wskaźnik bieżącej pozycji (offset).
- **Operacje I/O:** Funkcje niskopoziomowe, takie jak `read()` oraz `write()`, wykonują operacje na pliku wyłącznie za pośrednictwem deskryptora.
- **Operacja `close()`:** Zamyka dostęp do pliku i zwalnia deskryptor.
    - _Automatyzm:_ Wszystkie deskryptory otwarte przez proces są automatycznie zamykane przez jądro w momencie zakończenia działania tego procesu.
### Duplikacja deskryptorów (`dup`, `dup2`)
System udostępnia funkcje systemowe do powielania deskryptorów, co jest kluczowe w zaawansowanej komunikacji międzyprocesowej (IPC), np. przy operacjach na potokach (_pipes_).
- **Mechanizm:** Duplikacja pozwala na "podpięcie" dwóch różnych deskryptorów (liczb całkowitych) do tej samej pozycji w systemowej tablicy otwartych plików.
- **Zastosowanie:** 
	* Przekierowywanie wejścia/wyjścia: Umożliwia procesowi operowanie na pliku tak, jakby był on standardowym wejściem (`stdin` – deskryptor 0) lub wyjściem (`stdout` – deskryptor 1).
    - Przykład: Można sprawić, by proces czytał dane z pliku zamiast z konsoli, duplikując deskryptor pliku do deskryptora o numerze 0.
## Podsumowanie struktury w pamięci
1. **Deskryptor (wewnątrz procesu):** Indeks w tablicy procesu.
2. **Tablica Otwartych Plików (Systemowa):** Przechowuje stan sesji (np. aktualny offset, tryb dostępu).
3. **V-węzeł (w pamięci RAM):** Reprezentuje fizyczny plik (wspólny dla wszystkich procesów otwierających ten sam obiekt).

Dzięki takiemu rozwarstwieniu deskryptorów system operacyjny zapewnia bezpieczeństwo: jeden proces nie może w niekontrolowany sposób wpłynąć na pozycję odczytu drugiego procesu, chyba że celowo użyje mechanizmu duplikacji lub współdzielenia zasobów w pamięci.