Translacja adresu to proces zamiany adresu logicznego (wygenerowanego przez uruchomiony program) na rzeczywisty adres fizyczny w pamięci RAM. Przebiega on według następującego schematu:
- **Realizacja sprzętowa:** Operacja ta jest wykonywana w całości przez dedykowany sprzęt wewnątrz procesora (jednostkę MMU). Jest to konieczne, aby zapewnić maksymalną szybkość przy każdym pojedynczym odwołaniu do pamięci.
- **Rola tablicy stron:** Tablica stron pełni funkcję mapy pośredniczącej, która przechowuje informacje o tym, gdzie w fizycznej pamięci znajdują się fragmenty pamięci logicznej.
- **Mechanizm zamiany (Krok po kroku):**
    1. **Procesor** generuje adres logiczny, z którego sprzętowo wyodrębniane są dwie części: **numer strony (`s`)** oraz **przesunięcie (`o`)**.
    2. Numer strony (`s`) służy jako indeks (wskaźnik) do odszukania odpowiedniego wpisu w **tablicy stron**.
    3. Z odnalezionego wpisu w tablicy odczytywany jest **numer ramki (`r`)**, czyli informacja o rzeczywistym położeniu strony w kości RAM.
    4. Ostateczny adres sprzętowy jest składany poprzez zastąpienie numeru strony (`s`) pobranym numerem ramki (`r`). Przesunięcie (`o`) pozostaje **bez zmian**, ponieważ wskazuje ono na konkretny bajt wewnątrz tej samej wielkości bloku.
    5. Złożony adres (`r` + `o`) trafia na szynę adresową **pamięci fizycznej**.

![[Pasted image 20260528192032.png]]

### Rola Systemu Operacyjnego (Zarządca danych)
System operacyjny **nie uczestniczy w samej translacji** pojedynczych adresów w locie – narzut obliczeniowy zabiłby wydajność komputera. SO występuje tu w roli stratega, który przygotowuje grunt dla sprzętu:
- **Tworzenie i zarządzanie tablicą stron:** To system operacyjny (kod oprogramowania) śledzi wolne ramki, alokuje pamięć i fizycznie wypełnia tablicę stron poprawnymi odwzorowaniami (`strona -> ramka`).
- **Przełączanie kontekstu:** Kiedy SO wznawia działanie danego procesu, ładuje adres początku jego tablicy stron do specjalnego sprzętowego rejestru bazowego (np. PTBR). To sygnał dla sprzętu: _"Dla tego procesu używaj tej konkretnej mapy"_.
- **Reagowanie na błędy (Page Fault):** Jeśli sprzęt natrafi na pusty wpis w tablicy (np. strona jest zrzucona na dysk), przerywa działanie i zgłasza sprzętowy wyjątek. Dopiero wtedy budzi się SO, który sprowadza brakującą stronę z dysku, aktualizuje tablicę i każe sprzętowi ponowić translację.
### Rola Sprzętu – Jednostka MMU (Wykonawca)
Sama operacja translacji (odczyt, podstawienie, wygenerowanie nowego adresu) jest **w całości procesem sprzętowym**. Wykonuje ją wbudowana w procesor jednostka zarządzania pamięcią (MMU – _Memory Management Unit_). Działa ona niezależnie od SO, zapewniając maksymalną, sprzętową szybkość przy każdym pojedynczym odwołaniu do pamięci.

