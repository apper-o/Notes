### 1. Wymazywanie typów (Type Erasure) – Najważniejszy mechanizm pod maską
Kompilator sprawdza zgodność typów, a następnie **usuwa informacje o typach uogólnionych** (zastępując je typem `Object` lub klasą bazową). JVM w czasie działania programu (Run-time) nie wie nic o generykach.
Rodzi to poważne konsekwencje i ograniczenia:
- **Brak możliwości tworzenia instancji:** Nie można użyć instrukcji `new T()` ani tworzyć tablic `new T[10]`, ponieważ w czasie wykonania typ `T` jest nieznany kompilatorowi.
- **Brak generycznych wyjątków:** Typy uogólnione nie mogą dziedziczyć po `Throwable` i być wyjątkami, ponieważ mechanizm łapania wyjątków (`catch`) opiera się na typach w czasie wykonania.
- **Ostrzeżenia kompilatora:** Rzutowanie na typy generyczne powoduje jedynie ostrzeżenie (unchecked cast), kompilator nie jest w stanie wygenerować kodu sprawdzającego to rzutowanie w locie.
### 2. Ograniczenia parametrów typu (Bounded Type Parameters)
Często chcemy zablokować możliwość użycia całkowicie dowolnego typu na rzecz typów o konkretnych właściwościach (np. takich, które potrafią się ze sobą porównywać). Służy do tego słowo kluczowe `extends`.
- **Pojedyncze ograniczenie:** `<T extends Comparable<T>>`. Gdy jawnie nie podasz ograniczenia, kompilator domyślnie przyjmuje `<T extends Object>`.
- **Wielokrotne ograniczenia:** Oddziela się je znakiem `&`. Jeśli wśród wymagań jest klasa, musi ona zostać wpisana jako pierwsza przed interfejsami, np. `<T extends KlasaBazowa & Serializable & Comparable<T>>`.
### 3. Operator `instanceof` a typy generyczne
Z powodu wspomnianego wyżej wymazywania typów, w czasie działania programu nie istnieją już konkretne parametryzacje (np. `Para<String, Integer>`).
- Próba napisania `if (obiekt instanceof Para<String, Integer>)` zakończy się błędem kompilacji.
- Prawidłowe sprawdzenie w metodzie `equals` wymaga użycia dżokerów: `if (obiekt instanceof Para<?, ?>)`. Można również użyć typu surowego `o instanceof Para`, choć jest to mniej czytelne.
### 4. Dżokery (Wildcards: `?`)
Znak zapytania to dżoker oznaczający "nieznany typ", pozwalający na pomijanie nieistotnych szczegółów, szczególnie przy przekazywaniu kolekcji jako argumentów metod.
- **Typ nieznany:** `Collection<?>`.
- **Ograniczenie górne (Upper bound):** `? extends T` (dowolny typ, który jest podtypem klasy T lub nią samą).
- **Ograniczenie dolne (Lower bound):** `? super T` (dowolny typ, który jest nadtypem klasy T lub nią samą).
### 5. Generyki a dziedziczenie
W Javie można swobodnie mieszać dziedziczenie z typami generycznymi.
- **Klasa zwykła dziedzicząca po uogólnionej:** Następuje tu twarde określenie (ukonkretnienie) typu, np. `class ParaInt extends Para<Integer, Integer>`.
- **Klasa uogólniona dziedzicząca po uogólnionej:** Można zawęzić parametry, np. stworzyć parę zawsze przechowującą dwa obiekty tego samego typu: `class ParaJednorodna<T> extends Para<T, T>`.