Przed pojawieniem się typów generycznych w Javie 5, aby stworzyć klasę mogącą przechowywać dowolny typ danych, programiści korzystali z faktu, że każda klasa w Javie dziedziczy po klasie `Object`.
Możemy zatem spojrzeć na dwa różne sposoby reużywania kodu: **stare podejście (Object)** oraz **nowoczesne podejście (Generics)**.
## 1. Stare podejście: Użycie klasy Object (Przed Java 5)
Jeśli pole w klasie zadeklarujemy jako `Object`, możemy przypisać do niego instancję absolutnie każdego typu referencyjnego.
```Java
class NonGenericClass {
    private Object val; // Pole typu Object przyjmie wszystko

    public NonGenericClass(Object val) {
        this.val = val;
    }

    public Object get() {
        return val;
    }
}
```
Możemy tam włożyć Stringa, a potem inną liczbę:
```Java
NonGenericClass instance2 = new NonGenericClass("abc");
```
### Problemy tego podejścia: Rzutowanie i ClassCastException
Skoro metoda `get()` zwraca `Object`, kompilator "zapomina", co dokładnie włożyliśmy do środka.
1. **Wymóg rzutowania:** Nie możemy po prostu przypisać wyniku do Stringa. Kompilator zgłosi błąd (_Incompatible types_). Musimy wykonać jawne rzutowanie typu (Typecast).
```Java
String str = (String) instance2.get(); // Trzeba rzutować w dół na String
```
2. **Ryzyko w czasie działania (Runtime):** Co się stanie, jeśli inny programista włoży do klasy liczbę (Integer), a my spróbujemy wyciągnąć stamtąd tekst (String)? Kod się skompiluje (bo rzutowanie z Object na String jest gramatycznie poprawne), ale program **zgłosi error w trakcie działania**.
```Java
NonGenericClass instance3 = new NonGenericClass(123);
// Rzuca java.lang.ClassCastException!
String str = (String) instance3.get(); 
```
## 2. Nowoczesne podejście: Typy Generyczne
Zamiast twardo wpisywać typ `Object`, używamy parametru typu `<T>`.
```Java
class GenericType<T> { 
    private T t;
    public GenericType(T t) { this.t = t; }
    public T get() { return t; }
}
```
### Przewaga Typów Generycznych: Bezpieczeństwo i Wygoda
Kiedy tworzysz obiekt z konkretnym typem (`GenericType<String>`), kompilator pamięta ten typ.
1. **Brak rzutowania:** Metoda `get()` zwraca od razu `String`, więc przypisanie jest naturalne i bezpieczne.
```Java
GenericType<String> instance4 = new GenericType<>("abc");        
String str = instance4.get(); // Zwraca String - zero rzutowania!
```
2. **Przeniesienie błędów z Runtime do Compile-time:** To najważniejsza zaleta! Jeśli spróbujesz przypisać zawartość do złego typu danych, kod w ogóle się nie skompiluje. Błąd zostanie wykryty w Twoim edytorze kodu, zanim aplikacja trafi do klienta.
```Java
// Błąd kompilacji - czerwona linia w edytorze.
Integer num = instance4.get(); 
```
## 3. Typy Surowe (Raw Types) - Przestroga
Możliwe jest stworzenie obiektu klasy generycznej z pominięciem nawiasów ostrych. Jest to tzw. **Typ Surowy (Raw Type)**, pozostawiony w Javie wyłącznie dla kompatybilności ze starym kodem sprzed Javy 5.
```Java
// Stworzenie instancji bez podania typu (Złe praktyki!)
GenericType instance5 = new GenericType("moj-string");
```
Zapis ten jest równoznaczny z: `GenericType<Object> instance5 = new GenericType<>("abc");`. Należy tego bezwzględnie unikać, gdyż wracamy wtedy do wszystkich problemów z rzutowaniem i błędami w locie (ClassCastException).