### 1. Koncepcja i zasada działania
- **Kwantowanie czasu (Time Slicing):** Procesor przydziela każdemu uruchomionemu zadaniu ściśle określony, krótki czas (kwant czasu, np. 10 milisekund) na wykonanie obliczeń.
- **Wywłaszczanie (Preemption):** W przeciwieństwie do wcześniejszych systemów, zadanie nie musi dobrowolnie oddawać procesora po napotkaniu operacji wejścia/wyjścia. Gdy mija przydzielony kwant czasu, SO przerywa pracę programu (nawet jeśli ten jest w środku ważnych obliczeń), zapisuje jego stan i przełącza procesor na kolejne zadanie z kolejki.
- **Rotacja:** Procesor cyklicznie i naprzemiennie wykonuje fragmenty wszystkich aktywnych zadań znajdujących się w pamięci.
### 2. Zmiany w sposobie pracy (Interaktywność)
- **Terminale:** Komunikacja z systemem odbywa się za pomocą terminali (klawiatura i ekran) podłączonych do jednostki centralnej.
- **Czas odpowiedzi:** Dzięki bardzo szybkiemu przełączaniu zadań (zanim użytkownik zdąży zauważyć opóźnienie), system na bieżąco reaguje na polecenia z klawiatury.
- **Iluzja wyłączności:** Wielu użytkowników może pracować na jednej maszynie w tym samym czasie, a każdy z nich ma techniczne odczucie posiadania komputera na wyłączność.
### 3. Nowe zadania i wymagania Systemu Operacyjnego
- **Sprzętowy Zegar Przerwań:** Implementacja wywłaszczania wymaga wsparcia sprzętowego. Zegar sprzętowy generuje cykliczne przerwania, które oddają kontrolę z powrotem do SO po upływie kwantu czasu.
- **Wirtualizacja procesora (Przełączanie kontekstu):** SO nieustannie zrzuca i ładuje stan rejestrów procesora dla poszczególnych zadań, tworząc logiczne, niezależne środowiska wykonawcze dla procesów.
- **Wymiana zadań (Swapping):** Z powodu ograniczonej wielkości pamięci RAM operacyjnej, SO dynamicznie przenosi (wymienia) nieaktywne bloki pamięci procesów na dysk twardy, zwalniając miejsce dla procesów aktualnie realizowanych.
- **Zarządzanie plikami i uprawnieniami:** Równoczesna praca wielu osób wymusiła stworzenie struktury systemu plików chroniącej dane użytkowników przed nieuprawnionym dostępem i modyfikacją z poziomu innych procesów.
- **Synchronizacja i komunikacja:** SO musi dostarczać mechanizmy pozwalające procesom na bezpieczne przekazywanie sobie informacji i synchronizację dostępu do współdzielonych zasobów.

> **Klucz do zrozumienia: Różnica między wieloprogramowością a wielozadaniowością**
> - **Wieloprogramowość (Era wsadowa):** System przełącza zadania wyłącznie w momencie wystąpienia operacji wejścia/wyjścia. Głównym celem jest maksymalna utylizacja (brak przestojów) procesora.
> - **Wielozadaniowość (Time-sharing):** System wymusza przełączanie zadań co określony czas (wywłaszczanie). Głównym celem jest zapewnienie interaktywności i krótkiego czasu odpowiedzi systemu dla użytkownika.



### Główne korzyści z wielozadaniowości

Wprowadzenie tego modelu na zawsze zmieniło informatykę. Główne korzyści to:

- **Interaktywność (Koniec z czekaniem):** Użytkownik przestał oddawać karty perforowane operatorowi i czekać dobę na wydruk. Mógł wreszcie wpisywać kod na terminalu, uruchamiać go, widzieć wynik natychmiast na ekranie i na bieżąco go poprawiać.
    
- **Sprawiedliwy podział zasobów:** Dzięki sztywnym kwantom czasu i wywłaszczaniu, żaden wadliwy program (nawet taki w nieskończonej pętli) nie zablokuje całego komputera. Każdy użytkownik ma zagwarantowany swój wycinek czasu maszyny.
    
- **Wielodostęp (Multi-user) i oszczędność:** Zamiast kupować 50 drogich komputerów dla 50 pracowników, firma kupowała jeden potężny superkomputer do piwnicy oraz 50 tanich terminali (same ekrany z klawiaturą, bez procesorów). System w pełni izolował ich pracę od siebie.
    
- **Likwidacja wąskich gardeł natury ludzkiej:** Ludzie czytają z ekranu i piszą na klawiaturze bardzo wolno z perspektywy maszyny. W systemie podziału czasu procesor nie marnuje cennych cykli na czekanie, aż dany użytkownik wciśnie "Enter" – w tych ułamkach sekund wykonuje miliony operacji dla innych, aktywnych w tym momencie użytkowników.

Praktyczny przykład pracy wielu użytkowników na jednej maszynie najlepiej obrazuje era **Mainframe’ów** (dużych komputerów centralnych) i tzw. **"Głupich terminali"** (ang. *dumb terminals*).


### Uzupełnienie: Mechanika przełączania kontekstu i utraty procesora
- **Fizyczne kroki przełączania kontekstu:** Wirtualizacja procesora to w praktyce bezpośrednia operacja na strukturach **PCB (Blokach Kontrolnych Procesu)** (zobacz [[Tablica procesów, PCB]]). Gdy system wywłaszcza zadanie, jądro (kernel) wykonuje sprzętowy zrzut rejestrów procesora do struktury PCB tego zadania, wybiera z pamięci PCB kolejnego zadania i ładuje z niego wartości z powrotem do rejestrów.
- **Dwa powody utraty procesora:** Proces opuszcza procesor z dwóch odmiennych przyczyn:
    1. **Asynchronicznie (Wymuszenie):** Upłynął przydzielony kwant czasu. Sprzętowy zegar generuje przerwanie i brutalnie przerywa obliczenia.
    2. **Synchronicznie (Dobrowolne zrzeczenie - operacje I/O):** Jeśli proces zażąda powolnej operacji wejścia-wyjścia (np. odczyt pliku) **zanim** upłynie jego kwant czasu, nie blokuje procesora. Zostaje przeniesiony w stan oczekiwania, a SO natychmiast dokonuje przełączenia kontekstu na inny gotowy proces, oszczędzając resztę niewykorzystanego czasu.

![[Pasted image 20260518185607.png]]

---

## Przykład: Praca w biurze projektowym (Lata 70.)

Wyobraź sobie dużą salę, w której siedzi trzech inżynierów: Adam, Barbara i Cezary.
### 1. Konfiguracja sprzętowa ("Jeden komputer, wiele klawiatur")
* **Jednostka Centralna (Mainframe):** W oddzielnym, klimatyzowanym pomieszczeniu stoi jedna potężna maszyna. To tam znajduje się jedyny procesor (CPU), cała pamięć RAM i dyski twarde.
* **Terminale:** Na biurkach Adama, Barbary i Cezarego stoją tylko terminale. Terminal to w tamtych czasach jedynie monitor i klawiatura – nie ma on własnego procesora ani dysku. Jest połączony kablem bezpośrednio z Mainframem.

### 2. Proces współdzielenia w ułamku sekundy
Załóżmy, że system operacyjny stosuje kwant czasu wynoszący **10 ms**.
1. **Adam** pisze kod w języku Fortran. Wciska klawisz. System operacyjny (SO) otrzymuje sygnał, przydziela Adamowi 10 ms procesora, aby wyświetlić literę na jego ekranie i przetworzyć składnię.
2. **Barbara** w tym samym czasie uruchomiła skomplikowane obliczenia wytrzymałościowe. Gdy czas Adama się kończy, SO przerywa jego zadanie, zapisuje stan i daje kolejne 10 ms procesora Barbarze, aby wykonała kilka tysięcy operacji matematycznych.
3. **Cezary** właśnie czyta wyniki na swoim ekranie. Ponieważ nic nie wpisuje, SO zauważa, że Cezary "czeka", i oddaje jego kwant czasu Barbarze, aby jej obliczenia skończyły się szybciej.


## Dlaczego to rozwiązanie wygrało? (Korzyści ekonomiczne)

Wspomniana przez Ciebie analogia do firmy kupującej jeden komputer zamiast wielu wynikała z twardej ekonomii tamtych lat:
* **Koszt sprzętu:** W 1970 roku procesor i pamięć RAM były astronomicznie drogie. Firma nie mogła kupić trzech komputerów. Kupowała więc jeden "mózg" i trzy tanie "końcówki" (terminale).
* **Efektywność (Marnotrawstwo czasu człowieka):** Człowiek jest dla procesora niezwykle wolny. Gdy Adam zastanawia się nad kolejną linią kodu przez 5 sekund, dla procesora mija "wieczność" (miliardy cykli). Dzięki wielozadaniowości, w trakcie tych 5 sekund namysłu Adama, procesor może obsłużyć Barbarę, Cezarego i 20 innych osób.
* **Wspólne zasoby:** Wszyscy użytkownicy mają dostęp do tego samego systemu plików na dysku Mainframe'a, co ułatwia współpracę nad jednym projektem.

### Podsumowanie techniczne
System operacyjny działa tutaj jak **sprawiedliwy zarządca** (analogia do rządu ze slajdów). Nie wykonuje on pracy za użytkowników, ale tworzy środowisko, w którym Adam, Barbara i Cezary mogą odnieść wrażenie, że mają maszynę tylko dla siebie, podczas gdy w rzeczywistości błyskawicznie się nią wymieniają.

 
![[Screencast from 2026-05-13 20-11-39.webm]]
