Rodzina procesorów x86 (do której należą dzisiejsze układy Intel Core i AMD Ryzen) to architektura z ogromnym bagażem historycznym. Jej rozwój to ewolucja polegająca na ciągłym dobudowywaniu nowych funkcji do starych fundamentów.
## 1. Fundamenty i unikalne cechy x86
- **Model CISC (Complex Instruction Set Computer):** Architektura x86 charakteryzuje się gigantycznym i bardzo skomplikowanym zestawem instrukcji o **zmiennej długości** (kod pojedynczego rozkazu może zajmować od 1 do nawet 15 bajtów). W przeciwieństwie do układów typu RISC, pojedyncza instrukcja w x86 potrafi wykonać wiele operacji naraz (np. pobrać dane z RAM, wykonać na nich obliczenie w ALU i zapisać wynik z powrotem do RAM w jednym kroku).
- **Operacje bezpośrednio w pamięci:** Programista może wykonywać operacje arytmetyczne i logiczne bezpośrednio na wartościach znajdujących się w pamięci RAM (np. `add [rax], 5`), bez konieczności wcześniejszego wczytywania ich do rejestrów procesora.
- **Kompatybilność wsteczna (Legacy):** Nowoczesne, wielordzeniowe procesory 64-bitowe zachowują zdolność uruchamiania kodu sprzed kilkudziesięciu lat. Tuż po włączeniu zasilania, współczesny procesor startuje w tzw. _trybie rzeczywistym_ (udając stary, 16-bitowy układ z 1978 roku!), po czym system operacyjny (np. Windows/Linux) szybko przełącza go w tryb chroniony, a docelowo w tryb długi (64-bitowy).
- **Format zapisu Little-Endian:**
    Jest to specyficzny sposób fizycznego zapisu danych w pamięci RAM. Dane wielobajtowe zapisywane są "od tyłu" – najmniej znaczący bajt liczby (LSB) umieszczany jest pod najniższym adresem pamięci.
    > _Przykład:_ Liczba 32-bitowa `0x12345678` zostanie ułożona w pamięci RAM bajt po bajcie w następujący sposób: `78`, `56`, `34`, `12`.

## 2. Współczesność: Dziwna semantyka rejestrów w x86-64
Współczesna architektura x86-64 jest bezpośrednim spadkobiercą tamtych starych konstrukcji. Rejestry urosły z czasem do 64 bitów (np. `RAX`), ale dla zachowania kompatybilności wciąż możemy odwoływać się do ich historycznych, węższych fragmentów: 32-bitowego `EAX`, 16-bitowego `AX` czy 8-bitowego `AL`.

Prowadzi to do bardzo nieintuicyjnego zachowania przy modyfikowaniu tylko fragmentu takiego rejestru:
- **Zapis 8- i 16-bitowy (np. do `AL` lub `AX`):** Zmienia tylko najmłodszą część rejestru. Starsza część potężnego, 64-bitowego rejestru pozostaje całkowicie nienaruszona (zostają tam stare śmieci, które były tam wcześniej).
- **Zapis 32-bitowy (np. do `EAX`):** Zapis automatycznie i sprzętowo **zeruje górne 32 bity** całego rejestru `RAX`.

### Skąd ta asymetria? (Tajemnica wydajności)
To celowy zabieg inżynieryjny służący ekstremalnej optymalizacji! Zerowanie górnych 32 bitów zrywa tzw. **fałszywe zależności danych** (_False Data Dependency_).

Gdyby sprzęt nie wyzerował góry rejestru, nowoczesny procesor (który stara się wykonywać dziesiątki instrukcji naraz poza kolejnością – tzw. _Out-of-Order Execution_) musiałby wstrzymać pracę. Czekałby, aż zakończy się jakaś stara, zupełnie niepowiązana operacja, która korzystała z górnej połówki tego samego rejestru. Zmuszając sprzęt do wyzerowania starszych bitów, procesor wie, że ma do dyspozycji "czystą kartę" i może natychmiast pchnąć instrukcję do wykonania, co drastycznie przyspiesza działanie programów.