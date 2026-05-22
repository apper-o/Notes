Zdarzają się sytuacje, w których logika algorytmu (np. wyszukiwanie elementu w tablicy) jest identyczna niezależnie od tego, na jakich typach danych operuje. Programowanie generyczne pozwala na tworzenie klas, interfejsów i metod, które operują na abstrakcyjnych "parametrach typu", a nie na konkretnych klasach. Konkretny typ jest określany dopiero w momencie tworzenia obiektu.
## 1. Parametry typu i deklaracja klasy
Aby stworzyć klasę generyczną, po jej nazwie dodajemy sekcję parametrów typu w nawiasach ostrych `< >`. Wewnątrz klasy parametr ten traktowany jest jak każdy inny, zwykły typ.

Możliwe zastosowania parametru typu wewnątrz klasy:
- Typ pola klasy.
- Typ argumentu w konstruktorze.
- Typ argumentu w metodzie.
- Zwracany typ danych (return type) z metody.

```Java
class GenericType<T> {
    private T t; // Pole typu 'T'

    public GenericType(T t) {
        this.t = t;
    }

    public T get() { // Zwraca typ 'T'
        return t;
    }

    public T set(T t) { // Przyjmuje typ 'T'
        this.t = t;
        return this.t;
    }
}
```

Klasa może przyjmować wiele parametrów typu, oddzielonych przecinkami, np. `class Three<T, U, V>`. W praktyce rzadko stosuje się więcej niż dwa.

## 2. Konwencje nazewnicze
Zgodnie z dobrymi praktykami, nazwy parametrów typu składają się z pojedynczych, wielkich liter. Pozwala to łatwo odróżnić je od standardowych klas.
- **T** – Type (Typ ogólny)
- **E** – Element (Używany głównie w kolekcjach, np. listy, zbiory)
- **K** – Key (Klucz, np. w mapach)
- **V** – Value (Wartość, np. w mapach)
- **N** – Number (Liczba)
- **S, U, V** – Kolejne typy (2., 3., 4.), jeśli T zostało już użyte.
## 3. Tworzenie obiektów klas generycznych
Podczas tworzenia instancji klasy generycznej należy podać konkretny typ w nawiasach ostrych.
**Krytyczna zasada:** Parametrem typu może być wyłącznie typ referencyjny (klasy standardowe, własne lub tablice). Nie można używać typów prostych (jak `int` czy `double`). Wymagane jest użycie klas opakowujących (Wrapper classes, np. `Integer`, `Double`).
### Operator diamentowy (Diamond operator)
Od wersji Java 7 kompilator potrafi samodzielnie wywnioskować (type inference) typ po prawej stronie przypisania. Pozwala to na pozostawienie pustych nawiasów `<>`.
```Java
// Pełny zapis (starsze wersje Javy)
GenericType<Integer> obj1 = new GenericType<Integer>(10);

// Operator diamentowy (zalecany)
GenericType<String> obj2 = new GenericType<>("abc");
```
### Słowo kluczowe var (od Java 10)
Aby skrócić i uprościć zapis, można wymusić na kompilatorze automatyczne wnioskowanie typu zmiennej na podstawie wartości przypisywanej po prawej stronie, używając słowa `var`.
```Java
var obj3 = new GenericType<>("abc"); 
// Kompilator wie, że obj3 to GenericType<String>
```
## 4. Przykład: Własna, generyczna tablica
Klasa generyczna może posiadać metody, które w ogóle nie korzystają z parametru typu (np. metoda sprawdzająca długość).
```Java
public class ImmutableArray<T> {
    private final T[] items;

    public ImmutableArray(T[] items) {
        this.items = items.clone();
    }

    public T get(int index) {
        return items[index];
    }

    public int length() {
        return items.length; // Ta metoda nie używa 'T'
    }
}
```
Użycie klasy `ImmutableArray` dla różnych typów referencyjnych:
```Java
// Tablica Stringów
var stringArray = new ImmutableArray<>(new String[] {"a", "b", "c"});

// Tablica Double (Wrapper zamiast double)
var doubleArray = new ImmutableArray<>(new Double[] {1.0, 2.0});

// Tablica własnych obiektów
var myObjectsArray = new ImmutableArray<>(new MyClass[] {obj1, obj2});
```
