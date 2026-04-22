
Słowo kluczowe `super` to bezpośrednie odniesienie do **klasy bazowej (nadklasy)** z poziomu obiektu podklasy. Działa bardzo podobnie do słowa `this`, z tą różnicą, że:
- `this` = wskazuje na **obecny obiekt** (np. `SubClass`).
- `super` = wskazuje na **fundament** tego obiektu pochodzący z nadklasy (np. `SuperClass`).

Słowo `super` ma trzy główne zastosowania w Javie:
## 1. Wywoływanie konstruktora nadklasy: `super()`
**Dwie żelazne zasady konstruktorów:**
1. Wywołanie `super(...)` **MUSI być pierwszą instrukcją** w konstruktorze podklasy. Inaczej kod się nie skompiluje.
2. Niejawne wywołanie: Jeśli nie wpiszesz `super()` ręcznie, kompilator Javy **automatycznie** doda ukryte, puste `super();` na samym początku Twojego konstruktora.

> [!warning] Częsty błąd: Brak domyślnego konstruktora
> Jeśli rodzic ma tylko konstruktory z parametrami (np. `SuperClass(String name)`), kompilator usunie z niego domyślny, pusty konstruktor. Wtedy niejawne `super()` w podklasie rzuci błędem kompilacji! Musisz wtedy jawnie wpisać np. `super("Jan")` w pierwszej linijce konstruktora podklasy.

## 2. Dostęp do przesłoniętych metod (Method Overriding)
Jeśli podklasa przesłania (nadpisuje) metodę z klasy bazowej, użycie samej nazwy metody wywoła nową logikę z podklasy.
Jeśli jednak chcesz wykonać starą logikę z nadklasy (np. żeby ją tylko odrobinę rozszerzyć, a nie pisać od zera), używasz `super.nazwaMetody()`.

## 3. Dostęp do ukrytych atrybutów (Field Hiding)
Jeśli podklasa zadeklaruje atrybut o dokładnie takiej samej nazwie jak klasa bazowa, dochodzi do tzw. **ukrywania pól**.
- `this.pole` lub samo `pole` odnosi się do zmiennej z podklasy.
- `super.pole` odnosi się do "ukrytej" zmiennej z nadklasy.

> **Uwaga Architekta:** W praktyce ukrywanie atrybutów (Field Hiding) jest uważane za **bardzo złą praktykę** (tzw. "code smell"), ponieważ prowadzi do błędów i mylącego kodu. Zmienne w podklasach powinny mieć inne nazwy.

## 4. Kontekst Statyczny
Podobnie jak `this`, słowo `super` odnosi się do **instancji** konkretnego obiektu. Z tego powodu użycie `super` wewnątrz metod `static` (np. w `public static void main`) rzuci błędem kompilacji.
#### Przykład w kodzie
```Java
class SuperClass {
    protected int field = 20;

    public SuperClass() {
        System.out.println("1. Inicjalizacja fundamentu (SuperClass)");
    }

    protected void printValue() {
        System.out.println("Wartość w SuperClass: " + field);
    }
}

class SubClass extends SuperClass {
    
    // ZŁA PRAKTYKA: "Ukrywanie" pola rodzica
    protected int field = 30; 

    public SubClass() {
        // super(); <--- Kompilator wstawia to automatycznie, jeśli tego nie napiszemy!
        System.out.println("2. Inicjalizacja dachu (SubClass)");
        
        this.field = 30;  // Modyfikuje własne pole SubClass
        super.field = 50; // Przebija się do fundamentu i modyfikuje ukryte pole SuperClass
    }

    @Override
    public void printValue() {
        // Uruchamia oryginalną metodę z klasy bazowej!
        super.printValue(); 
        
        System.out.println("Wartość z SubClass (this): " + this.field);
        System.out.println("Wartość z SuperClass (super): " + super.field);
    }
}
```