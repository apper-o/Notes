Odwrotna tablica stron to radykalna zmiana podejścia do problemu skalowalności w zarządzaniu pamięcią. Zamiast tworzyć osobną tablicę stron dla przestrzeni adresowej **każdego procesu**, system operacyjny utrzymuje tylko jedną, globalną tablicę, której struktura odpowiada fizycznej pamięci RAM.
### Struktura danych
Kluczowa zasada tej metody brzmi: **Rozmiar tablicy zależy od wielkości fizycznej pamięci RAM, a nie od wirtualnej przestrzeni adresowej procesów**.
- Istnieje dokładnie **po jednej pozycji (wpisie) dla każdej fizycznej ramki** w pamięci operacyjnej.
- Skoro tablica śledzi ramki, a nie strony, wpis pod indeksem `i` opisuje zawartość $i$-tej ramki fizycznej.
- Każda pozycja w tablicy musi zatem jednoznacznie identyfikować, co się w danej ramce znajduje, składając się z dwóch elementów:
    1. **Numeru strony (`s`):** Numer logicznej strony przechowywanej w danej ramce.
    2. **Identyfikatora procesu (`pid`):** Informacja o tym, do którego konkretnie procesu (ASID) należy ta strona.
### Sprzętowy algorytm translacji
Aby to rozwiązanie zadziałało, struktura adresu logicznego generowanego przez procesor ulega zmianie. Składa się on teraz z trzech elementów: `[ pid | s | o ]` (Identyfikator procesu, Numer strony, Przesunięcie).
![[Pasted image 20260601185621.png]]
Translacja (widoczna na schemacie) przebiega następująco:
1. **Odwołanie:** Procesor generuje żądanie dostępu, podając sprzętowi parę `(pid, s)`.
2. **Przeglądanie tablicy:** Jednostka MMU nie może już użyć numeru strony jako bezpośredniego indeksu tablicy. Zamiast tego musi **przeszukiwać** odwrotną tablicę stron.
3. **Wyszukiwanie dopasowania:** Sprzęt sekwencyjnie sprawdza kolejne wpisy, szukając takiego, w którym zapisana para `(pid, s)` idealnie odpowiada żądaniu.
4. **Złożenie adresu fizycznego:**
    - Po znalezieniu pasującego wpisu, sprzęt odczytuje **indeks tego wpisu w tablicy** (oznaczony na schemacie jako `r`). Ten indeks jest w rzeczywistości szukanym numerem fizycznej ramki.
    - Numer ramki `r` jest łączony z przesunięciem `o`, tworząc ostateczny adres fizyczny (kierowany do pamięci RAM).
### Optymalizacja wydajności
Zasadniczą wadą klasycznej odwrotnej tablicy stron jest drastyczny spadek wydajności – przeszukiwanie liniowe całej tablicy ramek przy każdym dostępie do pamięci jest nieakceptowalne czasowo.
Aby rozwiązać ten problem, architekci sprzętu rutynowo stosują **haszowanie zrealizowane sprzętowo**. Żądana para `(pid, s)` jest przepuszczana przez układ funkcji haszującej, która natychmiast wskazuje prawdopodobną pozycję ramki w tabeli, redukując konieczność pełnego skanowania.