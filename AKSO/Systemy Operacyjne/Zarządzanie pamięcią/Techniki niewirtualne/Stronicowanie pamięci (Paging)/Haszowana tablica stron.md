Haszowana tablica stron to alternatywna technika zarządzania strukturami stronicowania, stosowana głównie w celu optymalizacji rozmiaru tablic w architekturach o długich adresach logicznych (np. systemy 64-bitowe), gdzie klasyczne stronicowanie wielopoziomowe generowałoby zbyt dużą liczbę poziomów hierarchii.
### Architektura i struktura danych
W tym modelu centralna tablica stron jest zorganizowana jako **tablica mieszająca (haszująca)**, w której kolizje są rozwiązywane metodą łańcuchową (poprzez listy jednokierunkowe).

Każda pozycja (kubełek) w tablicy stron nie zawiera bezpośrednio pojedynczego wpisu, lecz **wskaźnik na listę elementów**. Każdy węzeł tej listy składa się dokładnie z trzech pól:
- **Numer strony (`s`):** Klucz wyszukiwania (służy do weryfikacji kolizji).
- **Numer ramki (`r`):** Odpowiadający adres fizyczny w RAM.
- **Wskaźnik:** Adres następnego elementu (węzła) na liście.
### Sprzętowy algorytm translacji (Krok po kroku)
Gdy procesor generuje adres logiczny składający się z numeru strony (`s`) oraz przesunięcia (`o`), jednostka MMU przetwarza go w następujący sposób:
1. **Haszowanie:** Numer strony (`s`) zostaje poddany operacji przez **funkcję haszującą**, która wylicza indeks (pozycję) w głównej tablicy stron.
2. **Przeszukiwanie listy (Linear Scan):** MMU udaje się pod wyznaczony indeks i rozpoczyna sekwencyjne przeszukiwanie podpiętej listy jednokierunkowej.
3. **Weryfikacja klucza:** W każdym węźle listy sprzęt porównuje numer strony zapisany w elemencie z pierwotnym numerem strony (`s`) z adresu logicznego.
4. **Ekstrakcja i złożenie:**  Jeśli numery stron są identyczne, oznacza to trafienie. MMU pobiera z tego węzła **numer ramki (`r`)**.
5. Pobrany numer ramki (`r`) jest łączony z nienaruszonym przesunięciem (`o`), tworząc docelowy adres fizyczny przesyłany do pamięci RAM.
![[Pasted image 20260601184958.png]]

## 3. Warianty optymalizacyjne
**Tablice stron grupowanych (Clustered Page Tables):** Modyfikacja architektury polegająca na tym, że pojedynczy element listy zamiast informacji o jednej stronie przechowuje mapowania dla całej spójnej grupy sąsiadujących ze sobą ramek fizycznych. Rozwiązanie to jest szczególnie efektywne w przypadku rzadkich (poszatkowanych) przestrzeni adresowych.