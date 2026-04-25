
Przesłanianie pozwala podklasie na dostarczenie własnej, nowej implementacji dla metody, którą odziedziczyła po klasie bazowej.
> [!hint] Wskazówka
> Zawsze używaj adnotacji `@Override` nad przysłanianą metodą. Jeśli zrobisz literówkę w nazwie (np. `toSting()` zamiast `toString()`), kompilator natychmiast wyrzuci błąd. Bez tej adnotacji Java uznałaby, że po prostu tworzysz nową, własną metodę.

#### Reguły kompilatora
Aby metoda została uznana za przesłoniętą (a nie całkowicie nową), musi spełnić 3 twarde warunki:
1. **Sygnatura (Identyczność):** Nazwa metody oraz lista jej argumentów muszą być w 100% identyczne z metodą w nadklasie.
2. **Typ zwracany (Kowariancja typów):** Typ zwracany musi być dokładnie taki sam **LUB być jego podtypem**.
    - _Przykład:_ Jeśli metoda rodzica zwraca `Person`, metoda dziecka może zwracać `Employee`.
3. **Modyfikatory dostępu (Zakaz zwężania):** Dostęp w klasie pochodnej musi być taki sam lub **szerszy**. Nie wolno ograniczyć widoczności.
    - _Przykład:_ Metodę `protected` z nadklasy można przesłonić jako `protected` lub `public`, ale próba zmiany jej na `private` (lub domyślną) rzuci błędem.

#### Czego NIE da się przesłonić?
- **Metody `private`:** Nie są w ogóle dziedziczone przez dziecko, więc z definicji nie ma czego przesłaniać.
- **Metody `final` (Blokada):** Dodanie słowa `final` do metody to twarda gwarancja architektoniczna, że żadna podklasa nie zmieni jej zachowania.
- **Metody `static`:** Ulegają zupełnie innemu zjawisku, zwanemu **Ukrywaniem** (więcej w pkt. 4).
#### Overriding vs Overloading

| **Cecha**             | **Przesłanianie (Overriding)**                    | **Przeciążanie (Overloading)**                      |
| --------------------- | ------------------------------------------------- | --------------------------------------------------- |
| **Gdzie zachodzi?**   | Pomiędzy klasą bazową a pochodną (dziedziczenie). | Zazwyczaj wewnątrz tej samej klasy.                 |
| **Nazwa i argumenty** | Ta sama nazwa, **te same argumenty**.             | Ta sama nazwa, **inne argumenty** (inna ilość/typ). |
| **Działanie**         | Podmienia starą logikę na nową.                   | Tworzy nową, alternatywną ścieżkę logiki.           |

#### Pułapka: Ukrywanie Metod Statycznych (Method Hiding)
Metod statycznych **NIE DA SIĘ przesłonić**. Jeśli w klasie pochodnej napiszesz metodę statyczną o identycznej sygnaturze co u rodzica, nie dochodzi do polimorfizmu, ale do **Ukrywania (Hiding)**.

Różnica wynika z tego, jak Java łączy zmienną z kodem:
- **Przesłanianie (Późne wiązanie / Zwykłe metody):** Maszyna Wirtualna (JVM) podejmuje decyzję w trakcie działania programu. Ignoruje typ zmiennej i patrzy na to, **jaki obiekt fizycznie siedzi w pamięci**.
- **Ukrywanie (Wczesne wiązanie / Metody static):** Kompilator podejmuje decyzję jeszcze przed uruchomieniem programu. Patrzy WYŁĄCZNIE na to, **jakiego typu jest zmienna referencyjna** (z lewej strony `=`).

```Java
class SuperClass {
    public static void staticMethod() { System.out.println("Super"); }
    public void normalMethod() { System.out.println("Super normal"); }
}

class SubClass extends SuperClass {
    public static void staticMethod() { System.out.println("Sub"); }
    
    @Override
    public void normalMethod() { System.out.println("Sub normal"); }
}

// ------ MAIN ------
SuperClass zmienna = new SubClass(); 

// 1. Zwykła metoda (Późne wiązanie -> decyduje nowy obiekt na stercie)
zmienna.normalMethod(); // Wypisze: "Sub normal"

// 2. Metoda statyczna (Wczesne wiązanie -> decyduje typ zadeklarowanej zmiennej z lewej strony)
zmienna.staticMethod(); // Wypisze: "Super" ! (Zignorował obiekt SubClass)
```
