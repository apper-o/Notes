
Podczas korzystania z dziedziczenia (tworzenia podklas), słowo kluczowe `super` służy jako bezpośrednie odniesienie do **klasy bazowej (nad klasy)**.

Działa bardzo podobnie do słowa `this`, z tą różnicą, że `this` wskazuje na _obecny obiekt_, a `super` na _klasę bazową_ tego obiektu (obiekt podklasy chwilowo jest traktowany jako obiekt nadklasy).

Słowo `super` ma trzy główne zastosowania:
##### Wywoływanie konstruktora klasy bazowej (Superclass Constructors)

Gdy tworzymy obiekt klasy podklasy, najpierw musi zostać zainicjowana jej część bazowa. Do tego służy `super()`.

> [!warning] Dwie żelazne zasady konstruktorów
> 
> 1. Wywołanie `super(...)` **musi być pierwszą instrukcją** w konstruktorze podklasy. Inaczej kod się nie skompiluje.
>     
> 2. Jeśli nie wpiszesz `super()` ręcznie, kompilator Javy **automatycznie i niejawnie** doda puste `super()` na samym początku Twojego konstruktora.
>     

> [!important] Brak domyślnego konstruktora (Częsty błąd!)
> 
> Jeśli klasa nadrzędna posiada tylko konstruktory z parametrami (np. `SuperClass(String name)`), to kompilator _nie_ wygeneruje dla niej domyślnego, pustego konstruktora. W takiej sytuacji w klasie pochodnej **musisz jawnie wywołać `super(argumenty)`** w pierwszej linijce, w przeciwnym razie otrzymasz błąd kompilacji.

##### Dostęp do przesłoniętych metod (Overridden Methods)

Jeśli podklasa posiada metodę o takiej samej nazwie jak klasa bazowa (przesłania ją - _override_), wywołanie samej nazwy metody uruchomi wersję z podklasy. Jeśli jednak chcesz wewnątrz tej metody rozszerzyć działanie z klasy bazowej, używasz `super.nazwaMetody()`.

##### Dostęp do ukrytych atrybutów (Field Hiding)

Jeśli podklasa zadeklaruje atrybut o takiej samej nazwie jak klasa bazowa (np. `field`), mówimy o tzw. _ukrywaniu pól_ (Field Hiding). Aby odnieść się do wartości z nadklasy, używamy `super.field`.

_Uwaga: W praktyce ukrywanie atrybutów jest uważane za **złą praktykę**, ponieważ prowadzi do mylącego kodu. Zmienne w podklasach powinny mieć inne nazwy, lub powinniśmy korzystać z dziedziczonych pól._

---
### Przykład w kodzie
```Java
class SuperClass {
    
    protected int field = 20;

    // Konstruktor bezargumentowy
    public SuperClass() {
        System.out.println("1. Inicjalizacja SuperClass");
    }

    protected void printValue() {
        System.out.println("Wartość w SuperClass: " + field);
    }
}

class SubClass extends SuperClass {
    
    // To pole "ukrywa" pole z klasy bazowej (zła praktyka, ale możliwa)
    protected int field = 30; 

    public SubClass() {
        // super(); <--- Kompilator wstawia to automatycznie, jeśli tego nie napiszemy!
        System.out.println("2. Inicjalizacja SubClass");
        
        this.field = 30;  // Modyfikuje pole z SubClass
        super.field = 50; // Modyfikuje ukryte pole z SuperClass
    }

    // Przesłonięcie metody z klasy bazowej
    @Override
    public void printValue() {
        // Wywołanie oryginalnej metody z klasy nadrzędnej
        super.printValue(); 
        
        System.out.println("Wartość w SubClass (this.field): " + this.field);
        System.out.println("Wartość ukryta (super.field): " + super.field);
    }
}
```

> [!hint] Kontekst statyczny
> 
> Podobnie jak słowo `this`, słowo `super` odnosi się do instancji obiektu. Z tego powodu **nie można używać `super` wewnątrz metod statycznych** (np. `public static void main`).

