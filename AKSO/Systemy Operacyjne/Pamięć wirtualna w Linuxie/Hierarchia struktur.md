Jądro systemu Linux zarządza pamięcią fizyczną i wirtualną przy użyciu wielopoziomowej hierarchii abstrakcji. Taka konstrukcja pozwala na elastyczne wsparcie dla różnych architektur sprzętowych, w tym wieloprocesorowych systemów z niejednolitym dostępem do pamięci (NUMA).

Podstawowy model podziału pamięci opiera się na pięciu głównych koncepcjach:
- **Węzły (nodes):** Najwyższy poziom abstrakcji fizycznej. Reprezentują niezależne bloki pamięci RAM, najczęściej powiązane bezpośrednio z fizycznymi gniazdami procesorów.
- **Strefy (zones):** Wewnętrzny podział każdego węzła. Jądro grupuje w nich pamięć na podstawie sprzętowych ograniczeń w dostępie lub adresowaniu (np. obszary zarezerwowane dla starszych urządzeń peryferyjnych wymagających DMA, standardowa pamięć RAM oraz pamięć wysoka).
- **Ramki (frames):** Podstawowa, fizyczna jednostka alokacji w układach pamięci RAM (najczęściej o rozmiarze 4 KiB).
- **Strony (pages):** Podstawowa jednostka logiczna (wirtualna), będąca programowym odpowiednikiem fizycznej ramki. Stanowi główny obiekt zarządzania i śledzenia stanu pamięci przez jądro systemu operacyjnego (struktura `struct page`).
- **Obszary (regions / memory areas):** Struktury wyższego poziomu opisujące ciągłe zakresy w wirtualnej przestrzeni adresowej konkretnego procesu (np. segment kodu, sterta, stos, obszary pamięci współdzielonej).
