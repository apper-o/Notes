Większość rzeczywistych programów nie powstaje jako pojedynczy, monolityczny plik. Programy buduje się z wielu niezależnych modułów źródłowych, które dodatkowo odwołują się do zewnętrznych modułów bibliotecznych. Proces scalania tych wszystkich fragmentów w jeden spójny program wykonywalny to **linkowanie** (konsolidacja lub łączenie ang. _linking_).
### Mechanizm łączenia statycznego (Static Linking)
Łączenie statyczne to proces, w którym linkowanie kodu odbywa się całkowicie offline, **na etapie tworzenia modułu ładowalnego** (pliku wykonywalnego), jeszcze przed uruchomieniem programu.

![[Pasted image 20260527194115.png]]

**Przebieg procesu:**
1. Niezależne programy źródłowe są kompilowane do osobnych **modułów wynikowych**.
2. **Program łączący (konsolidator)** analizuje te moduły oraz wskazane **moduły biblioteczne**.
3. Konsolidator fizycznie scala cały wymagany kod i rozwiązuje adresy wzajemnych odwołań.
4. Wynikiem jest w pełni "kompletny" **moduł ładowalny** – jeden plik zawierający kod wszystkich potrzebnych modułów.

### Kluczowe cechy łączenia statycznego
Zastosowanie tego podejścia determinuje specyficzne właściwości gotowego programu:
- **Brak narzutu w czasie wykonania:** Jest proste w realizacji i całkowicie autonomiczne – **nie wymaga żadnego wsparcia ze strony systemu operacyjnego** w trakcie działania programu. Cała praca została wykonana przez kompilator i konsolidator.
- **Uniwersalność:** Łączenie statyczne może być stosowane niezależnie od wybranego sposobu wiązania adresów (w czasie kompilacji, ładowania czy wykonania).
- **Redundancja danych (Wada przestrzenna):** Ponieważ konsolidator kopiuje kod z bibliotek bezpośrednio do pliku docelowego, **każdy moduł ładowalny zawiera własną, fizyczną kopię modułów bibliotecznych**. Prowadzi to do znacznego zwiększenia rozmiaru plików wykonywalnych na dysku oraz większego zużycia pamięci RAM, jeśli wiele programów korzysta z tych samych bibliotek (np. biblioteki standardowej C/C++).