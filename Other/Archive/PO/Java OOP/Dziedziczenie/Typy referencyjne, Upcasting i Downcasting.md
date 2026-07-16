

> [!hint]  ZŁOTA ZASADA JAVY
> Typ zmiennej referencyjnej (lewa strona `=` ) określa **dostępny interfejs** (co widzi kompilator).
> Rzeczywisty typ obiektu w pamięci (prawa strona `= new...` ) określa **rzeczywistą implementację** (jak to działa w locie/Runtime).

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
## 1. Relacje typów i Upcasting
Każdy obiekt podklasy jest szczególnym przypadkiem nadklasy (`Client` JEST `Person`).
- **Typy zgodne:** Referencja i obiekt są identyczne. Mamy pełen dostęp do wszystkich składowych.
```Java
Client client = new Client();
```
- **Upcasting:** Referencja nadklasy wskazuje na obiekt podklasy. Operacja jest w pełni bezpieczna i dzieje się niejawnie.
```  Java
Person person = new Client(); 
```
Kiedy używasz upcastingu, **kompilator nakłada soczewkę na obiekt**. Dostęp do składowych zostaje drastycznie zredukowany tylko do tych, które są zdefiniowane w nadklasie (`Person`). 
Mimo że obiekt w pamięci to `Client` (i fizycznie posiada pole `gold`), z poziomu referencji `Person` nie masz do niego dostępu.
```Java
Person employee = new Employee();
employee.setName("Jan"); // ✅ Dozwolone (metoda z klasy Person)
// employee.setSalary(5000); // ❌ Błąd kompilacji (brak metody w referencji Person)
```

#### Ograniczenia Kompilatora (Błędy)
- **Brak dziedziczenia bezpośredniego:** Przypisanie do siebie równoległych gałęzi.
```    Java
Client c = new Employee(); // ❌ Błąd: Pracownik to nie Klient
```
- **Relacja odwrócona:** Przypisanie obiektu nadklasy do referencji podklasy (bo brakuje atrybutów).
```Java
Client c = new Person(); // ❌ Błąd: Zwykła osoba nie ma np. numeru umowy
```

#### Downcasting i Weryfikacja
Aby dostać się z powrotem do ukrytych atrybutów podklasy (zdjąć soczewkę), musisz użyć rzutowania jawnego (w nawiasach).

>[!warning] Zagrożenie `ClassCastException`
>Kompilator uwierzy Ci na słowo, że w pamięci leży konkretny typ. Jeśli go okłamiesz, program wybuchnie dopiero w trakcie działania (Runtime).
>

>[!hint] Dobra praktyka
> Każdy downcasting MUSI być poprzedzony weryfikacją operatorem `instanceof`. 
>
>```Java
Person p = new Employee(); // Upcasting
>
>// Bezpieczny downcasting
>if (p instanceof Employee) {
 >   Employee e = (Employee) p; // Jawne rzutowanie
  >  e.setSalary(5000); // Teraz znów mamy dostęp do pensji!
>}
>```

#### Jak to wygląda w pamięci?
Gdy wywołujesz `new Client()`, JVM rezerwuje na Stercie (Heap) ciągły blok pamięci układany "warstwowo":
1. **Nagłówek Obiektu (Klass Pointer):** Informuje o typie obiektu
2. **Warstwa Rodzica (Person):** Zmienne `name`, `yearOfBirth`.
3. **Warstwa Dziecka (Client):** Zmienne `contractNumber`, `gold`.
![[Pasted image 20260422172222.png]]
Rozmiar referencji (na stosie) to zawsze np. 64 bity i to po prostu adres w pamięci. Soczewka polega na tym, że referencja typu `Person` po prostu nie ma "uprawnień", aby czytać blok pamięci poniżej Warstwy Rodzica.

## 6. Zastosowanie Praktyczne
Upcasting to fundament polimorfizmu. Dzięki niemu możemy:
- **Tworzyć polimorficzne kolekcje:** Przechowywać Pracowników i Klientów w jednej wspólnej tablicy `Person[]`.
- **Pisać uniwersalne metody:** Metoda przyjmująca parametr `Person` obsłuży każdą podklasę bez powielania kodu (np. `public void printNames(Person[] persons)`).
