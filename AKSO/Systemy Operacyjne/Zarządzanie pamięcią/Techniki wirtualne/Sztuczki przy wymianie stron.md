Aby zminimalizować ogromny koszt czasowy związany z operacjami wejścia/wyjścia (I/O) na dysku, systemy operacyjne stosują kilka heurystyk i buforów.
### Pula wolnych ramek (Free Frame Pool)
System operacyjny nie czeka z alokacją do momentu wyczerpania absolutnie całej pamięci, lecz zawsze utrzymuje pewną minimalną pulę (rezerwę) wolnych ramek.
- **Asynchroniczność:** Gdy wystąpi błąd braku strony, system natychmiast rozpoczyna wczytywanie nowej strony z dysku bezpośrednio do jednej z ramek z puli rezerwowej.
- Odbywa się to **zanim** strona przeznaczona do zastąpienia (ofiara) zostanie fizycznie usunięta lub zapisana na dysk. Kiedy ofiara ostatecznie zwolni swoje miejsce, jej stara ramka jest po prostu dołączana do puli wolnych ramek.
### Odzyskiwanie stron (Soft Page Faults)
Kiedy ramka zostaje wywłaszczona i trafia do puli wolnych ramek, system operacyjny celowo **nie czyści natychmiast jej zawartości** fizycznej. Ponadto SO zachowuje informację o tym, jaka strona logiczna wciąż się w niej znajduje.
- Jeśli proces ponownie odwoła się do tej samej strony (błąd braku strony), zanim ramka zostanie nadpisana przez inne dane, system po prostu z powrotem "odzyskuje" ramkę z puli.
- Unika się dzięki temu całkowicie kosztownej operacji wczytywania z dysku, rozwiązując problem czysto sprzętowo wewnątrz pamięci RAM.
### Prewencyjne czyszczenie (Pre-cleaning / Lista zmodyfikowanych stron)
Zapisywanie zmodyfikowanej strony (brudnej) na dysk w momencie błędu braku strony drastycznie opóźnia wykonanie procesu. Aby temu zapobiec, SO stosuje czyszczenie wyprzedzające w tle:
- System utrzymuje specjalną listę stron, których zawartość uległa zmianie.
- Kiedy urządzenie stronicujące (dysk) jest bezczynne, system operacyjny "na zapas" zapisuje te zmodyfikowane strony na dysk twardy.
- Po udanym zapisie system **zeruje bit modyfikacji** (_dirty bit_). Dzięki temu, gdy w przyszłości zajdzie potrzeba wywłaszczenia tej strony w trybie pilnym, system może ją po prostu bezkarnie nadpisać (tak jakby była stroną tylko do odczytu), oszczędzając czas na operacji zapisu.