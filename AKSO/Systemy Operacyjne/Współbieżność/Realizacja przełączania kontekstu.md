Przełączanie kontekstu to procedura polegająca na wstrzymaniu jednego procesu i wznowieniu drugiego. Jej realizacja ewoluowała od sztywnych rozwiązań sprzętowych do elastycznych mechanizmów programowych, sterowanych przez jądro systemu operacyjnego.
Cały proces zawsze wyzwalany jest przez **przerwanie sprzętowe** (najczęściej asynchroniczny sygnał z niezależnego zegara systemowego informujący o upływie kwantu czasu).
#### Podejście sprzętowe (historyczne)
W tym modelu procesor sam z siebie implementuje i sprzętowo "rozumie" abstrakcję zadania (procesu). Współczesne systemy (64-bitowy Windows, Linux, macOS) **całkowicie zrezygnowały** z używania tego mechanizmu do przełączania pełnych procesów.
- **Struktury procesora:** Mechanizm opiera się na wbudowanych strukturach mikrokodu, takich jak _Task State Segment_ (TSS – segment przechowujący stan rejestrów), _TSS Descriptor_, _Task Gate Descriptor_ oraz rejestr wskazujący _TR_ (Task Register).
- **Automatyzacja:** Pojedyncza instrukcja przekazania sterowania (np. sprzętowy skok `JMP` do deskryptora) wymusza na procesorze automatyczny zapis bieżących rejestrów do starego TSS i natychmiastowe załadowanie wartości z nowego TSS.
- **Ograniczenia architektoniczne:** Mechanizm nakładał twarde limity sprzętowe na liczbę jednocześnie obsługiwanych zadań (np. poniżej 8192 procesów, co wynikało z rozmiaru Globalnej Tablicy Deskryptorów - GDT).
- **Problem wydajności:** Okazało się, że zoptymalizowany kod asemblera napisany przez twórców systemu operacyjnego potrafi przenosić wartości rejestrów znacznie szybciej niż twardo zakodowana mikroarchitektura procesora.
#### Podejście programowe (współczesne - sterowane przez SO)
Jest to standard w dzisiejszych systemach. Jądro systemu nie polega na automatyce procesora, lecz samodzielnie zarządza stanem wykonania, operując na strukturach w pamięci (Blokach Kontrolnych Procesu - PCB).
**Przejęcie kontroli:**
Gdy niezależny zegar sprzętowy wysyła sygnał o wyczerpaniu kwantu czasu (np. po 10 ms), procesor bezwzględnie wstrzymuje aktualny proces i wykonuje skok do procedury obsługi przerwania wewnątrz jądra systemu operacyjnego.
**Modyfikacja stanu (Zrzut do PCB):** 
Standardowo przerwanie po prostu odkłada rejestry na stos. System operacyjny modyfikuje jednak to zachowanie – samodzielnie zrzuca pełen stan rejestrów fizycznego procesora bezpośrednio do struktury PCB zatrzymywanego procesu.
**Odczyt nowego kontekstu:** 
Jądro wybiera z kolejki kolejny gotowy proces i ładuje do fizycznych rejestrów procesora wartości zapisane wcześniej w jego PCB. System operacyjny modyfikuje również wierzchołek stosu, na którym leży adres powrotu z przerwania. Gdy oprogramowanie jądra wywołuje instrukcję zakończenia przerwania (np. `IRET`), procesor "myśli", że wraca do przerwanego przed chwilą kodu, ale dzięki podmienionemu adresowi sterowanie fizycznie przechodzi do instrukcji należącej do nowo wybranego procesu.
**Zalety**
Brak sprzętowych limitów ilościowych oraz pełna elastyczność i przenośność systemu na inne architektury.