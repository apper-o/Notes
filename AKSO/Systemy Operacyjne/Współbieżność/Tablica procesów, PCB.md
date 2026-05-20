#### Tablica procesów (Process Table)
Tablica procesów to centralna struktura danych (tablica lub lista) utrzymywana przez jądro systemu operacyjnego (kernel). Służy do ewidencjonowania i zarządzania wszystkimi procesami aktualnie istniejącymi w systemie.
Struktura ta przechowuje wszystkie informacje administracyjne i stanowe o procesie, z jednym krytycznym wyjątkiem – **nie przechowuje samej przestrzeni adresowej** (czyli kodu i danych procesu znajdujących się w RAM).
**Blok Kontrolny Procesu (PCB - Process Control Block):** Pojedynczy element wewnątrz tablicy procesów. Każdy uruchomiony proces posiada dokładnie jeden przypisany mu PCB.

#### Typowa zawartość Bloku Kontrolnego Procesu (PCB)
Zawartość każdego PCB to wybrane składowe procesu, a zatem:
- **Stan procesu:** Informacja o bieżącym etapie cyklu życia procesu (np. _wykonywany_, _gotowy_, _oczekujący_).
- **Numer procesu (PID):** Unikalny identyfikator przydzielony przez system.
- **Licznik rozkazów:** Zapisany adres instrukcji, od której procesor musi wznowić pracę po przywróceniu procesu.
- **Rejestry:** Zrzut zawartości sprzętowych rejestrów procesora (stan układu w momencie wywłaszczenia procesu).
- **Rejestry zarządzania pamięcią:** Konfiguracja dla sprzętowej jednostki MMU (m.in. wskaźnik na początek tablicy stron danego procesu).
- **Deskryptory otwartych plików:** Zestawienie plików, z którymi proces aktualnie wchodzi w interakcję.

> **Klucz do zrozumienia: Rozmiar PCB a pamięć procesu**
> Dlaczego PCB nie przechowuje samej przestrzeni adresowej? Przestrzeń adresowa (kod, wczytane obrazy, ogromne bazy danych w RAM) może zajmować gigabajty. Samo PCB jest natomiast niezwykle małą strukturą o stałym rozmiarze (zazwyczaj rzędu kilkuset bajtów). Zamiast kopiować gigabajty danych, sekcja _"Rejestry zarządzania pamięcią"_ wewnątrz PCB trzyma jedynie **wskaźnik** (adres fizyczny) mówiący jednostce MMU, gdzie w głównej pamięci RAM zaczyna się pamięć tego procesu. Dzięki temu przełączanie kontekstu między procesami jest operacją błyskawiczną – system ładuje do procesora tylko te kilkaset bajtów metadanych z PCB.