#### Rejestr RSP i Podstawowe Instrukcje
Wskaźnik wierzchołka stosu jest zawsze przechowywany w rejestrze **`RSP`** (Stack Pointer). Wskazuje on na ostatnio dodany, "najwyższy" element (który fizycznie znajduje się pod najmniejszym adresem w tym bloku pamięci).
- **`PUSH <op>`**: Odkłada wartość na stos. Procesor najpierw automatycznie zmniejsza wskaźnik `RSP` (zazwyczaj o 8 bajtów), a następnie zapisuje dane pod nowym adresem. Ze względu na wydajność i wyrównanie pamięci, najlepiej zawsze odkładać wartości 8-bajtowe.
- **`POP <op>`**: Zdejmuje wartość ze stosu. Kopiuje dane spod obecnego wskaźnika `RSP` do argumentu docelowego `<op>`, a następnie automatycznie zwiększa `RSP`.
- **`PUSHF` / `POPF`**: Specjalne, bezargumentowe warianty służące do odłożenia na stos lub pobrania ze stosu całego rejestru znaczników (`RFLAGS`).
 
>[!hint]
Stos w architekturze x86 ma on jedną specyficzną cechę: **rośnie w dół**, czyli od wyższych adresów pamięci w kierunku niższych.

#### Typy danych na stosie
Stos to fundament strukturalny każdego programu. Trafiają na niego:
1. **Adresy powrotu z podprogramu:** Generowane automatycznie przez instrukcję `CALL`.
2. **Zmienne lokalne funkcji:** Dane, które muszą istnieć tylko w trakcie wykonywania danej funkcji.
3. **Zachowane wartości rejestrów:** Stan rejestrów _callee-saved_ (np. RBX, R12).
4. **Nadmiarowe argumenty wywołania** (zobacz [[Przekazywanie argumentów]]).

*Przypomnienie* Liczba bajtów odłożonych (`push`, `sub rsp`) musi idealnie zgadzać się z liczbą bajtów zdjętych (`pop`, `add rsp`) - zobacz [[Wyrównywanie stosu]].

#### Typowa konfiguracja
Ponieważ wskaźnik `RSP` ciągle "skacze" podczas działania funkcji (gdy używamy `push`/`pop`), używa się drugiego wskaźnika: **`RBP`** (Base Pointer), który służy jako stała "kotwica" dla danej funkcji. Tworzy to tzw. **ramkę stosu**.
#### Mapa pamięci Ramki Stosu
Gdy wykonuje się wnętrze naszej funkcji, układ stosu wygląda dokładnie tak, jak w tabeli

| **Pozycja**  | **Wskaźnik** | **Zawartość pamięci** | **Opis**                                            |
| ------------ | ------------ | --------------------- | --------------------------------------------------- |
| `[RBP + 16]` |              | `x7`                  | Siódmy argument przekazany przez funkcję wywołującą |
| `[RBP + 8]`  |              | `Adres powrotu`       | Ślad zostawiony przez instrukcję `CALL`             |
