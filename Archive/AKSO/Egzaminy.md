Test 1![[test.pdf]]

1 Tak Nie Nie

**2 Tak Nie Tak 						!!!**

**3 Nie (8), Tak (12), Tak (12) 		!!!** 

**4 Tak, Nie, Tak						!!!**

**5  Nie Tak Tak**
>[!hint] 
>Pojęcie układu sprzętowego (lub w kontekście systemów operacyjnych wsparcia sprzętowego / hardware implementation) odnosi się do fizycznych elementów architektonicznych procesora oraz powiązanych z nim mikroukładów, które realizują określone operacje bezpośrednio na poziomie elektroniki (logiki cyfrowej), bez udziału programowego kodu systemu operacyjnego.

>[!error]
> MMU jest układem sprzętowy

6. Tak, Nie, Nie **Powtórzyć algorytm bankiera**
7. Tak, Tak, Tak
8. Tak, Tak, Nie
9. Tak, Tak, Tak
	### **1. Numer strony jest 12-bitowy:**
	- **Odpowiedź:** **Tak**
	- **Wyjaśnienie:** Rozmiar strony wynosi $1\text{ MiB} = 2^{20}\text{ bajtów}$, co oznacza, że na przesunięcie wewnątrz strony (ang. _offset_) przeznaczone jest $20$ bitów. Ponieważ cały adres wirtualny ma $32$ bity, liczba bitów przeznaczona na numer strony wynosi:
	$$32\text{ bitów} - 20\text{ bitów} = 12\text{ bitów}$$
	### **2. Tablica stron mieści się na jednej stronie:**
	- **Odpowiedź:** Tak
	- **Wyjaśnienie:** Skoro numer strony zajmuje $12$ bitów, tablica stron musi zawierać $2^{12} = 4096$ wpisów. Każdy wpis zajmuje $8$ bajtów, zatem całkowity rozmiar tablicy stron wynosi:
	$$\text{Rozmiar tablicy} = 2^{12} \cdot 8\text{ B} = 4096 \cdot 8\text{ B} = 32768\text{ B} = 32\text{ KiB}$$
	Rozmiar jednej strony to $1\text{ MiB} = 1024\text{ KiB}$. Ponieważ $32\text{ KiB} \le 1024\text{ KiB}$, cała tablica stron mieści się na jednej stronie (zajmuje dokładnie $\frac{1}{32}$ jej obszaru).
	_(Poprawka logiczna: Zdanie w teście brzmi "mieści się", więc odpowiedź brzmi **Tak**, ponieważ $32\text{ KiB} \le 1024\text{ KiB}$)_.

10. ????
11. Nie, Tak, Tak
12. Tak, Nie, Tak
13. Nie, Nie, Nie
14. Tak, Tak, Tak
15. Tak, Tak?, Nie
16. Tak, Nie, Tak
17. Nie, Tak, Tak
18. Nie, Tak, Nie
19. Nie, Tak, Tak
20. Nie, Tak, Tak

### 21
### **Istota potokowania rozkazów (Pipelining)**

Technika potokowania rozkazów polega na podziale procesu wykonywania pojedynczej instrukcji na sekwencję niezależnych, mniejszych etapów (części składowych) i nakładaniu w czasie wykonywania kolejnych instrukcji. Zamiast czekać na całkowite ukończenie jednej instrukcji przed rozpoczęciem kolejnej, procesor przetwarza wiele instrukcji jednocześnie – każdą na innym etapie potoku.

Klasyczny potok (np. architektura DLX/MIPS) składa się z 5 etapów:

1. **IF (Instruction Fetch):** Pobranie instrukcji z pamięci.
    
2. **ID (Instruction Decode):** Dekodowanie instrukcji i odczyt rejestrów.
    
3. **EX (Execute):** Wykonanie operacji w jednostce arytmetyczno-logicznej (ALU).
    
4. **MEM (Memory Access):** Dostęp do pamięci operacyjnej (odczyt/zapis danych).
    
5. **WB (Write Back):** Zapisanie wyniku z powrotem do rejestru.
    

Dzięki temu, przy idealnych warunkach, w każdym cyklu zegarowym potok opuszcza jedna ukończona instrukcja, co teoretycznie zwiększa przepustowość procesora ($IPC \approx 1$).

### **Wpływ architektury procesora na potokowanie**

Architektura zestawu instrukcji (ISA) ma diametralne znaczenie dla efektywności i złożoności potoku:

- **Architektura RISC:** Jest naturalnie przystosowana do potokowania. Charakteryzuje się:
    
    - Stałą długością instrukcji (łatwe pobieranie i dekodowanie – IF/ID).
        
    - Architekturą typu _Load/Store_ (dostęp do pamięci MEM realizują wyłącznie dedykowane instrukcje ładowania/zapisu, reszta operuje na rejestrach w etapie EX).
        
    - Prostymi, jednocyklowymi operacjami.
        
- **Architektura CISC:** Wykazuje znacznie większe trudności przy potokowaniu z powodu:
    
    - Zmiennej długości instrukcji (trudno przewidzieć, gdzie kończy się jedna instrukcja w etapie IF).
        
    - Instrukcji o zmiennej liczbie cykli wykonania oraz możliwości operowania bezpośrednio na pamięci (np. dodanie wartości z pamięci do rejestru wymaga etapów MEM i EX w splecionych konfiguracjach).
        
    - _Rozwiązanie:_ Współczesne procesory CISC (np. x86) w etapie dekodowania (ID) sprzętowo tłumaczą złożone instrukcje CISC na wewnętrzne, proste mikrooperacje ($\mu$-ops), które są następnie przetwarzane w potoku w sposób zbliżony do RISC.
        

### **Problemy w potokowaniu (Hazards) i metody ich rozwiązywania**

Sytuacje uniemożliwiające wykonanie kolejnej instrukcji w przewidzianym cyklu zegarowym nazywamy **hazardami**. Dzielimy je na trzy główne kategorie:

#### **1. Hazardy strukturalne (Structural Hazards)**

- **Przyczyna:** Konflikt sprzętowy, w którym dwie instrukcje na różnych etapach potoku potrzebują w tym samym cyklu dostępu do tego samego zasobu fizycznego.
    
- **Typowe rozkazy:** Dowolne instrukcje, gdy procesor ma wspólną pamięć dla kodu i danych (architektura von Neumanna) – etap IF (pobranie instrukcji $I_3$) koliduje z etapem MEM (odczyt danych dla $I_1$).
    
- **Rozwiązania:**
    
    - **Duplikacja zasobów:** Zastosowanie architektury harwardzkiej (rozdzielone pamięci podręczne cache instrukcji i cache danych – I-Cache i D-Cache).
        
    - **Wstrzymanie potoku (Stall):** Wprowadzenie cyklu puste-przebiegu (bąbelka/NOP).
        

#### **2. Hazardy danych (Data Hazards)**

- **Przyczyna:** Instrukcja zależy od wyniku poprzedniej instrukcji, która jeszcze nie zakończyła w pełni swojego wykonania (wynik nie został zapisany w etapie WB). Wyróżnia się konflikty typu RAW (_Read After Write_), WAW (_Write After Read_) oraz WAR (_Write After Read_).
    
- **Typowe rozkazy:** Instrukcje arytmetyczno-logiczne wykonujące obliczenia sekwencyjne (np. `ADD R1, R2, R3` a tuż po niej `SUB R4, R1, R5` – `SUB` potrzebuje wartości `R1` zanim `ADD` dokona zapisu). Szczególnym przypadkiem jest _Load-Use Hazard_, gdy ładujemy dane z pamięci (`LW R1, 0(R2)`) i natychmiast ich używamy.
    
- **Rozwiązania:**
    
    - **Przekazywanie danych (Forwarding / Bypassing):** Sprzętowe przesłanie wyniku bezpośrednio z wyjścia ALU (koniec etapu EX) lub z etapu MEM na wejście ALU w następnym cyklu, z pominięciem zapisu do pliku rejestrów.
        
    - **Wstrzymanie (Stall):** Przy _Load-Use Hazard_ samo przekazywanie nie wystarcza – konieczne jest wstawienie jednego "bąbelka" (opóźnienia).
        
    - **Optymalizacja kompilatora:** Zmiana kolejności niezależnych instrukcji w kodzie asemblera przez kompilator w celu oddalenia od siebie instrukcji zależnych.
        

#### **3. Hazardy sterowania (Control Hazards)**

- **Przyczyna:** Wynikają z instrukcji zmieniających sekwencyjny przepływ sterowania. Procesor nie wie, które instrukcje pobierać (etap IF), dopóki nie zostanie obliczony adres docelowy skoku oraz (w skokach warunkowych) warunek skoku.
    
- **Typowe rozkazy:** Skoki warunkowe (`BEQ`, `BNE`), skoki bezwarunkowe (`J`, `CALL`, `RET`).
    
- **Rozwiązania:**
    
    - **Wstrzymanie potoku:** Czekanie na rozstrzygnięcie skoku (powoduje utratę kilku cykli – wysoki koszt).
        
    - **Przewidywanie skoków (Branch Prediction):** * _Statyczne:_ Np. zakładanie, że skoki w tył (pętle) są wykonywane, a w przód nie.
        
        - _Dynamiczne:_ Wykorzystanie struktur sprzętowych (BHT – _Branch History Table_, BTB – _Branch Target Buffer_), które pamiętają historię danego skoku i na tej podstawie prognozują zachowanie z dokładnością ponad 90-95%. W przypadku pomyłki potok jest czyszczony (ang. _pipeline flush_), co niesie karę czasową.
            
    - **Opóźniony skok (Delayed Branch):** Technika stosowana w starszych RISC (np. MIPS), gdzie instrukcja znajdująca się bezpośrednio za skokiem (w tzw. _branch delay slot_) jest **zawsze wykonywana**, niezależnie od wyniku skoku. Kompilator stara się tam umieścić użyteczną instrukcję.

### 22
W systemie z jednopoziomową tablicą stron, w którym nie występuje pamięć wirtualna (cała przestrzeń adresowa procesu musi znajdować się fizycznie w pamięci RAM, brak mechanizmu wymiany stron z dyskiem i błędów stron), translacja adresów opiera się wyłącznie na sprzętowym odwzorowaniu logicznych stron na fizyczne ramki pamięci za pomocą dedykowanej struktury danych.

Poniżej znajduje się formalny opis struktur, formatu adresu oraz kroków algorytmu translacji realizowanego przez jednostkę MMU (_Memory Management Unit_).

### **1. Struktura adresu logicznego (wirtualnego)**

Adres logiczny $A$ traktowany jest jako ciąg bitów podzielony na dwie części:

$$A = (p, d)$$

Gdzie:

- $p$ (**Numer strony**, ang. _page number_) – wyższe bity adresu, służące jako indeks w tablicy stron. Jeśli rozmiar strony wynosi $S = 2^k$ bajtów, a architektura jest $m$-bitowa, to na numer strony przeznaczone jest $m - k$ bitów.
    
- $d$ (**Przesunięcie**, ang. _offset_) – niższe $k$ bitów adresu, określające konkretny bajt wewnątrz danej strony. Spełnia warunek $0 \le d < 2^k$.
    

#### **Przykład dla adresu 200:**

Załóżmy dla czytelności mały rozmiar strony, np. $S = 64\text{ bajty} = 2^6\text{ B}$ ($k=6$).

Adres logiczny $A = 200$, co binarnie daje `11001000`.

- Przesunięcie $d = 200 \bmod 64 = 8$ (binarnie `001000`, najniższe 6 bitów).
    
- Numer strony $p = \lfloor 200 / 64 \rfloor = 3$ (binarnie `11`, wyższe bity).
    

### **2. Struktury danych**

Główną strukturą danych jest **Tablica Stron** (ang. _Page Table_).

- **Lokalizacja:** Znajduje się w pamięci fizycznej RAM. Każdy proces posiada własną tablicę stron.
    
- **Wskaźnik bazowy (PTBR):** Adres fizyczny początku tablicy stron bieżącego procesu jest przechowywany w specjalnym rejestrze procesora – **PTBR** (_Page Table Base Register_).
    
- **Wpisy w tablicie (PTE):** Tablica stron to tablica jednowymiarowa indeksowana bezpośrednio numerem strony $p$. Każdy wpis w tablicie stron (ang. _Page Table Entry_ – PTE) zawiera:
    
    - **PPN / PFN (ang. _Physical Page/Frame Number_):** Numer ramki w pamięci fizycznej, pod którą zmapowana jest strona $p$.
        
    - **Bit poprawności (ang. _Valid/Invalid bit_):** W systemie bez pamięci wirtualnej określa, czy dany fragment przestrzeni adresowej został legalnie przydzielony procesowi ($1$ – legalny, $0$ – nielegalny, wywołuje naruszenie ochrony pamięci).
        
    - **Bity ochrony (ang. _Protection bits_):** Określają uprawnienia (Read, Write, Execute).
        

### **3. Sprzętowa translacja adresu (Rola MMU)**

Proces translacji adresu logicznego $A = (p, d)$ na adres fizyczny $F$ jest wykonywany w pełni **sprzętowo** przez jednostkę MMU w następujących krokach:

1. **Odczyt rejestru bazowego:** MMU pobiera adres początku tablicy stron z rejestru PTBR.
    
2. **Lokalizacja wpisu:** MMU oblicza adres fizyczny właściwego wpisu w tablicie stron: $\text{Adres\_PTE} = \text{PTBR} + p \times \text{rozmiar\_PTE}$.
    
3. **Pobranie i weryfikacja wpisu:** MMU odczytuje PTE z pamięci RAM:
    
    - Sprawdza bit poprawności. Jeśli bit wynosi $0$, generowany jest wyjątek procesora (np. _Segmentation Fault_).
        
    - Sprawdza bity ochrony w odniesieniu do wykonywanej operacji (np. próba zapisu do strony tylko do odczytu generuje wyjątek).
        
4. **Złożenie adresu fizycznego:** Jeśli weryfikacja przebiegła pomyślnie, MMU pobiera z PTE numer ramki fizycznej $f$. Adres fizyczny $F$ powstaje poprzez konkatenację (złączenie) bitów numeru ramki $f$ oraz przesunięcia $d$:
    
    $$F = f \cdot 2^k + d$$
    

### **4. Podział odpowiedzialności**

#### **Za co odpowiada sprzęt (MMU / Procesor):**

- Automatyczne dzielenie adresu logicznego na $(p, d)$ przy każdym cyklu pobrania rozkazu lub danych.
    
- Wyznaczanie adresu wpisu w tablicie stron na podstawie rejestru PTBR i indeksu $p$.
    
- Weryfikacja bitów zabezpieczeń i poprawności (Valid/Invalid, Read/Write).
    
- Składanie adresu fizycznego i przekazywanie go na magistralę pamięci.
    
- Generowanie wyjątków procesora w przypadku naruszenia praw dostępu lub odwołania do niezaalokowanej strony.
    

#### **Za co odpowiada System Operacyjny (Jądro SO):**

- **Alokacja pamięci:** Przy tworzeniu procesu przydziela mu ciągłą przestrzeń w pamięci fizycznej na strukturę tablicy stron oraz rezerwuje ramki fizyczne na kod i dane.
    
- **Inicjalizacja tablicy stron:** Wypełnia wpisy (PTE) właściwymi numerami ramek fizycznych $f$ oraz ustawia bity ochrony i poprawności.
    
- **Przełączanie kontekstu (Context Switch):** Podczas zmiany wykonywanego procesu na inny, SO musi podmienić zawartość rejestru PTBR, wskazując na tablicę stron nowo uruchamianego procesu.
    
- **Obsługa wyjątków:** Dostarcza procedury obsługi przerwań (ang. _exception handlers_) dla sytuacji, gdy sprzęt zgłosi naruszenie ochrony pamięci (np. terminacja procesu, który próbował odwołać się do adresu spoza swojej przestrzeni).