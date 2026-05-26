# Usuwanie zakleszczeń (Deadlock Recovery)
Kiedy system operacyjny korzysta ze strategii detekcji zakleszczeń i pomyślnie wykryje martwy punkt (cykl w grafie), musi podjąć działania naprawcze w celu przywrócenia funkcjonalności. W teorii systemów operacyjnych wyróżnia się dwie główne metody siłowego rozerwania cyklu zakleszczenia.
### Kończenie (aburcja) procesów
Pierwsza strategia polega na fizycznym unicestwieniu procesów biorących udział w zakleszczeniu. Implementuje się ją w dwóch wariantach:
- **Podejście radykalne:** Natychmiastowe zabicie wszystkich procesów uwikłanych w cykl zakleszczenia. Jest to rozwiązanie błyskawiczne i gwarantujące usunięcie problemu, ale niezwykle kosztowne, ponieważ bezpowrotnie niszczy cały dotychczasowy postęp obliczeń tych procesów.
- **Podejście iteracyjne:** Zabijanie procesów pojedynczo i ponowne uruchamianie algorytmu detekcji po każdym zabójstwie. Proces ten powtarza się, aż cykl zostanie ostatecznie przerwany.

**Heurystyki wyboru ofiary:**
Przy podejściu iteracyjnym system musi zadecydować, w jakiej kolejności uśmiercać procesy, aby zminimalizować globalny koszt dla systemu. Pod uwagę bierze się następujące kryteria:
- **Priorytet:** W pierwszej kolejności usuwane są procesy o najniższym priorytecie systemowym.
- **Czas działania:** Preferuje się zabijanie procesów "młodych", które niedawno wystartowały, aby oszczędzić procesy działające od dawna (minimalizacja utraconego czasu CPU).
- **Zasoby:** Eliminowane są procesy, których śmierć uwolni najwięcej krytycznych zasobów potrzebnych do odblokowania pozostałych.
- **Typ procesu:** System chętniej zabija zadania wsadowe (batchowe, działające w tle, które można łatwo zrestartować) niż procesy interakcyjne (wymagające bezpośredniej reakcji użytkownika).
### Wywłaszczanie zasobów (Resource Preemption)
Druga strategia jest mniej destrukcyjna dla samych procesów. Polega na siłowym odebraniu przydzielonego zasobu jednemu procesowi i przekazaniu go innemu (temu, który na niego czeka).
Zastosowanie tej metody wymaga jednak architektonicznego rozwiązania trzech problemów:
- **Kryterium wyboru ofiary:** Podobnie jak przy zabijaniu procesów, system musi zoptymalizować wybór (np. odebrać zasób procesowi, który ma go od niedawna lub który łatwo można zatrzymać).
- **Wycofanie stanu (Rollback):** Proces, któremu siłą zabrano zasób, traci integralność swojego stanu. System operacyjny nie może go po prostu zignorować. Musi zawiesić ten proces, wycofać jego stan do bezpiecznego momentu w przeszłości (tzw. punktu kontrolnego - _checkpointu_) przed pobraniem zasobu i zrestartować go od tego momentu.
- **Ochrona przed zagłodzeniem (Starvation):** Jeśli algorytm optymalizacyjny zawsze wybiera jako ofiarę ten sam, konkretny proces (np. dlatego, że "kosztuje" to najmniej), proces ten utknie w martwym punkcie i nigdy nie ukończy pracy. Aby temu zapobiec, algorytm musi uwzględniać historię wywłaszczeń (np. dodając parametr liczby wycofań danego procesu do funkcji kosztu, by z każdym wywłaszczeniem stawał się "droższą ofiarą").