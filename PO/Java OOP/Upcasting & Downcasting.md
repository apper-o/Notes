W języku Java typ zmiennej referencyjnej określa dostępny interfejs (metody i atrybuty widoczne dla kompilatora), natomiast rzeczywisty typ obiektu w pamięci (tworzony operatorem `new`) definiuje implementację tych metod.

W dalszym opisie wykorzystamy następującą strukturę
```Java
class Person {

    protected String name;
    protected int yearOfBirth;
    protected String address;

    // public getters and setters for all fields
}

class Client extends Person {

    protected String contractNumber;
    protected boolean gold;

    // public getters and setters for all fields
}

class Employee extends Person {

    protected Date startDate;
    protected Long salary;

    // public getters and setters for all fields
}
```
## 1. Relacje typów i Upcasting (Rzutowanie w górę)

Zgodnie z zasadami dziedziczenia, obiekt podklasy jest szczególnym przypadkiem nadklasy. Wynikają z tego dwa dopuszczalne podejścia do inicjalizacji:

- **Typy zgodne:** Referencja i obiekt są tego samego typu. Dostępne są wszystkie składowe klasy.
```Java
Client client = new Client();
```

- **Upcasting:** Referencja nadklasy wskazuje na obiekt podklasy. Operacja jest w pełni bezpieczna i realizowana przez kompilator niejawnie.
```Java
Person person = new Client(); 
```
## 2. Ograniczenia kompilatora

Ścisła kontrola typów w Javie zabrania następujących operacji (skutkują one błędem kompilacji):
- **Brak relacji bezpośredniego dziedziczenia:** Próba przypisania do siebie obiektów równoległych klas pochodnych.
    `Client c = new Employee(); // Błąd`
- **Relacja odwrócona:** Próba przypisania instancji nadklasy do referencji podklasy (nadklasa nie posiada atrybutów specyficznych dla podklasy).
    `Client c = new Person(); // Błąd`
## 3. Zakres dostępu do składowych obiektu

Przy wykorzystaniu upcastingu (referencji nadklasy) dostęp do składowych (pól i metod) jest zredukowany wyłącznie do tych, które są zdefiniowane w nadklasie.
```Java
Person employee = new Employee();
employee.setName("Jan"); // Dozwolone (metoda z klasy Person)
// employee.setSalary(5000); // Błąd kompilacji - brak metody w referencji Person
```
## 4. Downcasting (Rzutowanie w dół) i `ClassCastException`

Aby uzyskać dostęp do ukrytych, specyficznych składowych podklasy, należy jawnie rzutować referencję w dół.
- **Zagrożenie:** Jeśli typ obiektu w pamięci nie jest zgodny z typem rzutowania, kompilator nie wykryje błędu, ale w trakcie działania programu (Runtime) zgłoszony zostanie wyjątek `ClassCastException`.
```Java
Person p1 = new Employee();
Employee e1 = (Employee) p1; // Poprawne rzutowanie
e1.setSalary(5000); 

Person p2 = new Client();
// Employee e2 = (Employee) p2; // ClassCastException podczas wykonania
```

**Dobra praktyka:** Każdy downcasting powinien być poprzedzony weryfikacją typu obiektu za pomocą operatora `instanceof`.
```Java
if (p instanceof Employee) {
    Employee e = (Employee) p;
    e.setSalary(5000);
}
```

## 5. Zastosowania praktyczne

Stosowanie referencji nadklasy jest fundamentem polimorfizmu i pozwala na:
1. **Zarządzanie kolekcjami polimorficznymi:** Przechowywanie instancji różnych podklas (np. `Client`, `Employee`) w jednej tablicy lub kolekcji typu bazowego (np. `Person[]`).
2. **Uniwersalność interfejsów:** Tworzenie metod, które jako parametr przyjmują typ nadklasy, co pozwala im przetwarzać obiekty wszystkich jej podklas bez konieczności powielania kodu (np. `public void printNames(Person[] persons)`).

## 6. Jak działa ten mechanizm w Javie?
##### Rozmiar referencji jest zawsze taki sam. 
Z perspektywy pamięci na Stosie (Stack), zmienna `Person p` oraz zmienna `Client c` wyglądają **dokładnie tak samo**. Obie zajmują np. 64 bity i przechowują tylko jedną rzecz: **numer adresu w pamięci** (np. `0x7F2A`), pod którym zaczyna się obiekt. Samej zmiennej nie obchodzi, jak duży jest ten obiekt.
##### Pamięć jest układana "warstwowo" (Memory Layout)
Gdy robisz `new Client()`, JVM rezerwuje na Stercie (Heap) ciągły blok pamięci. Jak go układa? Zawsze zaczyna od góry drzewa dziedziczenia:
1. **Nagłówek Obiektu (Object Header):** To najważniejszy element! Każdy obiekt w Javie ma ukryty nagłówek (ok. 12-16 bajtów). Zawiera on tzw. **Klass Pointer** – wskaźnik do definicji klasy. Niezależnie od tego, do jakiej zmiennej przypiszesz ten obiekt, nagłówek na zawsze krzyczy: _"JESTEM KLIENTEM!"_.
2. **Pola z klasy bazowej (Person):** Tuż pod nagłówkiem układane są zmienne rodzica (np. miejsce na `name`, `yearOfBirth`).
3. **Pola z podklasy (Client):** Dopiero na samym dole układane są zmienne specyficzne dla dziecka (np. `gold`, `contractNumber`).
##### Zjawisko "Ograniczonej Soczewki" (Jak działa Upcasting)
Skoro pola z klasy `Person` zawsze leżą fizycznie w tym samym miejscu (zaraz pod nagłówkiem), JVM pozwala przypisać ten adres do zmiennej typu `Person`.

Kiedy używasz referencji `Person`, kompilator nakłada na ten blok pamięci "soczewkę". Pozwala Ci czytać pamięć tylko do momentu, gdzie kończą się dane `Person`. Odcina Ci dostęp do dolnej części pamięci (gdzie leży `gold`), mimo że fizycznie ona tam nadal jest.

![[Upcasting.png]]![[Upcasting2.png]]