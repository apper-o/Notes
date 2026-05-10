Główna różnica sprowadza się do podziału odpowiedzialności za optymalizację procesu wykonywania programów:
- **CISC (Complex Instruction Set Computer):** Ciężar po stronie **sprzętu**. Procesor posiada skomplikowane instrukcje wspierające języki wysokiego poziomu (np. x86, x64).
- **RISC (Reduced Instruction Set Computer):** Ciężar po stronie **kompilatora**. Sprzęt wykonuje wyłącznie najprostsze operacje, z których kompilator składa bardziej złożone działania (np. ARM, Apple Silicon).
### Zestawienie cech sprzętowych

| **Cecha**               | **CISC**                                                                                  | **RISC**                                                                                   |
| ----------------------- | ----------------------------------------------------------------------------------------- | ------------------------------------------------------------------------------------------ |
| **Zbiór rozkazów**      | Bogaty. Sprzętowe wsparcie skomplikowanych operacji (np. pętle, łańcuchy znaków).         | Ograniczony. Proste instrukcje wykonujące jedną rzecz naraz.                               |
| **Rejestry**            | Niewiele, często wyspecjalizowanych (np. oddzielnie licznik, oddzielnie wskaźnik źródła). | Dużo, uniwersalnych rejestrów ogólnego przeznaczenia (GPR).                                |
| **Operacje na pamięci** | ALU może bezpośrednio modyfikować zawartość pamięci RAM.                                  | ALU działa wyłącznie na rejestrach. Wymaga to osobnych instrukcji odczytu i zapisu do RAM. |
| **Tryby adresowania**   | Dużo skomplikowanych trybów wyliczania adresów w locie.                                   | Niewiele prostych trybów adresowania.                                                      |
| **Wyrównanie pamięci**  | Toleruje adresowanie niewyrównane (Unaligned Memory Access).                              | Rygorystycznie wymaga wyrównanego adresowania (Aligned).                                   |
###  Dekodowanie i kod maszynowy
Sposób, w jaki dekoder procesora czyta binarne instrukcje.

**Podejście CISC (Złożone dekodowanie):**
- **Zmienna długość kodu:** Instrukcja może zajmować od 1 do kilkunastu bajtów.
- **Prefiksy:** Zastosowanie dodatkowych bajtów przed rozkazem modyfikujących jego docelowe zachowanie.
- **Skutki:** Wymaga bardzo skomplikowanego i energochłonnego dekodera. Procesor musi przeczytać całą instrukcję, by ustalić, gdzie się ona kończy i gdzie zaczyna następna.
- Listę rozkazów należy przeprojektować tak, aby wszystkie rozkazy miały kod tego samego rozmiaru, wykonywały podobną liczbę operacji, potrzebowały co najwyżej jednego dodatkowego dostępu do pamięci (oprócz wczytania kodu rozkazu)

**Podejście RISC (Proste dekodowanie):**
- **Stała długość kodu:** Każda instrukcja ma dokładnie taki sam rozmiar (typowo 4 bajty).
- **Sztywne ramki bitowe:** Poszczególne pola w kodzie (np. oznaczające numery rejestrów) znajdują się zawsze na tych samych pozycjach.
- **Skutki:** Dekodowanie jest trywialne, szybkie i wysoce energooszczędne, co tłumaczy dominację tej architektury w urządzeniach mobilnych.