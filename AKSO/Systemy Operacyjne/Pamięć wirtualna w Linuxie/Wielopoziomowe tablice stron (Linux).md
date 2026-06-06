Zarządzanie przestrzenią adresową w Linuksie opiera się na abstrakcyjnym, wielopoziomowym modelu tablic stron. Model ten funkcjonuje w warstwie niezależnej od sprzętu, co pozwala systemowi operacyjnemu na ujednolicone zarządzanie pamięcią niezależnie od używanej architektury procesora. W zależności od wersji jądra (od 2.6.x wzwyż), abstrakcja ta wykorzystuje 3, 4, a na najnowszych architekturach nawet 5 poziomów. Jeśli fizyczny sprzęt obsługuje mniejszą liczbę poziomów, warstwa zależna od sprzętu w jądrze emuluje brakujące poziomy.
### Architektura logiczna (Model 3-poziomowy)
Przestrzeń adresowa każdego procesu jest opisywana w jądrze przez strukturę `struct mm_struct`. Proces translacji adresu w modelu 3-poziomowym przechodzi przez następującą hierarchię:
1. **PGD (Page Global Directory):** Główny katalog stron. Pole `mm_struct->pgd` wskazuje na początek tej struktury. PGD zajmuje dokładnie jedną fizyczną ramkę w pamięci.
2. **PMD (Page Middle Directory):** Katalog pośredni. Każda _aktywna_ pozycja w PGD wskazuje na odpowiednią tablicę PMD, która również zajmuje jedną ramkę.
3. **PTE (Page Table Entry):** Właściwa tablica stron. Aktywne pozycje w PMD wskazują na tablice PTE. Z kolei każda aktywna pozycja w PTE zawiera adres fizyczny konkretnej ramki pamięci, do której rzutowana jest strona logiczna.

## 2. Implementacja sprzętowa: 32-bitowy x86 (bez PAE)
Model abstrakcyjny Linuksa musi zostać zmapowany na fizyczne możliwości procesora. W klasycznej architekturze x86 (32-bitowej, bez rozszerzenia Physical Address Extension), sprzętowy układ MMU wspiera jedynie **2 poziomy** stronicowania.

Linux radzi sobie z tym, odpowiednio konfigurując swój 3-poziomowy model:

- **Rozmiar strony:** $4 \text{ KiB}$, co odpowiada $12$ bitom przesunięcia (offsetu).
    
- **Pojemność tablic:** Pozycje w PGD, PMD i PTE mają rozmiar 4 bajtów. Jedna ramka ($4096 \text{ B}$) mieści więc dokładnie $1024$ pozycje.
    
- **Emulacja PMD:** Ponieważ sprzęt "nie rozumie" poziomu PMD, Linux "składa" ten poziom. PMD posiada logicznie tylko **1 pozycję** i z perspektywy sprzętu jest przezroczyste.
    
- **Struktura adresu wirtualnego ($32$ bity):** Dzieli się na $10$ bitów indeksu PGD, $10$ bitów indeksu PTE oraz $12$ bitów przesunięcia wewnątrz strony.
    
- **Rejestr sprzętowy:** Adres bazowy PGD dla aktualnie wykonywanego procesu jest na bieżąco ładowany do rejestru procesora **`CR3`**.
    

### Bity ochrony i statusu

Ponieważ ramki w pamięci fizycznej są wyrównane do granicy $4 \text{ KiB}$, najmłodsze $12$ bitów w adresie przechowywanym wewnątrz wpisu PTE zawsze wynosi zero. Sprzęt i system operacyjny wykorzystują to wolne miejsce do przechowywania kluczowych flag (bitów ochrony):

- `_PAGE_PRESENT` – strona jest fizycznie załadowana do pamięci RAM.
    
- `_PAGE_RW` – flaga określająca prawa zapisu/odczytu (Read/Write).
    
- `_PAGE_USER` – strona jest dostępna dla kodu w przestrzeni użytkownika (Ring 3).
    
- `_PAGE_DIRTY` – strona została zmodyfikowana i wymaga zapisu na dysk.
    
- `_PAGE_ACCESS` – flaga odwołania (reference bit), używana m.in. przez algorytmy zastępowania stron.
    

## 3. Alokacja i pamięć podręczna (Quicklists)

Tablice stron (PMD, PTE) dla procesów użytkownika nie są alokowane w całości z góry, ponieważ prowadziłoby to do gigantycznego marnotrawstwa RAM-u.

- Tworzone są **tylko te fragmenty tablic (niezbędne PMD i PTE)**, które pokrywają faktycznie wykorzystywaną przez proces przestrzeń adresową.
    
- Aby zminimalizować narzut wydajnościowy związany z ciągłym tworzeniem i usuwaniem struktur dla tablic stron, jądro utrzymuje specjalną pamięć podręczną zwaną **quicklists**.
    
- Pamięć ta przechowuje gotowe do użycia, wyczyszczone ramki przeznaczone wyłącznie na nowe tablice stron. Często organizowana jest w formie stosu (gdzie pierwsza pozycja w tablicy działa jako wskaźnik do kolejnego elementu). Rozmiar tych stosów jest monitorowany i w razie przekroczenia limitów, nadmiarowe strony są zwalniane z powrotem do ogólnej puli systemu.