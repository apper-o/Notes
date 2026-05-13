### Systemy rozproszone
- **Architektura:** Składają się z procesorów, które są ze sobą **luźno związane**.
- **Komunikacja:** Jednostki wymieniają dane wyłącznie poprzez **łącza komunikacyjne** (np. sieć lokalną lub Internet).
- **Zasoby:** Każdy procesor posiada własną, **lokalną pamięć** oraz niezależny **lokalny zegar**.

> **Klucz do zrozumienia:** W przeciwieństwie do systemów wieloprocesorowych (gdzie procesory dzielą tę samą pamięć RAM i zegar), w systemach rozproszonych każda maszyna jest fizycznie oddzielnym bytem. Współpracują one jednak tak ściśle, że użytkownik końcowy może odnieść wrażenie pracy z jednym, potężnym systemem.

---

## Systemy wbudowane (Embedded Systems)
- **Charakterystyka:** Są to **wyspecjalizowane systemy** przeznaczone do nadzorowania i sterowania pracą konkretnych urządzeń.
- **Budowa:** Cechują się bardzo ścisłą **interakcją oprogramowania i sprzętu** (często oprogramowanie jest nierozerwalnie połączone z konkretnym układem scalonym).

> **Klucz do zrozumienia:** System wbudowany nie jest komputerem ogólnego przeznaczenia (jak Twój laptop). Jest zaprojektowany do wykonywania jednego, konkretnego zadania wewnątrz większego urządzenia – np. sterownik w pralce, system ABS w samochodzie czy oprogramowanie w smart-opasce.

---

## Systemy czasu rzeczywistego (Real-Time Systems)

- **Definicja:** Systemy działające pod wpływem **ścisłych więzów czasowych**. O poprawności ich działania decyduje nie tylko poprawny wynik logiczny, ale również czas, w jakim został on dostarczony.
    
- **Podział:**
    
    - **„Sztywne” (Hard real-time):** Systemy, w których jakiekolwiek spóźnienie jest traktowane jako krytyczna awaria całego układu (np. sterowanie reaktorem, systemy hamulcowe).
        
    - **„Miękkie” (Soft real-time):** Systemy, w których spóźnienie powoduje obniżenie jakości usługi, ale nie skutkuje katastrofą (np. transmisja wideo, gry online).
        

> **Klucz do zrozumienia:** Najważniejszą cechą tych systemów nie jest „szybkość”, lecz **determinizm**. System musi dawać gwarancję, że zareaguje na zdarzenie (np. zderzenie samochodu) w przewidywalnym, maksymalnym czasie (np. 10 ms na odpalenie poduszki powietrznej).

---

Czy chcesz, abym zestawił te wszystkie typy systemów w jednej tabeli porównawczej, co mogłoby pomóc w ich końcowym rozróżnieniu przed nauką?

# Do rozbudowania te notatki