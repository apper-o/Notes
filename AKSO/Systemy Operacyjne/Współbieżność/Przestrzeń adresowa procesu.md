### Przestrzeń adresowa procesu (Logiczna vs Fizyczna)
Przestrzeń adresowa to unikalny, odizolowany obszar pamięci przydzielony procesowi przez system operacyjny.
- **Struktura wewnętrzna:** Przestrzeń dzieli się na dedykowane sekcje:
    - **Sekcja kodu (_text section_):** Przechowuje wykonywalne instrukcje maszynowe programu.
    - **Sekcja danych (_data section_):** Przechowuje zaalokowane zmienne (np. globalne).
    - **Stos procesu (_stack section_):** Dynamiczna struktura zarządzająca wywołaniami funkcji, adresami powrotu i zmiennymi lokalnymi.
- **Adresowanie logiczne (Wirtualne):** Każdy proces "widzi" własną pamięć jako idealnie ciągły blok, który zawsze rozpoczyna się od adresu `0x00000000`. Jest to mechanizm pozwalający kompilatorowi na sztywno przypisywać adresy zmiennym (np. zmienna pod adresem 1024), bez wiedzy o faktycznym obciążeniu i układzie pamięci RAM w momencie uruchomienia programu.
- **Sprzętowa translacja adresów (Rola MMU):**
    - Adresy logiczne (te widziane przez proces) różnią się od adresów fizycznych (faktycznych lokalizacji w układach scalonych RAM).
    - Zarówno przestrzeń procesu, jak i pamięć fizyczna, są podzielone na bloki (tzw. strony i ramki, np. po 4 KB).
    - Zamianą adresów logicznych na fizyczne zajmuje się **MMU** (_Memory Management Unit_) – dedykowany układ sprzętowy procesora. Dokonuje on tego "w locie" podczas każdej operacji pamięciowej, korzystając z tzw. **Tablicy Stron**.
    - Dzięki temu ciągłe adresy logiczne procesu mogą być w rzeczywistości fizycznej rozrzucone (pofragmentowane) po całej pamięci RAM, a proces nigdy się o tym nie dowiaduje.
- **Pamięć wirtualna:** Pełna przestrzeń adresowa procesu nie musi w danym momencie znajdować się fizycznie w RAM. Część stron może być tymczasowo przeniesiona na dysk twardy, a system doczyta je dopiero, gdy procesor o nie poprosi.
- **Ochrona i izolacja przed innymi procesami:** Mechanizm translacji adresów zapewnia absolutne bezpieczeństwo. Ponieważ Tablica Stron danego procesu mapuje wyłącznie jego własną pamięć, proces fizycznie nie ma możliwości odczytania danych innego programu. Każda próba wygenerowania błędnego adresu jest natychmiast blokowana sprzętowo przez MMU, co kończy się zabiciem procesu (błąd _Segmentation Fault_).

![[Pasted image 20260514123955.png]]

