Pamięć operacyjna z perspektywy procesora to jednowymiarowa tablica, w której każda najmniejsza adresowalna komórka mieści dokładnie jeden bajt (8 bitów) danych. 

Kiedy procesor zapisuje w pamięci zmienną zajmującą więcej niż jeden bajt (np. 32-bitową lub 64-bitową liczbę), musi zdecydować, w jakiej kolejności ułożyć jej fragmenty w kolejnych komórkach. Zjawisko to nazywamy **kolejnością bajtów** (ang. *Endianness*).

### Little Endian (Architektura cienkokońcówkowa)
Jest to standard wykorzystywany natywnie w architekturze **x86 i x86-64**.
* **Zasada:** Najmniej znaczący bajt (LSB -- *Least Significant Byte*), czyli ten znajdujący się na samym prawym końcu liczby, trafia pod **najmniejszy adres** w pamięci. Kolejne, bardziej znaczące bajty układane są pod rosnącymi adresami.
* **Przykład z pamięci:** Zapisujemy 64-bitową liczbę `0x0000000044332211` (dopełnioną zerami z lewej strony) z rejestru do pamięci pod adres bazowy `0x2345`:
    * `[0x2345]` $\leftarrow$ `0x11` (najmniej znaczący bajt ląduje jako pierwszy)
    * `[0x2346]` $\leftarrow$ `0x22`
    * `[0x2347]` $\leftarrow$ `0x33`
    * `[0x2348]` $\leftarrow$ `0x44`
    * `[0x2349]` ... `[0x234C]` $\leftarrow$ `0x00` (zera dopełniające resztę 64-bitowego rejestru)
* **Zaleta dla procesora:** Adres bazowy całej zmiennej wskazuje dokładnie na jej najmniejszy fragment. Niezależnie od tego, czy programista zadecyduje się odczytać z tego adresu 1 bajt, 2 bajty czy 4 bajty, wskaźnik pamięci pozostaje ten sam -- procesor po prostu *dobiera* odpowiednią liczbę kolejnych skrytek.

### Big Endian (Architektura grubokońcówkowa)
To odwrotne podejście, spotykane w niektórych rodzinach procesorów oraz będące absolutnym standardem w **protokołach sieciowych** (komunikacja w Internecie).
* **Zasada:** Najbardziej znaczący bajt (MSB -- *Most Significant Byte*) trafia pod najmniejszy adres.
* **Cechy:** Taki zapis w pamięci jest naturalny dla człowieka. Czytając komórki pamięci od najmniejszego do największego adresu, widzimy liczbę zapisaną od lewej do prawej strony (dokładnie tak, jak na papierze). Urządzenia *Little Endian* muszą odpowiednio *obracać* bajty przed wysłaniem ich w sieć.