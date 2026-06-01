Mechanizm ten jest kluczowym elementem implementacji pamięci wirtualnej. Opiera się na zasadzie, że strony procesu są przechowywane w pamięci pomocniczej (na dysku) i wczytywane do pamięci operacyjnej (RAM) tylko wtedy, gdy zajdzie taka faktyczna potrzeba. Mechanizm jest całkowicie przezroczysty dla użytkownika.
### Struktura tablicy stron i bit poprawności
W modelu na żądanie wpis w tablicy stron może wskazywać na dwie różne lokalizacje, a o jego interpretacji decyduje **bit poprawności odwołania** (_valid bit_):
- **Bit ustawiony (1):** Strona znajduje się fizycznie w pamięci RAM. Wpis przechowuje numer ramki.
- **Bit nieustawiony (0):** Strony nie ma w pamięci operacyjnej (znajduje się na dysku) lub adres nie należy do przestrzeni logicznej procesu. Wpis przechowuje adres dyskowy strony.
### Obsługa błędu braku strony (Page Fault)
Gdy procesor generuje odwołanie do strony, która nie znajduje się w RAM, sprzętowa jednostka MMU natrafia na nieustawiony bit poprawności i natychmiast generuje przerwanie sprzętowe: **błąd braku strony** (_page fault_).
Rozpoczyna się wtedy procedura obsługi realizowana przez System Operacyjny (SO):
1. **Odwołanie (Żądanie procesora)**: Uruchomiony proces wykonuje instrukcję zapisu do pamięci (widoczne na schemacie jako `store`). Instrukcja ta odwołuje się do konkretnego adresu logicznego (wirtualnego).
2. **Wykrycie braku strony (Sprzęt)**: Jednostka MMU procesora bierze numer strony z adresu logicznego i sprawdza odpowiadający mu wpis w **tablicy stron** (mała tabela na środku).
	- Trafia na wpis oznaczony literą **`n`** (co oznacza stronę nieważną / nieobecną w RAM – bit poprawności wynosi 0).
	- Sprzęt natychmiast przerywa wykonywanie programu i generuje sprzętowy wyjątek: **brak strony** (_page fault_), przekazując kontrolę do jądra systemu operacyjnego.
3. **Interwencja Systemu Operacyjnego**: Do akcji wkracza **SO** (reprezentowany przez kwadrat na górze):
	- Odczytuje z wpisu tablicy stron **adres dyskowy** (informację, gdzie ta strona została zrzucona na dysku).
	- Lokalizuje fizyczne położenie brakujących danych na dysku twardym (duży pionowy prostokąt po prawej stronie).
4. **Sprowadzenie strony (Transfer I/O)**: System operacyjny znajduje wolne miejsce (ramkę) w fizycznej pamięci RAM (pionowy prostokąt z prawej-środkowej strony). Następnie inicjuje powolny transfer wejścia-wyjścia, kopiując żądaną stronę z dysku bezpośrednio do tej wolnej fizycznej ramki.
5. **Uaktualnienie tablicy stron**: Gdy kopiowanie dobiegnie końca, SO wraca do tablicy stron procesu.
	- Wpisuje do niej numer fizycznej ramki, do której właśnie trafiły dane.
	- Zmienia flagę **`n`** na ważną (bit poprawności zmienia się na 1). Strona oficjalnie znajduje się już w pamięci operacyjnej.
6. **Wznowienie rozkazu**: System operacyjny oddaje kontrolę procesorowi i nakazuje mu **wznowienie wykonania dokładnie tej samej instrukcji `store`**, która na samym początku wywołała błąd. Tym razem MMU sprawdzi tablicę stron, zobaczy, że bit poprawności jest ustawiony, odczyta numer ramki i pomyślnie zapisze dane w RAM-ie – proces przebiegnie już całkowicie sprzętowo i bez przeszkód.

![[Pasted image 20260601192502.png]]
### Wydajność stronicowania na żądanie
Błąd braku strony jest operacją skrajnie obciążającą system, ponieważ operacje dyskowe są rzędy wielkości wolniejsze od dostępu do RAM.
**Przykład obliczeniowy:**
Niech czas zwykłego dostępu do RAM wynosi $100\text{ ns}$, a średni czas obsługi błędu braku strony (I/O) wynosi $25\text{ ms}$ (czyli $25 \cdot 10^6\text{ ns}$).
Jeśli błąd braku strony występuje stosunkowo rzadko, np. raz na tysiąc odwołań (prawdopodobieństwo $0{,}001$), efektywny czas dostępu do pamięci wynosi:
$$0{,}001 \cdot 25 \cdot 10^6\text{ ns} + 0{,}999 \cdot 100\text{ ns} \approx 25099{,}9\text{ ns}$$
**Wniosek:** Nawet przy błędzie zdarzającym się co tysięczny dostęp, system działa ponad **250 razy wolniej**. Aby ograniczyć spadek wydajności do akceptowalnego poziomu (np. 10%), błąd braku strony może występować maksymalnie raz na około 2,5 miliona dostępów.
### Problem braku wolnych ramek i zastępowanie stron
Kiedy wystąpi błąd braku strony, a cała pamięć fizyczna jest już zajęta, system operacyjny musi zwolnić jedną z zajętych ramek.
- **Algorytmy zastępowania stron:** SO decyduje, która ramka zostanie zwolniona ("ofiara"). Służą do tego wyspecjalizowane algorytmy, takie jak FIFO, LRU (_Least Recently Used_), MFU (_Most Frequently Used_) czy algorytm optymalny.
- **Bit modyfikacji (Dirty bit):** Przed usunięciem ofiary z pamięci RAM, SO musi określić, czy jej zawartość wymaga kosztownego zapisu z powrotem na dysk twardy. Wykorzystuje do tego sprzętowy bit modyfikacji. Jest on ustawiany automatycznie przez sprzęt w momencie jakiejkolwiek modyfikacji (zapisu) danych na stronie. System operacyjny zapisuje na dysk wywłaszczaną stronę **tylko i wyłącznie** wtedy, gdy bit ten jest ustawiony.