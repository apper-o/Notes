## 1. Systemy rozproszone (Distributed Systems)
**Rozwiązanie problemu "braku mocy":** Powstają, gdy jedno urządzenie (nawet największy superkomputer) nie jest w stanie przetworzyć danych w sensownym czasie. Zadanie dzieli się na setki tańszych, połączonych siecią maszyn, które pracują pod jednym szyldem. Z perspektywy użytkownika końcowego system funkcjonuje i odpowiada jak jeden potężny komputer.

- **Architektura luźnego powiązania (Loosely coupled):** Węzły (poszczególne komputery) nie dzielą ze sobą żadnych fizycznych podzespołów. Nie ma wspólnej szyny danych ani wspólnego kontrolera pamięci.
- **Lokalne zasoby i brak globalnego zegara:** Każdy węzeł posiada własną, lokalną pamięć RAM i niezależny oscylator. Wymusza to stosowanie skomplikowanych algorytmów synchronizacji czasu przez sieć (np. NTP, algorytmy wektorowe) do ustalania poprawnej kolejności zdarzeń.
- **Komunikacja (Message Passing):** Ponieważ węzły nie mogą bezpośrednio odczytywać swoich zmiennych z RAM-u, wymiana danych odbywa się wyłącznie poprzez przesyłanie pakietów sieciowych. Stosuje się mechanizmy takie jak RPC (_Remote Procedure Call_), gdzie proces na maszynie A wywołuje funkcję wykonującą się fizycznie na procesorze maszyny B.
- **Odporność na awarie (Fault tolerance):** Eliminacja pojedynczego punktu awarii (_Single Point of Failure_). Odłączenie zasilania od jednego z węzłów roboczych nie zatrzymuje działania całości.
    
- **Przykłady zastosowań:**
    - Infrastruktura wielkich platform chmurowych i streamingowych (AWS, Netflix, Wyszukiwarka Google).
    - Trenowanie AI (potężne klastry GPU, gdzie wagi modelu są rozproszone).
    - Platformy edukacyjne: Serwer główny (np. SIO2, Szkopuł) jedynie przyjmuje Twój kod, a kompilację i testy na zestawach danych dystrybuuje do wielu niezależnych maszyn roboczych (_workerów_).

> **Klucz do zrozumienia: Przezroczystość (Transparency)**
> Oprogramowanie pośredniczące (_Middleware_) ukrywa fakt rozproszenia. Użytkownik lub programista otwiera plik/proces tak, jakby był na dysku lokalnym, a system operacyjny "pod spodem" mapuje to żądanie i pobiera dane z serwerów oddalonych o tysiące kilometrów.

---
## 2. Systemy wbudowane (Embedded Systems)
**Rozwiązanie problemu "cyfryzacji wszystkiego":** To wyspecjalizowane "komputery bez klawiatury i monitora", zintegrowane wewnątrz większych urządzeń w celu nadzorowania i sterowania ich pracą.
- **Skrajne ograniczenia sprzętowe:** Posiadają ułamek mocy obliczeniowej standardowych CPU. Pamięć RAM mierzona jest często w kilobajtach, a cały układ zoptymalizowany jest pod minimalny pobór prądu (zasilanie bateryjne).
- **Architektura pamięci i XIP (_eXecute In Place_):** Z reguły brak nośników magnetycznych/SSD. Oprogramowanie sprzętowe wgrane jest na stałe do pamięci ROM/Flash. Procesor potrafi odczytywać i wykonywać instrukcje maszynowe bezpośrednio z tego nośnika, pomijając ładowanie ich do RAM-u w celu oszczędności zasobów.
- **Brak ochrony i izolacji:** Cechują się ścisłą interakcją oprogramowania ze sprzętem. Ze względu na prostotę, układy te często nie posiadają jednostek MMU. Oznacza to brak podziału na tryb jądra i użytkownika – funkcje systemu oraz logika działania korzystają ze wspólnej, fizycznej przestrzeni adresowej.
    
- **Przykłady zastosowań:**
    - Elektronika użytkowa (routery Wi-Fi, pralki, mikrofalówki).
    - Urządzenia _wearables_: Zegarek sportowy (np. Garmin), zbierający sygnały z nadgarstka, obliczający tętno i synchronizujący tempo to klasyczny system wbudowany.
    - Motoryzacja (sterowniki wtrysku paliwa).

> **Klucz do zrozumienia: Dedykowana pętla kontrolna**
> 
> Komputer ogólnego przeznaczenia w trybie bezczynności czeka na dowolne polecenie. System wbudowany, natychmiast po otrzymaniu zasilania, uruchamia jedną, z góry zaprogramowaną i nierozerwalną pętlę nieskończoną (np. odczytaj czujnik $\rightarrow$ oblicz korektę $\rightarrow$ wyślij sygnał na silnik $\rightarrow$ powtórz). Nie ma możliwości zainstalowania lub "uruchomienia" na nim innej aplikacji.

---

## 3. Systemy czasu rzeczywistego (Real-Time Systems - RTS)

**Rozwiązanie problemu "spóźnienia":** Systemy dla purystów czasowych. Zwykły komputer ma prawo przymrozić działanie na ułamek sekundy (np. doczytując obszar ze swappa). RTS posiada inżynieryjny i matematyczny zakaz generowania nieprzewidywalnych opóźnień.

- **Zasada determinizmu:** O poprawności działania decyduje nie tylko wynik arytmetyczny, ale precyzyjny czas jego dostarczenia. Wynik dostarczony po przekroczeniu krytycznego progu czasowego (tzw. _deadline_) jest systemowo uznawany za całkowicie błędny.
- **Podział:**
    - **Sztywne (Hard RTS):** Przekroczenie terminu jest traktowane jako krytyczna awaria sprzętu, często grożąca niebezpieczeństwem (np. elektronika medyczna, awionika myśliwców, systemy ABS i wyzwalania poduszek powietrznych). Gwarantowany czas reakcji mierzony w ścisłych mikrosekundach.
    - **Miękkie (Soft RTS):** Spóźnienie nie powoduje katastrofy, jedynie obniża jakość realizowanej usługi (np. zgubienie klatek w transmisji wideo, lagi w serwerach gier wieloosobowych).
- **Mechanizmy SO gwarantujące czas reakcji:**
    - **Priorytety absolutne:** SO pozwala na pełne, natychmiastowe wywłaszczanie. Zgłoszenie przerwania z czujnika o najwyższym priorytecie bezwarunkowo przerywa każdy inny aktualnie wykonywany proces.
    - **Brak stronicowania dyskowego (_No Swapping_):** Aby uniknąć nieprzewidywalnych czasowo operacji I/O, pliki wymiany są wyłączone. Całość krytycznego kodu musi znajdować się i być zablokowana na stałe w najszybszej pamięci operacyjnej RAM.
        
- **Przykłady zastosowań:** Automatyka przemysłowa (maszyny tnące laserem w ruchu), serwery giełdowe klasy HFT (_High-Frequency Trading_).


> **Klucz do zrozumienia: Szybkość vs Przewidywalność**
> 
> Zwykły serwer SO jest zoptymalizowany pod kątem **przepustowości** – potrafi przetworzyć średnio np. 100 000 zadań na sekundę, jednak toleruje sytuację, w której pojedyncze zadanie utknie w kolejce na pełne 2 sekundy. System RTOS (_Real-Time Operating System_) nie bije rekordów wydajności arytmetycznej, ale dostarcza fizyczną gwarancję, że **każde** krytyczne zadanie procesor wykona w czasie nie dłuższym niż np. 15 milisekund, bez ani jednego wyjątku.