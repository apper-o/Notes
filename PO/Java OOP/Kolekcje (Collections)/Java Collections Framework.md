### Kluczowe cechy kolekcji w Javie
- **Generyczność:** Współczesne kolekcje opierają się na typach generycznych (stare, niegeneryczne kolekcje są wycofywane z użycia).
- **Brak obsługi typów prostych:** Kolekcje przyjmują wyłącznie typy referencyjne. Próba przechowania typu prostego (np. `int`, `double`) wymusza użycie klas opakowujących (Wrapper classes, np. `Integer`, `Double`).
- **Zmienność (Mutability):** Dzielą się na kolekcje mutowalne (pozwalające na modyfikacje) oraz niemutowalne (tylko do odczytu).
### Przykład z użyciem `ArrayList`
`ArrayList` to najprostsza kolekcja, przypominająca w działaniu standardową tablicę, lecz niewymagająca ręcznegoWrapper zarządzania rozmiarem.
```Java
import java.util.ArrayList;

// Inicjalizacja z użyciem typu generycznego i operatora diamentowego
ArrayList<String> list = new ArrayList<>();

// Dodawanie elementów
list.add("first");
list.add("second");
list.add("third");

System.out.println(list); // Wynik: [first, second, third]

// Pobieranie elementów - zamiast operatora tablicowego [], używamy metody get(index)
System.out.println(list.get(0)); // Wynik: first
System.out.println(list.get(1)); // Wynik: second

// Usuwanie elementów i sprawdzanie rozmiaru
list.remove("first");
System.out.println(list); // Wynik: [second, third]
System.out.println(list.size()); // Wynik: 2
```
### Java Collections Framework (Podstawy i Hierarchia)
Java Collections Framework to ujednolicona architektura klas i interfejsów służąca do reprezentowania i manipulowania strukturami danych (np. listy, zbiory, dynamiczne tablice). Umożliwia pracę na danych niezależnie od ich wewnętrznej implementacji.
W skład frameworka (pakiet `java.util`) wchodzą:
1. **Interfejsy** definiujące typy kolekcji.
2. **Główne implementacje** tych interfejsów (np. `ArrayList`).
3. Implementacje specjalnego przeznaczenia (np. kolekcje niemutowalne).
4. Przestarzałe kolekcje (Legacy) ze starszych wersji Javy.
5. Algorytmy (statyczne metody narzędziowe).
### Dwa główne korzenie (Root Interfaces)
Framework opiera się na dwóch zupełnie niezależnych od siebie interfejsach bazowych:
- **`Collection<E>`:** Abstrakcyjny kontener na obiekty tego samego typu. Dziedziczą po nim interfejsy określające specyficzne zachowania:
    - `List<E>` (Listy)
    - `Set<E>` i `SortedSet<E>` (Zbiory)
    - `Queue<E>` i `Deque<E>` (Kolejki)
- **`Map<K, V>`:** Reprezentuje strukturę słownikową (Pary Klucz-Wartość). **Uwaga:** Interfejs `Map` NIE dziedziczy po `Collection` i technicznie nie jest kolekcją, ale formalnie wchodzi w skład Collections Framework.
### Interfejs Collection (Wspólne API)
Zmienna typu `Collection` udostępnia uniwersalny zbiór metod dla każdej podległej struktury (z wyjątkiem Map).

**Kluczowe metody:**
- `size()`: Zwraca liczbę elementów.
- `isEmpty()`: Zwraca `true`, jeśli jest pusta.
- `contains(Object o)`: Sprawdza, czy element istnieje w kolekcji.
- `add(E e)`: Dodaje element (zwraca `true` w przypadku sukcesu).
- `remove(Object o)`: Usuwa pierwsze wystąpienie elementu.
- `removeAll(Collection<?> c)`: Usuwa wszystkie elementy występujące w przekazanej kolekcji.
- `clear()`: Całkowicie czyści kolekcję.
### Polimorfizm w praktyce
Dobrą praktyką jest używanie interfejsu bazowego jako typu zmiennej referencyjnej. Pozwala to na łatwą zmianę implementacji w przyszłości bez modyfikowania reszty kodu.
```Java
// Zmienna typu Collection, implementacja typu ArrayList
Collection<String> languages = new ArrayList<>();
languages.add("English");
```
**Ważne ograniczenie:** Przez zmienną typu `Collection` **nie można** wywołać metody `get(index)` (nawet jeśli pod spodem jest `ArrayList`), ponieważ ogólna kolekcja z definicji nie musi posiadać koncepcji indeksowania.
### Kolekcje Mutowalne i Niemutowalne
Wszystkie kolekcje implementują interfejs `Collection<E>`, ale dzielą się na dwie grupy:
- **Mutowalne (Zmienne):** Pozwalają na swobodne dodawanie, usuwanie i modyfikację (np. `ArrayList`).
- **Niemutowalne (Niezmienne):** Tylko do odczytu. Próba wywołania metod modyfikujących (np. `add()`, `remove()`) zakończy się wyrzuceniem błędu `UnsupportedOperationException`.
### Iteracja po kolekcjach
Kolekcje (z racji implementacji interfejsu `Iterable`) można łatwo przeglądać na dwa sposoby:
**Klasyczna pętla for-each:**
```Java
for (String lang : languages) {
    System.out.println(lang);
}
```
**Podejście funkcyjne (od Java 8):**
```Java
languages.forEach(System.out::println); // Referencja do metody
languages.forEach(lang -> System.out.println(lang)); // Wyrażenie Lambda
```
### Usuwanie elementów a metoda equals()
Metody takie jak `remove(Object o)` oraz `contains(Object o)` pod maską wykorzystują metodę `equals()` do znalezienia szukanego obiektu.
**Złota zasada:** Jeśli przechowujesz w kolekcji własne, niestandardowe klasy (np. `Osoba`, `Samochod`), musisz bezwzględnie nadpisać metody `equals()` oraz `hashCode()`, w przeciwnym razie kolekcja nie będzie w stanie poprawnie znaleźć i usunąć obiektu.

**Szybkie usuwanie warunkowe (od Java 8):**
Możesz usunąć elementy spełniające dany warunek przy użyciu lambdy:
```Java
// Usuwa wszystkie języki zaczynające się na literę "E"
languages.removeIf(lang -> lang.startsWith("E")); 
```