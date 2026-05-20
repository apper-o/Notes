Z punktu widzenia algorytmów szeregowania i utylizacji zasobów, procesy dzielimy na dwie fundamentalne kategorie, w zależności od tego, jaki zasób stanowi dla nich główne "wąskie gardło".

## 1. Procesy ograniczane przez wejście-wyjście (I/O-bound)
- **Charakterystyka:** Proces tego typu spędza zdecydowaną większość swojego życia w stanie "Wstrzymany" (oczekując na dysk, sieć lub interakcję użytkownika).
- **Wzorzec faz:** Składa się z bardzo **krótkich faz procesora** (CPU bursts) przeplatanych długimi okresami oczekiwania na I/O. Proces wykonuje kilka instrukcji, po czym natychmiast dobrowolnie zrzeka się procesora.
- **Przykłady:** Edytory tekstu (czekają na klawiaturę), przeglądarki internetowe (czekają na sieć), proste programy kopiujące pliki (czekają na dysk).

## 2. Procesy ograniczane przez procesor (CPU-bound)
- **Charakterystyka:** Proces ten zajmuje się intensywnymi obliczeniami matematycznymi lub logicznymi. Pożąda ciągłego dostępu do układu CPU, a żądania dostępu do urządzeń zewnętrznych wykonuje sporadycznie.
- **Wzorzec faz:** Charakteryzuje się bardzo **długimi fazami procesora**. Z reguły taki proces rzadko oddaje procesor dobrowolnie – niemal zawsze pracuje aż do wyczerpania przydzielonego mu kwantu czasu i musi być brutalnie wywłaszczony przez przerwanie zegarowe.
- **Przykłady:** Kompilatory dużych projektów, renderowanie grafiki 3D, uczenie modeli sztucznej inteligencji, obliczenia kryptograficzne.
    

> **Klucz do zrozumienia: Balans systemu (Zadanie planisty)**
> Podział ten jest krytyczny dla _szeregowania długoterminowego_. Idealny system operacyjny stara się utrzymać w pamięci zbalansowaną mieszankę procesów obu typów.
> - Jeśli w systemie będą działać **tylko procesy I/O-bound**, to urządzenia (dyski, karty sieciowe) będą przeciążone, ale główny procesor będzie stał bezczynnie, marnując cenne cykle.
> - Jeśli włączymy **tylko procesy CPU-bound**, procesor będzie utylizowany w 100%, ale urządzenia I/O będą bezczynne, a system całkowicie straci interaktywność z użytkownikiem.
> Umiejętne przeplatanie krótkich faz I/O-bound z długimi CPU-bound gwarantuje optymalne wykorzystanie całego komputera.

