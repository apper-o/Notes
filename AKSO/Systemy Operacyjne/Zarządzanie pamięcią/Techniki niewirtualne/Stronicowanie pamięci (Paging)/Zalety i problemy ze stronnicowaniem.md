### Problemy klasycznego stronicowania
Klasyczne stronicowanie, choć skutecznie eliminuje fragmentację zewnętrzną, wprowadza do architektury dwa poważne wyzwania:
- **Spadek wydajności (podwójny dostęp):** Czas potrzebny na dostęp do komórki pamięci ulega wydłużeniu. Wymagane są dwa dostępy do pamięci operacyjnej w celu pozyskania jednego słowa danych: pierwszy do tablicy stron (w celu translacji), a drugi po właściwe dane.
- **Rozmiar struktur danych:** Tablica stron dla każdego procesu może urosnąć do bardzo dużych, niepraktycznych rozmiarów.

**Rozwiązania (Remedium):**
- Na problem wydajności: **Bufor translacji adresów (TLB)**.
- Na problem rozmiaru tablic: Wielopoziomowe tablice stron, haszowane tablice stron oraz odwrotne tablice stron.

# Problem rozmiaru tablicy stron
Klasyczne, jednopoziomowe stronicowanie napotyka na poważny problem skalowalności ze względu na rozmiar struktury przechowującej odwzorowania adresów.
Rozważmy architekturę 32-bitową z rozmiarem strony wynoszącym $8 \text{ KiB}$:
- Pamięć logiczna: Maksymalna przestrzeń to $4 \text{ GiB}$ (adresy od $0$ do $2^{32} - 1$).
- Rozmiar strony: $8 \text{ KiB} = 2^{13} \text{ B}$.
- Liczba wymaganych stron: $\frac{2^{32}}{2^{13}} = 2^{19}$ pozycji.
Zakładając, że jeden wpis w tablicy stron zajmuje $4 \text{ B}$, całkowity rozmiar tablicy wynosi:
$$2^{19} \cdot 2^2 \text{ B} = 2^{21} \text{ B} = 2 \text{ MiB}$$
**Wniosek:** System operacyjny musiałby alokować $2 \text{ MiB}$ _absolutnie ciągłej_ pamięci fizycznej dla tablicy stron każdego pojedynczego procesu. Jest to skrajnie nieefektywne, zwłaszcza że procesy rzadko wykorzystują całą dostępną im $4 \text{ GiB}$ przestrzeń adresową.
# Dodatkowe metadane w tablicy stron
Oprócz samego numeru ramki fizycznej, każdy wpis w tablicy stron przechowuje dodatkowe bity kontrolne, kluczowe dla ochrony pamięci i obsługi pamięci wirtualnej:
- **Bit poprawności odwołania (Valid/Invalid):** Określa, czy dana strona znajduje się aktualnie w pamięci RAM (czy ma przydzieloną ramkę).
- **Bit odczytu (Read-only):** Zabezpiecza stronę przed modyfikacją (zapisem).
- **Bit wykonywalności (Execute):** Oznacza, czy zawartość strony stanowi kod wykonywalny, zapobiegając uruchamianiu złośliwego kodu z obszarów danych.
- **Bit modyfikacji (Dirty bit):** Sygnalizuje, czy zawartość strony uległa zmianie od momentu załadowania jej do pamięci RAM.


### Stronicowanie – zalety
Wprowadzenie stronicowania znacząco usprawnia zarządzanie pamięcią operacyjną poprzez eliminację fizycznych ograniczeń przydziału ciągłego. Główne zalety tego rozwiązania to:
- **Zminimalizowanie fragmentacji wewnętrznej:** Zjawisko to zostaje ograniczone wyłącznie do **ostatniej strony procesu**. Jeśli program potrzebuje pamięci, która nie jest wielokrotnością rozmiaru strony, niewykorzystana przestrzeń (marnowanie pamięci) powstanie tylko na samym końcu ostatniego przydzielonego bloku. Wszystkie wcześniejsze strony są wypełnione w 100%.
- **Całkowity brak fragmentacji zewnętrznej:** Ponieważ pamięć fizyczna RAM jest podzielona na sztywne, równe ramki, system operacyjny może przydzielić procesowi dowolną wolną ramkę, niezależnie od jej położenia. Nie ma potrzeby defragmentacji (kompaktowania) pamięci.
- **Efektywne współdzielenie pamięci:** Kilka procesów może łatwo współdzielić te same zasoby (np. kod bibliotek dzielonych czy segmenty pamięci wspólnej). Wystarczy, że wpisy w osobnych tablicach stron różnych procesów będą wskazywać na te same fizyczne ramki w pamięci RAM.

> **Uwaga architektoniczna:** Współdzielenie pamięci staje się problematyczne w przypadku zastosowania **odwrotnej tablicy stron**. Ponieważ w tamtym modelu jedna ramka fizyczna może przechowywać tylko jedną parę `(pid, strona)`, bezpośrednie zmapowanie tej samej ramki dla wielu różnych identyfikatorów procesów (`pid`) wymaga wdrożenia dodatkowych, skomplikowanych mechanizmów nakładkowych.