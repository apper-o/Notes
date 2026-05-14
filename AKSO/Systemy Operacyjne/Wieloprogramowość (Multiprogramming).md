
### Koncepcja i zasada działania
- **Skok jakościowy:** Wieloprogramowość to ewolucja pojęć spoolingu. Ponieważ w systemie było coraz więcej pamięci RAM, zaczęto z niej w pełni korzystać.
- **Wiele zadań w RAM:** Planista zadań wprowadza (ładuje) do pamięci operacyjnej nie jedno, ale **kilka zadań jednocześnie**. Pamięć komputera staje się podzielona na partycje, z których każda trzyma osobny program użytkownika.
- **Ciągłość pracy CPU:** System Operacyjny (SO) wybiera z puli w RAM jedno zadanie i przekazuje mu procesor.
- **Kluczowa optymalizacja (Reakcja na I/O):** Jeśli aktualnie wykonywane zadanie (Zadanie A) musi nagle poczekać na powolną operację (np. oczekuje na wczytanie rekordu z dysku lub czytnika kart), zamiast czekać na powolny sprzęt w bezczynności, **SO natychmiast  przekazuje kontrolę nad procesorem Zadaniu B**, które jest już załadowane do pamięci i gotowe do obliczeń. Cel jest prosty: dopóki w pamięci znajduje się _cokolwiek_ do zrobienia, drogi procesor nie ma prawa marnować ani jednego cyklu na bezczynność.

### Podział ról Planistów
Wprowadzenie wieloprogramowości wymagało rozszczepienia "Planisty" na dwa osobne i wyspecjalizowane mechanizmy wewnątrz systemu operacyjnego:
- **Planowanie zadań (Job scheduling / Długoterminowe):** Działa powoli. Przegląda ogromną pulę zadań zgromadzonych na dysku twardym i na tej podstawie decyduje, _które z nich w ogóle zasługują na to, aby zostać przeniesione z dysku do drogocennej pamięci RAM_.
- **Planowanie przydziału procesora (CPU scheduling / Krótkoterminowe):** Działa błyskawicznie (w milisekundach). Obserwuje wyłącznie tę małą, elitarną pulę zadań, które już znajdują się w RAM, i dynamicznie przerzuca moc procesora pomiędzy nimi (zawsze gdy któreś z nich się zablokuje oczekując na sprzęt).

### Nowe zadania, wyzwania i obowiązki Systemu Operacyjnego
Utrzymanie w pamięci kilku potencjalnie błędnie napisanych programów naraz wymusiło wprowadzenie rygorystycznych mechanizmów:
- **Zarządzanie Pamięcią (Memory Management):** SO musi pilnować, gdzie fizycznie w układach RAM zaczyna się i kończy dany program, oraz translokować ich adresy pamięci.
- **Sprzętowa ochrona pamięci:** SO przejmuje twardą, dyktatorską kontrolę. Sprzęt **MMU - Memory Management Unit** musi fizycznie blokować próby odczytu/zapisu pamięci należącej do innego zadania, aby uniknąć wzajemnego nadpisywania się programów i zawieszenia całego systemu.
- **Zarządzanie zasobami (Urządzenia peryferyjne):** Jeśli Zadanie A i Zadanie B spróbują jednocześnie użyć drukarki, powstanie chaos (litery się wymieszają). SO musi być wyłącznym strażnikiem sprzętu i przyznawać programom dostęp na wyłączność.
- **Problemy współbieżności:** Pojawiają się zupełnie nowe zagrożenia znane z dzisiejszej informatyki – np. **zakleszczenia (deadlocks)**, gdzie program A czeka na zasób używany przez program B, a program B czeka na zasób używany przez program A.

> **Klucz do zrozumienia: Przeplatanie (Concurrency) a nie Równoległość (Parallelism)**
> To absolutnie kluczowe: w tradycyjnym systemie wieloprogramowym (z jednym rdzeniem) zadania **nigdy nie wykonują się fizycznie w tym samym ułamku sekundy**. System niezwykle szybko _przeplata_ ich wykonanie w czasie, skacząc od zadania do zadania w momencie przerw w I/O. Z punktu widzenia ludzkiego oka maszyna wykonuje 5 programów naraz, ale na poziomie fizyki elektronu, procesor zawsze obsługuje dokładnie jeden strumień rozkazów.
> Ponadto, w tym systemie użytkownik **wciąż nie miał interaktywnego dostępu**. Przełączanie odbywało się wyłącznie na bazie wymuszonego czekania na sprzęt w tle.