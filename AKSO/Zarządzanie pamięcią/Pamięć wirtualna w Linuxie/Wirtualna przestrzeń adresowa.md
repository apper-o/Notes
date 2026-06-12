System operacyjny zapewnia każdemu procesowi iluzję posiadania ogromnej, ciągłej i prywatnej pamięci. W rzeczywistości jest to przestrzeń wirtualna, zarządzana przez jądro i rzutowana na fizyczne ramki RAM.
### Układ i podział przestrzeni (klasyczny model 32-bitowy)
W architekturze 32-bitowej cała wirtualna przestrzeń adresowa ma rozmiar $4 \text{ GiB}$ i jest sztywno podzielona (najczęściej w proporcji 3:1):
- **Przestrzeń użytkownika ($0$ – $3 \text{ GiB}$):** Prywatna dla każdego procesu. Dostępna dla kodu wykonywanego w trybie użytkownika (Ring 3).
- **Przestrzeń jądra ($3 \text{ GiB}$ – $4 \text{ GiB}$):** Zastrzeżona dla trybu jądra (Ring 0). Jest **współdzielona** przez wszystkie procesy w systemie (każdy proces widzi to samo jądro w tym samym miejscu). Znajdują się tam krytyczne struktury:
    - Obraz skompilowanego jądra (np. pierwsze $8 \text{ MiB}$).
    - Obszar strefy `ZONE_DMA`.
    - Globalna tablica ramek `mem_map`.
    - Przestrzenie przeznaczone na dynamiczne alokacje pamięci samego jądra (np. `vmalloc`).
### 2. Główny deskryptor przestrzeni: `struct mm_struct`

Za zarządzanie całościową przestrzenią adresową pojedynczego procesu odpowiada struktura jądra `mm_struct`.

- **Procesy a wątki:** Wszystkie wątki należące do tego samego procesu współdzielą dokładnie tę samą wirtualną przestrzeń adresową. Z punktu widzenia jądra oznacza to, że wskaźnik na `mm_struct` w ich blokach kontrolnych (PCB) wskazuje na **tę samą** strukturę w pamięci.
    
- **Wątki jądra (Kernel threads):** Procesy działające wyłącznie w tle przestrzeni jądra nie posiadają własnej struktury `mm_struct` (ich wskaźnik to `NULL`), ponieważ nie używają w ogóle przestrzeni użytkownika.
    
- **Optymalizacja _Lazy TLB Switching_:** Podczas przełączania kontekstu z normalnego procesu na wątek jądra, system operacyjny celowo **nie czyści** sprzętowego bufora translacji adresów (TLB) ani nie zmienia aktywnej tablicy stron. Wątek jądra "pożycza" strukturę `mm_struct` od poprzedniego procesu. Ponieważ przestrzeń jądra (powyżej $3 \text{ GiB}$) jest identyczna dla wszystkich, wątek jądra może bezpiecznie pracować, a kosztowna operacja czyszczenia pamięci podręcznej TLB zostaje ominięta.
    

## 3. Organizacja wewnętrzna: Obszary pamięci (`vm_area_struct`)

Przestrzeń użytkownika ($0$ – $3 \text{ GiB}$) nie jest jedną wielką, zaalokowaną bryłą danych. Składa się z rozłącznych **obszarów pamięci** (Memory Regions). Każdy obszar ma to samo przeznaczenie i identyczne bity ochrony (np. stos, sterta, sekcja kodu, odwzorowane pliki czy biblioteki współdzielone).

Każdy z tych ciągłych obszarów jest reprezentowany przez strukturę `struct vm_area_struct` (często w skrócie VMA).

**Zarządzanie strukturami VMA:**

Aby szybko zarządzać setkami obszarów VMA dla jednego procesu, jądro utrzymuje je w `mm_struct` za pomocą dwóch równoległych struktur danych:

1. **Lista dwukierunkowa:** Służy do bardzo szybkiego, sekwencyjnego przeglądania wszystkich obszarów (np. podczas usuwania procesu i zwalniania pamięci).
    
2. **Drzewo czerwono-czarne (Red-Black Tree):** Służy do błyskawicznego ($O(\log n)$) wyszukiwania obszaru na podstawie konkretnego adresu wirtualnego. Jest to kluczowe podczas obsługi błędu braku strony (Page Fault), gdy procesor musi natychmiast wiedzieć, do jakiego VMA należy adres, który wywołał błąd.
    

**Właściwości obszarów:**

- Strony przypisane do danego VMA mogły jeszcze nie zostać fizycznie zaalokowane w RAM (tzw. alokacja na żądanie - _demand paging_).
    
- Mogły zostać wyrzucone na dysk (swap).
    
- Obszar VMA może być bezpośrednio powiązany (odwzorowany) z plikiem na dysku lub fizycznym urządzeniem wejścia/wyjścia.
    
