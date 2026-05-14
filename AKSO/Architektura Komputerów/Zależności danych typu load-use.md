 **Istota problemu:** Potok ulega wstrzymaniu w sytuacji, gdy instrukcja potrzebuje danych, które są dopiero ładowane z pamięci przez poprzedzający ją rozkaz.
![[Pasted image 20260510202007.png]]
**Brak pełnej skuteczności Data Forwarding:** Mechanizm bezpośredniego przekazywania danych nie zawsze wystarcza do usunięcia tej zależności. Nawet z użyciem _data forwarding_, dane pobierane z pamięci są gotowe dopiero pod koniec fazy **M** (Memory access) pierwszego rozkazu. Następny rozkaz potrzebuje tych danych w swojej fazie **E** (Execute). Powoduje to konieczność wstrzymania potoku na etapie dekodowania (D) o co najmniej jeden pusty cykl.
![[Pasted image 20260510202033.png]] **Latency:** Jest to zdefiniowane dodatkowe opóźnienie wprowadzane przez dany rozkaz, wynikające z faktu, że następna instrukcja musi czekać na jego rezultat.
### Rozwiązanie
Kompilator ma możliwość zniwelowania _latency_ poprzez zmianę kolejności instrukcji w kodzie maszynowym. Wstawia on po prostu inną, niezależną operację w miejsce wymuszonego postoju.
