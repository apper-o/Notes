TLB (ang. _Translation Look-aside Buffer_) to niewielka (od 32 do 1024 pozycji), bardzo szybka, ale również bardzo droga **pamięć asocjacyjna** wbudowana bezpośrednio w jednostkę zarządzania pamięcią procesora (MMU).
## Budowa i wyszukiwanie
- Każda komórka tej pamięci składa się z dwóch ściśle powiązanych części: **klucza** oraz **wartości**.
- Konstrukcja asocjacyjna pozwala na to, by wyszukiwanie wartości odbywało się poprzez **równoczesne** (równoległe) porównanie szukanego klucza z kluczami we wszystkich komórkach bufora.
- Jeśli klucz zostanie znaleziony, układ sprzętowy natychmiast zwraca związaną z nim wartość.
### Działanie TLB w procesie stronicowania
W mechanizmie stronicowania TLB działa jako pamięć podręczna dla najczęściej używanych fragmentów tablicy stron.
- **Kluczami** w buforze są numery stron logicznych, a **wartościami** – numery ramek fizycznych.
- Podczas odwołania do pamięci, numer strony jest w pierwszej kolejności wyszukiwany sprzętowo w TLB.
- **Trafienie w TLB (TLB Hit):** Jeśli klucz zostanie odnaleziony, system od razu otrzymuje numer ramki. Nie ma potrzeby czasochłonnego odpytywania tablicy stron w pamięci RAM.
- **Chybienie w TLB (TLB Miss):** Jeśli adresu nie ma w buforze, sprzęt musi pobrać numer ramki w klasyczny sposób (z tablicy stron w pamięci operacyjnej). Po pobraniu, to nowe odwzorowanie jest automatycznie dodawane jako nowy wpis do bufora TLB.
### Wydajność i Efektywny Czas Dostępu
Kluczowym wskaźnikiem efektywności tego rozwiązania jest **współczynnik trafień** – określa on, jak często wyszukiwanie w buforze TLB kończy się sukcesem. Dzięki powszechnemu w informatyce zjawisku lokalności odwołań (kod wykonuje się sekwencyjnie lub w pętlach), współczynnik trafień wynosi zazwyczaj od 80% do 98%.

Znając czasy dostępu do TLB i RAM oraz współczynnik trafień, wylicza się oczekiwany, **efektywny czas dostępu do pamięci**.

**Przykład obliczeniowy:**
- Współczynnik trafień: 90% (0,90)
- Czas wyszukania w TLB: 4 ns
- Czas dostępu do pamięci operacyjnej: 30 ns
Kalkulacja efektywnego czasu translacji:
$$0,90 \cdot 4 + 0,10 \cdot 34 = 7$$
Wynik wskazuje efektywny czas narzutu na poziomie 7 ns.
### Zarządzanie buforem TLB
Ponieważ pojemność bufora jest silnie ograniczona, dodanie nowego wpisu (po chybieniu) często wymaga usunięcia (zastąpienia) innej, dotychczas przechowywanej pozycji.
##### Strategie wyboru ofiary
Do wyznaczenia wpisu do usunięcia stosuje się algorytmy takie jak:
- **LRU (Least Recently Used):** Usuwanie pozycji, która nie była używana przez najdłuższy czas.
- **Losowo:** Pseudolosowy dobór zwalnianej komórki.
- **Przypinanie (Pinning):** Niektórych krytycznych pozycji adresowych nie warto usuwać w ogóle. Architektura pozwala na "przypięcie" wpisu na stałe w TLB.
##### Izolacja procesów a ASID
Wielozadaniowość wymusza dodatkową kontrolę nad zawartością bufora, aby procesy nie miały dostępu do obcych ramek fizycznych.
- W niektórych realizacjach sprzętowych każda pozycja w TLB zawiera dodatkowo **Identyfikator Przestrzeni Adresowej (ASID)**.
- ASID pozwala bezpiecznie przechowywać w jednym buforze przemieszane wpisy dotyczące różnych procesów. Jeśli aktualny ASID wykonywanego procesu nie pokrywa się z ASID zapisanym przy wpisie w TLB, sprzęt traktuje to jako chybienie.
- **Brak ASID:** W procesorach pozbawionych wsparcia dla ASID, bezpieczeństwo pamięci wymaga drastyczniejszego kroku – system operacyjny musi całkowicie opróżniać (zerować) bufor TLB przy każdym przełączeniu kontekstu między procesami.