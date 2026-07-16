### Rekomendowane podejście: Interfejs Deque
Zgodnie z oficjalną dokumentacją Javy, do implementacji stosów w nowych projektach **nie należy używać starej klasy `Stack`**. Najlepszą i najbardziej wydajną praktyką jest wykorzystanie interfejsu `Deque` (kolejki dwukierunkowej) oraz implementacji `ArrayDeque`.

```Java
import java.util.ArrayDeque;
import java.util.Deque;

Deque<Integer> stack = new ArrayDeque<>();
```
### Główne metody stosu w API Deque
Dla operacji typu LIFO, interfejs `Deque` dostarcza dedykowane metody:
- **`push(E e)`**: Kładzie element na sam szczyt stosu (wstawia na początek kolejki). Jest to odpowiednik metody `addFirst()`.
- **`pop()`**: Zdejmuje i zwraca element ze szczytu stosu. Jest to odpowiednik metody `removeFirst()`. Wyrzuca wyjątek, jeśli stos jest pusty.
- **`peek()`**: Podgląda element na szczycie stosu, ale go nie usuwa. Zwraca `null`, jeśli stos jest pusty.
### Przykład użycia:
```Java
Deque<Integer> deque = new ArrayDeque<>();
deque.push(1);
deque.push(2);
deque.push(3);

System.out.println(deque);        // Wynik: [3, 2, 1] - 3 jest na szczycie
System.out.println(deque.peek()); // Wynik: 3 (podgląd)
System.out.println(deque.pop());  // Wynik: 3 (zdjęcie ze szczytu)
System.out.println(deque);        // Wynik: [2, 1]
```
### Przestarzała klasa Stack (Legacy)
W starszym kodzie źródłowym można natrafić na klasę `java.util.Stack<E>`. Jej użycie uważa się obecnie za złą praktykę z kilku powodów:

| **Cecha**                       | **Interfejs Deque (np. ArrayDeque)**                      | **Klasa java.util.Stack**                                                                  |
| ------------------------------- | --------------------------------------------------------- | ------------------------------------------------------------------------------------------ |
| **Status architektoniczny**     | Nowoczesny standard, preferowany przez dokumentację Javy. | Przestarzały (Legacy), nie implementuje interfejsów `Queue` ani `Deque`.                   |
| **Typ w hierarchii**            | Interfejs (pozwala na elastyczną implementację).          | Klasa (ogranicza architekturę, ponieważ w Javie można dziedziczyć tylko po jednej klasie). |
| **Wydajność**                   | Bardzo wysoka w środowiskach jednowątkowych.              | Niska, obarczona starym narzutem architektonicznym.                                        |
| **Zdejmowanie z pustego stosu** | Metoda `poll()` bezpiecznie zwraca `null`.                | Metoda `pop()` bezwzględnie wyrzuca wyjątek `EmptyStackException`.                         |