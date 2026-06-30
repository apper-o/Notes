Translacja adresu to proces zamiany adresu logicznego (wygenerowanego przez uruchomiony program) na rzeczywisty adres fizyczny w pamięci RAM. Przebiega on według następującego schematu:
- **Realizacja sprzętowa:** Operacja ta jest wykonywana w całości przez dedykowany sprzęt wewnątrz procesora (jednostkę MMU). Jest to konieczne, aby zapewnić maksymalną szybkość przy każdym pojedynczym odwołaniu do pamięci.
- **Rola tablicy stron:** Tablica stron pełni funkcję mapy pośredniczącej, która przechowuje informacje o tym, gdzie w fizycznej pamięci znajdują się fragmenty pamięci logicznej.
- **Mechanizm zamiany:**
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



# Podział

**1. System Operacyjny (Oprogramowanie / Zarządca)**

Działa asynchronicznie, jako "strateg", przygotowując struktury danych dla sprzętu.

- **Zarządzanie pamięcią fizyczną:** Śledzi listę wolnych i zajętych ramek w pamięci RAM.
- **Tworzenie mapy (Tablicy Stron):** Przydziela pamięć dla nowo uruchomionego procesu i wypełnia jego tablicę stron poprawnymi odwzorowaniami ($s \rightarrow r$).
- **Przełączanie kontekstu (Context Switch):** Zapisuje adres bazowy tablicy stron aktywnego procesu do dedykowanego rejestru sprzętowego procesora (np. PTBR - _Page Table Base Register_). Jest to instrukcja dla sprzętu, gdzie szukać mapy.
- **Obsługa wyjątków (Page Fault):** Wybudza się tylko wtedy, gdy sprzęt zgłosi błąd braku strony. Odszukuje brakującą stronę na dysku, kopiuje ją do wolnej ramki w RAM, aktualizuje tablicę stron i instruuje procesor, aby powtórzył przerwaną instrukcję.

**2. Jednostka MMU (Sprzęt / Wykonawca)**

Działa synchronicznie w czasie rzeczywistym. Realizuje operację w całości sprzętowo, z pominięciem procesów oprogramowania, przy każdym pojedynczym dostępie do pamięci.

- **Przechwycenie adresu:** Odbiera adres logiczny wygenerowany przez rdzeń procesora (CPU).
    
- **Dekodowanie:** Wydziela z adresu ciąg bitów odpowiadający numerowi strony ($s$) oraz ciąg odpowiadający przesunięciu ($o$).
    
- **Translacja (Odczyt z mapy):** Wykorzystuje wskaźnik PTBR dostarczony wcześniej przez System Operacyjny, aby sprzętowo odszukać wpis dla strony $s$ w tablicy stron. Z wpisu tego odczytuje numer przypisanej ramki fizycznej ($r$).
    
- **Synteza:** Formuje docelowy adres fizyczny. Bity numeru strony ($s$) są podmieniane na bity numeru ramki ($r$). Bity przesunięcia ($o$) pozostają nietknięte.
    
- **Emisja na szynę:** Gotowy adres sprzętowy jest przesyłany bezpośrednio do kontrolera pamięci RAM, który dokonuje ostatecznego odczytu lub zapisu pod wskazanym fizycznym adresem.
    