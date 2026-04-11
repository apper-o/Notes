Zmienne i metody oznaczone słowem kluczowym `static` przynależą do **klasy**, a nie do jej konkretnych instancji (obiektów). Oznacza to, że są one wspólne dla wszystkich obiektów danej klasy i współdzielą to samo miejsce w pamięci.

### Zmienne statyczne (Class Variables)

Zmiennych typu `static` najlepiej używać, odwołując się do nich bezpośrednio przez **nazwę klasy.** Choć Java technicznie pozwala na odwołanie się do nich przez obiekt, jest to uważane za **złą praktykę** (obniża czytelność i środowiska IDE często zgłaszają w tym miejscu ostrzeżenia).

```Java
class SomeClass {
    public static String staticStringField;
    public static int staticIntField;
}

// ✅ Dobra praktyka - dostęp przez nazwę klasy
SomeClass.staticIntField = 10;
SomeClass.staticStringField = "it's a static member";

System.out.println(SomeClass.staticIntField); // Wypisze "10"

// ❌ Zła praktyka - dostęp przez instancję (zadziała, ale należy tego unikać)
SomeClass instance = new SomeClass();
System.out.println(instance.staticIntField); // Wypisze "10", ale sugeruje, że to zmienna obiektu
```

> [!hint] Deklarowanie stałych
>  Zazwyczaj atrybuty typu `static` są łączone z dodatkowym słowem `final` (np. `public static final int MAX_AGE = 100;`), co uniemożliwia modyfikację takiej zmiennej po jej zainicjowaniu. Tworzy to tzw. **stałą**. Ich nazwy zapisujemy konwencjonalnie wielkimi literami (UPPER_SNAKE_CASE). Wówczas zazwyczaj są one publiczne.

### Metody statyczne (Class Methods)

Metody typu `static` mogą być wywoływane bez tworzenia obiektów danej klasy (np. popularne `Math.max(1, 5)`).

Metody statyczne charakteryzują się następującymi ograniczeniami:
- Mają bezpośredni dostęp **tylko** do innych atrybutów i metod typu `static` w obrębie swojej klasy.
- Nie mają bezpośredniego dostępu do zwykłych zmiennych i metod instancji (chyba, że przekażesz im obiekt w parametrze).
- Nie mogą używać słów kluczowych `this` ani `super` (ponieważ nie operują na konkretnym obiekcie, z którym te słowa są powiązane).

### Klasy "Constants" i "Utility"

Ze słowem `static` wiążą się dwa popularne wzorce projektowe/organizacyjne:

- **Constants (Klasy ze stałymi):** Klasy, które przechowują wyłącznie stałe publiczne, czyli atrybuty `public static final`.
- **Utility (Klasy narzędziowe):** Klasy, które posiadają wyłącznie statyczne metody pomocnicze (np. klasa `Math` w Javie do obliczeń matematycznych).

> [!important] Konstruktor w klasach Utility
>  Ponieważ klasy narzędziowe i klasy ze stałymi z założenia operują tylko na elementach statycznych, **nigdy nie powinno się tworzyć ich obiektów**. Aby temu zapobiec, dobrą praktyką jest tworzenie w nich pustego, prywatnego konstruktora (np. `private SomeClass() {}`), który blokuje użycie słowa kluczowego `new`.