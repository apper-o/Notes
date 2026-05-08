W systemach komputerowych pamięć jest zorganizowana w formie piramidy. Wynika to z faktu, że inżynierowie nie są w stanie stworzyć pamięci, która byłaby jednocześnie nieskończenie szybka, nieskończenie pojemna i tania w produkcji. 
![[TheMemHierarchy1.png]]
**Główna zasada hierarchii:**
* **Im wyżej (bliżej szczytu):** tym pamięć jest **szybsza**, droższa (w przeliczeniu na bajt), znajduje się fizycznie bliżej procesora, ale ma **bardzo małą pojemność**.
* **Im niżej (bliżej podstawy):** tym pamięć jest **wolniejsza**, tańsza, leży dalej od procesora, ale oferuje **ogromną pojemność**.
### Poszczególne poziomy piramidy (od najszybszego):
1. **Rejestry procesora (Registers):** Najszybsza pamięć wbudowana bezpośrednio w układ scalony procesora (np. Akumulator). Działa z prędkością samego CPU, ale mieści zaledwie garstkę bajtów. Na tym najniższym poziomie często występuje fizyczny podział na pamięć dla *kodu* (instrukcji) i *danych*.
2. **Pamięć podręczna (Cache):** Ultraszybka pamięć (zazwyczaj podzielona na poziomy L1, L2, L3), pełniąca rolę bufora między procesorem a wolniejszym RAM-em. Niweluje tzw. wąskie gardło von Neumanna. Przechowuje te kawałki kodu, które były ostatnio używane. 
3. **Pamięć operacyjna (RAM):** Tutaj ładowane są programy i dane, które aktualnie przetwarza procesor. Jest szybka i dość pojemna (np. 16 GB), ale ulatnia się po wyłączeniu zasilania.
4. **Pamięć masowa (Dyski, System plików) / Pamięć wirtualna:** Dyski SSD i HDD. Służą do trwałego przechowywania plików. Są znacznie wolniejsze od RAM-u. W tej warstwie funkcjonuje również **pamięć wirtualna** – mechanizm systemu operacyjnego, który ratuje sytuację, gdy zabraknie fizycznego RAM-u, zrzucając rzadziej używane dane na dysk.
5. **Nośniki wymienne i zasoby sieciowe (Internet):** Podstawa piramidy (np. pendrive'y, chmura, Internet). Oferują praktycznie nieskończoną pojemność, ale czas dostępu do tych danych jest najdłuższy ze względu na ograniczenia przepustowości złącz lub sieci.


![[TheMemHierarchy2.png]]