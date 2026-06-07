**Tryb adresowania** określa, w jaki sposób procesor dowiaduje się, skąd ma pobrać operand (dane do operacji) i/lub gdzie zapisać jej wynik.

**Złota zasada składni Intela:** Nawiasy kwadratowe `[ ]` **zawsze** oznaczają odwołanie do pamięci RAM (*dereferencję* – odczyt lub zapis pod wskazanym fizycznym adresem). Jest to asemblerowy odpowiednik `*ptr` w C. 

Brak nawiasów oznacza operację wyłącznie na rejestrach lub stałych liczbowych.
### Trzy główne kategorie trybów adresowania
##### 1. Tryby niekorzystające z pamięci RAM
Najszybsze operacje, w których procesor ma dane natychmiast.
* [[Tryb natychmiastowy (Immediate)]]
* [[Tryb rejestrowy (Register)]]
##### 2. Tryby odwołujące się do pamięci RAM
Wymagają użycia nawiasów `[ ]` i wędrówki po magistrali danych.
* [[Tryb bezpośredni (Direct)]]
* [[Tryb pośredni (Indirect)]]
* [[Względem licznika rozkazów]]
* [[Tryb indeksowany (Indexed)]]
##### 3. Tryby specyficzne (Niejawne)
W tych trybach procesor operuje na pamięci, ale nie musisz (lub nie możesz) jawnie wypisywać nawiasów `[ ]`.
* [[Tryb stosowy (Stack)]]


