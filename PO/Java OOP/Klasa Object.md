W języku Java każda klasa **niejawnie dziedziczy po klasie `Object`**. 
- **Brak redundancji:** Nie musisz pisać `class Person extends Object`. Kompilator robi to za Ciebie. Zapis `class Person {}` jest w pełni poprawny i preferowany.
- **Pakiet:** Klasa znajduje się w pakiecie `java.lang`, który jako jedyny jest automatycznie importowany do każdego pliku w Javie (nie trzeba pisać `import java.lang.Object;`).
#### Globalny Upcasting
Skoro wszystko w Javie jest Object, to zmienna typu `Object` działa jak uniwersalny pojemnik. Może wskazywać na instancję absolutnie każdej klasy.
```Java
Object o1 = new Client();
Object o2 = "Jakiś tekst";
Object o3 = 100; // Integer
```
_Zastosowanie:_ Używane, gdy metoda musi przyjąć argument dowolnego typu (np. metoda `System.out.println(Object x)`).
#### Fundamentalne Metody Klasy `Object`
Ponieważ każdy obiekt dziedziczy po `Object`, każdy posiada poniższy zestaw podstawowych metod.
##### Reprezentacja Tekstowa: `toString()`
Zwraca tekstowy opis obiektu. Domyślna implementacja zwraca mało czytelny identyfikator pamięci (np. `Person@7F2A`). Dlatego **prawie zawsze ją nadpisujemy**, aby zwracała sensowne dane.
```Java
@Override
public String toString() {
    // Zamiast wypisywać "Person@7F2A", wypisze czytelne dane:
    return "Person [Imię: " + name + ", Rok: " + yearOfBirth + "]";
}

// Użycie:
Person obj = new Person("Jan", 1990);
System.out.println(obj); // System automatycznie wywołuje obj.toString() pod maską!
```
##### Porównywanie: `equals()` oraz `hashCode()`
Te dwie metody to absolutny fundament działania kolekcji w Javie (np. Setów i Map).
- **`equals(Object obj)`:** Sprawdza logiczną równość obiektów. Domyślnie używa po prostu operatora `==` (porównuje adresy w pamięci). Nadpisujemy ją, aby powiedzieć Javie, kiedy dwa obiekty są z punktu widzenia biznesu "takie same" (np. mają ten sam PESEL).
- **`hashCode()`:** Zwraca unikalny dla danych wartości liczbowy "odcisk palca" (hash).

> [!hint] Kontrakt Equals-HashCode
> Jeśli w jakiejkolwiek klasie nadpisujesz metodę `equals()`, **musisz obowiązkowo** nadpisać również `hashCode()`. Inaczej Twój obiekt zepsuje działanie zaawansowanych struktur danych (np. `HashMap`).

```Java
@Override 
public boolean equals(Object obj) {
    // 1. Sprawdź, czy to w ogóle jest ten sam typ obiektu
    if (!(obj instanceof Person)) {
        return false;
    }

    // 2. Bezpieczny downcasting
    Person p = (Person) obj;

    // 3. Logika biznesowa równości
    // UWAGA: Stringi (name, address) porównujemy przez .equals(), a typy proste (yearOfBirth) przez ==
    return this.yearOfBirth == p.yearOfBirth 
        && this.name.equals(p.name) 
        && this.address.equals(p.address);
}
```
### Zarządzanie i Wielowątkowość 
- **`getClass()`:** Zwraca informacje o typie obiektu w trakcie działania programu (używane w mechanizmie zwanym Refleksją).
- **`clone()`:** Służy do tworzenia i zwracania dokładnej kopii obiektu (choć w nowoczesnej Javie preferuje się inne wzorce projektowe, np. konstruktory kopiujące).
- **`wait()`, `notify()`, `notifyAll()`:** Zaawansowane metody używane do synchronizacji i komunikacji pomiędzy różnymi Wątkami w aplikacjach współbieżnych.