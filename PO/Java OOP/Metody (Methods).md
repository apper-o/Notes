W Javie metody definiują zachowanie (akcje), jakie może wykonać klasa lub jej obiekty. Główny podział metod opiera się na słowie kluczowym `static`.

### Metody Instancyjne (Instance Methods)
To standardowe metody, które definiują zachowanie **konkretnego obiektu**.
- **Deklaracja:** Tworzone bez słowa `static`.
- **Sposób wywołania:** Aby ich użyć, musisz najpierw utworzyć obiekt danej klasy za pomocą operatora `new`. Wywołujesz je na konkretnej zmiennej referencyjnej (np. `mojCzlowiek.printInstance()`).
- **Dostęp do danych:** Mają pełny dostęp do wszystkich pól (zmiennych) tego konkretnego obiektu (np. `this.name`, `this.age`), co pozwala im na modyfikowanie jego unikalnego stanu.

### Metody Statyczne (Static Methods)
To metody, które należą do **samej klasy**, a nie do jej poszczególnych obiektów (instancji).
- **Deklaracja:** Tworzone przez dodanie słowa `static` w sygnaturze.
- **Sposób wywołania:** Nie wymagają tworzenia obiektu. Wywołuje się je bezpośrednio poprzez nazwę klasy (np. `Human.printStatic()`).
- **Dostęp do danych (Żelazna reguła):** Metody statyczne **NIE MAJĄ dostępu** do zmiennych instancyjnych (takich jak `name` czy `age`). Ponieważ do wywołania metody statycznej nie jest potrzebny obiekt, kompilator nie wie, czyje imię czy wiek miałby zmodyfikować. Służą one głównie jako globalne narzędzia (tzw. metody pomocnicze/utility).

### Przykład w kodzie
```Java
class Human { 
    String name;
    int age; 

    // METODA STATYCZNA (Narzędzie klasy)
    public static void printStatic() { 
        System.out.println("It's a static method."); 
        // BŁĄD KOMPILACJI: System.out.println(name); <- static nie widzi zwykłych zmiennych!
    } 

    // METODA INSTANCYJNA (Zachowanie obiektu)
    public void printInstance() { 
        System.out.println("It's an instance method. My name is: " + this.name); 
    } 
}

public class Main {
    public static void main(String[] args) {
        // 1. Użycie metody statycznej (Klasa)
        // Nie potrzebujemy obiektu (new), wywołujemy po nazwie klasy.
        Human.printStatic(); 
        // 2. Użycie metody instancyjnej (Obiekt)
        // Musimy najpierw stworzyć konkretnego człowieka.
        Human adam = new Human();
        adam.name = "Adam";
        adam.printInstance(); 
    }
}
```

#### Podsumowanie

| **Cecha**                 | **Metoda Instancyjna (Zwykła)**                 | **Metoda Statyczna (static)**                                        |
| ------------------------- | ----------------------------------------------- | -------------------------------------------------------------------- |
| **Słowo kluczowe**        | Brak (`void nazwa()`)                           | `static` (`static void nazwa()`)                                     |
| **Do czego należy?**      | Do konkretnego obiektu (instancji).             | Do całej klasy.                                                      |
| **Jak wywołać?**          | `obiekt.metoda();`                              | `Klasa.metoda();`                                                    |
| **Dostęp do pól (stanu)** | Widzi wszystkie pola obiektu (`this`).          | Widzi tylko inne elementy statyczne klasy. Nie ma dostępu do `this`. |
| **Kiedy używać?**         | Gdy logika zależy od stanu konkretnego obiektu. | Gdy tworzysz uniwersalne narzędzia, operacje matematyczne itp.       |