Wydajność mechanizmu DMA (Direct Memory Access), choć potężna, okazała się niewystarczająca dla najpotężniejszych serwerów i komputerów klasy Mainframe (np. IBM Z). Skala operacji wejścia-wyjścia w takich maszynach wymusiła stworzenie **kanałów I/O** (ang. _I/O Channels_).
### Architektura Kanału (Procesor Wejścia-Wyjścia)
Kanał I/O to logiczne i sprzętowe rozwinięcie kontrolera DMA. Zamiast prostego układu przenoszącego bajty, kanał jest **pełnoprawnym, niezależnym koprocesorem**.
- Posiada własną listę rozkazów (specjalnie zoptymalizowaną pod kątem wyszukiwania, przenoszenia i weryfikacji danych).
- Potrafi wykonywać własne, skomplikowane programy wejścia-wyjścia (tzw. _channel programs_).
### Zasada Działania (Pamięć Dzielona)
Komunikacja między głównym procesorem (CPU) a kanałem I/O odbywa się z wykorzystaniem **pamięci dzielonej (Shared Memory)**:
1. **Zlecenie zadania:** CPU nie wysyła do kanału prostych parametrów. Zamiast tego tworzy w pamięci RAM skomplikowany "program kanałowy" (listę kroków do wykonania, np. "znajdź plik X na dysku, przeczytaj blok 1, zignoruj blok 2, przenieś blok 3 do obszaru Y").
2. **Uruchomienie:** CPU wysyła do kanału wyłącznie adres początkowy tego programu w pamięci RAM, po czym całkowicie odłącza się od całego procesu wejścia-wyjścia.
3. **Niezależne wykonanie:** Kanał (koprocesor) samodzielnie pobiera swój kod z pamięci, analizuje zlecenia, wielokrotnie komunikuje się ze sterownikami dysków czy sieci, zarządza buforami i przesyła gigabajty danych. Procesor główny nie jest niepokojony żadnymi przerwaniami pośrednimi.
4. **Zakończenie:** Kiedy cały, skomplikowany program kanałowy dobiegnie końca, kanał wysyła do CPU **jedno główne przerwanie** (lub zostawia w pamięci dzielonej flagę statusu do odczytania przez CPU w wolnej chwili).
### Podsumowanie ewolucji I/O
Metody dostępu do wejścia-wyjścia pokazują, jak inżynieria komputerowa dążyła do odciążenia centralnego procesora:
1. **Odpytywanie (Polling):** CPU robi wszystko (sam przenosi bajty i sam czeka na urządzenie). Marnotrawstwo cykli.
2. **Przerwania (Interrupts):** CPU nie musi czekać, ale nadal musi samodzielnie przenosić każdy bajt, gdy jest on gotowy.
3. **DMA:** CPU zleca przeniesienie całej paczki bajtów i uwalnia się od ich kopiowania. Czeka tylko na ostateczne potwierdzenie (jedno przerwanie na blok danych).
4. **Kanał I/O:** CPU zleca cały proces logiki dostępu (wyszukiwanie, sortowanie i przenoszenie potężnych bloków), zlecając operację potężnemu koprocesorowi w tle. CPU powiadamiane jest tylko o zakończeniu całego, złożonego procesu.