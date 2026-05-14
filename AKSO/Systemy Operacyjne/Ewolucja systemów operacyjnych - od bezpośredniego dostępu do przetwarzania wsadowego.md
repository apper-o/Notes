### 1. Era maszyn jednoprocesorowych i bezpośredniego dostępu (Lata 40. i 50. XX w.)

**Koncepcja (Teoria):**
- **Pełna kontrola:** Użytkownik musiał rezerwować czas maszyny i miał komputer na wyłączność.
- **Minimalna rola SO:** System operacyjny był w tym czasie skrajnie prosty. Jego jedynym zadaniem było załadowanie programu użytkownika do wykonania.
- **Niska wydajność procesora:** Wykonanie programu poprzedzało długotrwałe, ręczne przygotowanie sprzętu, co skutkowało bardzo krótkimi okresami faktycznego wykorzystania procesora.

**Praktyka (Jak to wyglądało fizycznie?):**

- **Sam na sam z maszyną:** Programista był sam w klimatyzowanej sali wielkości boiska. Komputer przed pracą wymagał często fizycznego resetu zasilania.
- **Bootstrapping ("z palca"):** Pamięć RAM była całkowicie pusta. Programista musiał stanąć przed konsolą z mechanicznymi przełącznikami i wklepać pierwsze kilkanaście instrukcji w kodzie binarnym. Dopiero te instrukcje mówiły procesorowi: "teraz uruchom czytnik papierowej taśmy".
- **Krytyczne awarie:** Jeśli program wpadł w nieskończoną pętlę, komputer zawieszał się fizycznie, a programista musiał go zatrzymać fizycznym przyciskiem "STOP" na obudowie.

> **Klucz do zrozumienia: Architektura "Bare metal"**
> W tym okresie nie istniało pojęcie podziału na "tryb jądra" (zastrzeżony dla systemu) i "tryb użytkownika". Program był jedynym władcą sprzętu i nie było żadnej sprzętowej ochrony przed krytycznymi błędami.

### 2. Narodziny przetwarzania wsadowego i systemu rezydentnego (Lata 60. XX w.)

**Koncepcja (Teoria):**
- **Utrata dostępu i Operator:** Użytkownik traci bezpośredni dostęp do komputera. Pojawia się pośrednik – wyspecjalizowany operator.
- **Wsady (Batches):** Powstaje mechanizm grupowania podobnych zadań w tzw. wsady, aby zoptymalizować czas działania sprzętu.
- **Nowa funkcja SO (System Rezydentny):** Główną rolą SO staje się przełączanie wykonania między zadaniami. System ten przebywa na stałe w pamięci operacyjnej komputera. Po zakończeniu jednego zadania, sterowanie automatycznie wraca do SO, który natychmiast ładuje kolejne.

**Praktyka (Jak to wyglądało fizycznie?):**
- **Dziurkowanie kodu:** Programista pisał kod na papierze ołówkiem, a następnie na maszynie (tzw. dziurkarce) wybijał go na setkach tekturowych kart perforowanych (jedna linijka kodu = jedna karta).
- **Okienko podawcze:** Ciężkie pudełko z kartami zanoszono do okienka i oddawano Operatorowi. Ewentualny błąd zmuszał programistę do bezwzględnego czekania w kolejce na nowy przebieg.
- **Rola Operatora:** Operator dokładał na górę stosu specjalne karty, ładował całość do głośnego czytnika mechanicznego. Jeśli zadanie wymagało kompilatora, operator musiał pobiec do archiwum, wziąć ciężką taśmę magnetyczną i fizycznie nałożyć ją na odpowiedni napęd.
- **Odbiór wyników:** Wyniki trafiały na bardzo głośne drukarki wierszowe. Programista odbierał wydruk z przegródki często dopiero następnego dnia.

> **Klucz do zrozumienia: JCL i Ochrona Pamięci**
> Skąd prosty system rezydentny wiedział, co ma zrobić z kartami? Dzięki kartom sterującym (JCL - _Job Control Language_), które operator kładł na górze stosu (np. polecenie `$LOAD_FORTRAN`). Co więcej, ponieważ SO działał teraz w pamięci RAM obok programów użytkownika, **pojawiła się absolutna konieczność sprzętowej ochrony pamięci**, aby błędny kod nie nadpisał samego systemu operacyjnego.

### 3. Problem wąskiego gardła i praca w trybie pośrednim

**Koncepcja (Teoria):**
- **Wąskie gardło I/O (Wejścia/Wyjścia):** Wykonywał się nadal tylko jeden program naraz, a ogromnym problemem stała się drastyczna różnica prędkości. Urządzenia mechaniczne (czytniki kart) pracowały bardzo wolno (dziesiątki Hz), podczas gdy procesor liczył miliony operacji na sekundę (MHz). Procesor ciągle musiał czekać.
- **Praca w trybie pośrednim (Offline processing):** Aby odciążyć główny, drogi procesor, wprowadzono architekturę opartą na podziale ról: wolne urządzenia obsługuje "procesor pomocniczy", a czyste obliczenia wykonuje "komputer główny".

**Praktyka (Jak to wyglądało fizycznie?):**
- Mniejszy, tani komputer odczytywał powoli karty perforowane i zapisywał te dane na szybkiej taśmie magnetycznej.
- Operator **fizycznie wyciągał tę taśmę i niósł ją do potężnego komputera głównego**.
- Komputer główny błyskawicznie "połykał" zadania z szybkiej taśmy, obliczał je i zapisywał wyniki na kolejną taśmę.
- Tę drugą taśmę operator znów fizycznie przenosił do małego komputera, który powoli drukował wyniki na papierze.

> **Klucz do zrozumienia: Fizyczny "Sneakernet" a narodziny Spoolingu**
> To właśnie to ciągłe, ręczne przenoszenie taśm z miejsca na miejsce wymusiło kolejny krok w ewolucji – **Spooling**. Spooling wyeliminował potrzebę noszenia taśm, wykorzystując jeden wspólny dysk twardy jako automatyczny bufor między wolnym czytnikiem a szybkim procesorem, wszystko w obrębie jednej maszyny.