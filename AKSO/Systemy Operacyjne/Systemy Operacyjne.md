## 1. Jednoprocesorowe maszyny obliczeniowe (Lata 40. i 50. XX w.)
- **Sposób pracy:** Użytkownik musiał rezerwować czas maszyny, a komputer znajdował się całkowicie pod jego kontrolą.
- **Wydajność:** Wykonanie programu poprzedzało długotrwałe przygotowanie sprzętu (np. perforatory kart, czytniki taśmy). Skutkowało to bardzo krótkimi okresami faktycznego wykorzystania procesora.
- **Rola SO:** System operacyjny był w tym czasie bardzo prosty. Jego jedynym zadaniem było załadowanie programu użytkownika do wykonania.
## 2. Początki przetwarzania wsadowego i system rezydentny
- **Wprowadzenie operatora:** Użytkownik stracił bezpośredni dostęp do komputera. Programy, dane wejściowe oraz informacje o wymaganiach (_jobs_) były dostarczane wyspecjalizowanemu operatorowi (człowiek). 
- **Tworzenie wsadów:** Operator ręcznie grupował podobne zadania w tzw. _wsady_, co miało zoptymalizować proces ich uruchamiania.
- **Wyniki:** Wyniki działania programów były odbierane przez użytkownika na papierze po zakończeniu obliczeń.
- **Nowa funkcja SO:** Główną rolą systemu operacyjnego stało się przełączanie wykonania między poszczególnymi zadaniami.
- **Obecność w pamięci:** SO znajdował się na stałe w pamięci operacyjnej (stąd nazwa "rezydentny").
- **Cykl sterowania:** Początkowo sterowanie znajduje się w systemie. Następnie system przekazuje sterowanie do aktualnego zadania. Po zakończeniu zadania, sterowanie automatycznie wraca do systemu operacyjnego.
- **Zalety:** Komputer jest obsługiwany znacznie sprawniej, a czas potrzebny na przygotowanie programów do uruchomienia ulega skróceniu (co zmusza użytkowników do staranniejszego przygotowywania zadań).

## 4. Problem dysproporcji prędkości i dalsze usprawnienia
- **Wąskie gardło wejścia/wyjścia:** W omawianych systemach w dalszym ciągu wykonywał się tylko jeden program naraz. Poważnym problemem stała się różnica prędkości – urządzenia wejścia/wyjścia (czytniki) pracowały z częstotliwością rzędu dziesiątek herców, podczas gdy procesor liczył w megahertzach.
- **Automatyzacja:** Z czasem zautomatyzowano proces grupowania zadań o podobnych wymaganiach.
- **Praca w trybie pośrednim:** Wprowadzono architekturę, w której wolne urządzenia (czytnik, drukarka) były obsługiwane przez osobny "procesor pomocniczy", a właściwe obliczenia wykonywał "komputer główny". Pozwoliło to odciążyć główny procesor od powolnych operacji I/O.