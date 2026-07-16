## Dodatek: Stos i Kolejka – Jak komputer układa dane?

Gdy mamy do czynienia z dużą liczbą operacji, kluczowe staje się nie tylko to, _ile_ ich robimy, ale też _w jakiej kolejności_ przetwarzamy dane. Do tego służą dwie podstawowe struktury danych: **Stos** i **Kolejka**.

### 1. Stos (ang. _Stack_) – Zasada LIFO

Najlepszą analogią dla stosu jest **stos brudnych talerzy** w zlewie lub **pudełko na płyty CD**.

- Nowy talerz kładziemy zawsze **na samą górę**.
    
- Jeśli chcemy umyć talerz, ściągamy go również **z samej góry**. nie da się wyciągnąć talerza ze środka ani z dołu bez rozbicia pozostałych.
    

W informatyce tę zasadę nazywamy **LIFO** (_Last In, First Out_ – Ostatni wszedł, pierwszy wyszedł).

#### Podstawowe operacje (Koncepcja):

- **Push (Wrzuć):** Dodanie nowego elementu na wierzchołek stosu.
    
- **Pop (Zdejmij):** Usunięcie elementu, który znajduje się na samym wierzchu.
    
- **Top / Peek (Podgląd):** Sprawdzenie, co jest na wierzchu, bez zdejmowania tego.
    

#### Luźne pytanie do uczniów:

> _"Gdzie w codziennym korzystaniu z komputera lub przeglądarki używacie stosu, nawet o tym nie wiedząc?"_

- **Oczekiwana odpowiedź / Podpowiedź:** Przycisk **Cofnij (Undo / Ctrl+Z)** w edytorze tekstu (ostatnia wpisana litera jest cofana jako pierwsza) lub przycisk **Wstecz** w przeglądarce internetowej (historia stron odkłada się jak stos talerzy).
    

### 2. Kolejka (ang. _Queue_) – Zasada FIFO

Najlepszą analogią dla kolejki jest... **kolejka do kasy w sklepie** lub wesołym miasteczku.

- Nowy klient podchodzi na **koniec kolejki**.
    
- Obsługiwany i wypuszczany ze sklepu jest klient, który stoi na **początku kolejki** (przyszedł najwcześniej).
    

W informatyce tę zasadę nazywamy **FIFO** (_First In, First Out_ – Pierwszy wszedł, pierwszy wyszedł).

#### Podstawowe operacje (Koncepcja):

- **Enqueue / Push (Stań w kolejce):** Dodanie elementu na koniec (na ogon) kolejki.
    
- **Dequeue / Pop (Obsłuż):** Usunięcie elementu z początku (z głowy) kolejki.
    
- **Front (Podgląd):** Sprawdzenie, kto stoi pierwszy w kolejce.
    

#### Luźne pytanie do uczniów:

> _"Wyobraźcie sobie, że wysyłacie dokument do szkolnej drukarki sieciowej, a w tym samym momencie robi to trzech innych uczniów. Jak drukarka powinna zorganizować pracę? Stosem czy kolejką?"_

- **Oczekiwana odpowiedź:** Kolejką! Kto pierwszy kliknął "Drukuj", tego dokument powinien wydrukować się jako pierwszy. Gdyby drukarka działała jak stos, osoba, która wysłała plik jako ostatnia, dostałaby go najszybciej, a pierwszy uczeń czekałby w nieskończoność.
    

### Podsumowanie dla uczniów – Szybka powtórka

Aby utrwalić materiał pod koniec lekcji, rysujemy na tablicy prostą tabelę porównawczą:

|**Cecha**|**Stos (Stack)**|**Kolejka (Queue)**|
|---|---|---|
|**Zasada działania**|**LIFO** (Ostatni wchodzi, pierwszy wychodzi)|**FIFO** (Pierwszy wchodzi, pierwszy wychodzi)|
|**Gdzie dodajemy?**|Na górę (_Top_)|Na koniec (_Rear / Tail_)|
|**Skąd zabieramy?**|Z góry (_Top_)|Z początku (_Front / Head_)|
|**Przykład z życia**|Stos talerzy, funkcja Ctrl+Z|Kolejka do kasy, bufor drukarki|

Obie te struktury są niezwykle szybkie – dodanie i zabranie elementu zajmuje komputerowi dokładnie **1 operację**, niezależnie od tego, czy na stosie/w kolejce znajduje się 5 elementów, czy 5 milionów!