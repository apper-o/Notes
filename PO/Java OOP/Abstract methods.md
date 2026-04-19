Klasa abstrakcyjna to specjalny rodzaj klasy, który służy wyłącznie jako baza dla innych klas. Reprezentuje ogólny koncept (np. "Zwierzę"), który jest zbyt ogólny, aby mógł istnieć samodzielnie w programie (nie wiesz, jak dokładnie "Zwierzę" daje głos, dopóki nie dowiesz się, czy to Pies, czy Kot).

Do jej deklaracji używamy słowa kluczowego `abstract`.

#### Żelazne reguły klas abstrakcyjnych
- **Brak instancji:** Nie można utworzyć obiektu klasy abstrakcyjnej (wywołanie `new Pet()` rzuci błędem kompilacji).
- **Dziedziczenie (Single Inheritance):** Klasa w Javie może dziedziczyć (rozszerzać) **tylko jedną** klasę abstrakcyjną (używając słowa `extends`).
- **Konstruktory:** Klasa abstrakcyjna **może (i często powinna) mieć konstruktor**. Nie służy on do tworzenia jej własnych obiektów, ale jest wywoływany przez konstruktory klas-dzieci (za pomocą słowa `super()`), aby poprawnie zainicjować odziedziczone pola.
- **Stan (Pola):** Może zawierać zwykłe zmienne instancyjne (stan obiektu), np. `String name`, `int age`. To główna różnica względem interfejsów!

#### Metody w klasie abstrakcyjnej
Klasa abstrakcyjna może łączyć dwa światy:
1. **Metody zwykłe (zaimplementowane):** Posiadają ciało. Wspólna logika, która jest dziedziczona przez wszystkie podklasy w identycznej formie.
2. **Metody abstrakcyjne (`abstract`):** Nie posiadają ciała (tylko sygnaturę). Zmuszają one każdą pierwszą _konkretną_ (nieabstrakcyjną) podklasę do dostarczenia własnej implementacji tej metody.
> **Ważne:** Metody statyczne (`static`) **nigdy** nie mogą być abstrakcyjne! Abstrakcja opiera się na przesłanianiu i polimorfizmie (późne wiązanie), a metody statyczne należą sztywno do klasy (wczesne wiązanie). To sprzeczność logiczna dla kompilatora.

#### Przykład
```Java
// BAZA: Klasa abstrakcyjna
public abstract class Pet {
    // 1. Stan (Zwykłe pola)
    protected String name;
    protected int age;

    // 2. Konstruktor (dla podklas)
    protected Pet(String name, int age) {
        this.name = name;
        this.age = age;
    }

    // 3. Metoda abstrakcyjna (Zmusza dzieci do implementacji)
    public abstract void say(); 

    // 4. Zwykła metoda (Wspólna logika dla wszystkich dzieci)
    public void printInfo() {
        System.out.println("Zwierzę: " + name + ", wiek: " + age);
    }
}

// KLASA KONKRETNA (Dziecko)
class Dog extends Pet {
    
    public Dog(String name, int age) {
        super(name, age); // Wywołanie konstruktora z klasy abstrakcyjnej
    }

    // Klasa musi nadpisać tę metodę, inaczej sama musiałaby być abstrakcyjna
    @Override
    public void say() {
        System.out.println("Woof!");
    }
}
```

Interfejs vs Klasa Abstrakcyjna

Kiedy użyć czego? To fundamentalna decyzja architektoniczna.

| **Cecha**          | **Interfejs (interface)**                                          | **Klasa Abstrakcyjna (abstract class)**                                 |
| ------------------ | ------------------------------------------------------------------ | ----------------------------------------------------------------------- |
| **Główny cel**     | Definiuje **umiejętności** (Co obiekt potrafi zrobić).             | Definiuje **tożsamość** (Czym obiekt jest i jaki ma stan).              |
| **Dziedziczenie**  | Klasa może zaimplementować **wiele** interfejsów.                  | Klasa może dziedziczyć tylko po **jednej** klasie abstrakcyjnej.        |
| **Zmienne (Stan)** | Tylko stałe (`public static final`). Brak zmiennych instancyjnych. | Może mieć dowolne pola (`private`, `protected` itp.). Przechowuje stan. |
| **Konstruktor**    | Nie posiada konstruktora.                                          | Może (i zazwyczaj) posiada konstruktor.                                 |
| **Typ relacji**    | Relacja "HAS-A" (lub "CAN-DO"). Np. Samochód _może_ `Playable`.    | Relacja "IS-A". Np. Pies _jest_ `Pet`.                                  |
#### Klasa abstrakcji + Interface
```Java
// 1. KONTRAKT (Tylko umiejętności, używany np. jako typ w Listach)
interface ManagedDevice {
    void on();
    void off();
}

// 2. BAZA (Wspólny stan i logika dla wszystkich urządzeń)
abstract class AbstractDevice implements ManagedDevice {
    protected String serialNumber; // Wspólny stan
    protected boolean isOn;

    public AbstractDevice(String serialNumber) {
        this.serialNumber = serialNumber;
    }

    protected void setOn(boolean on) {
        this.isOn = on;
    }
    
    // Zauważ: klasa abstrakcyjna zgłosiła, że implementuje ManagedDevice,
    // ale celowo NIE napisała kodu dla on() i off(). 
    // Przerzuca ten obowiązek na konkretne urządzenia!
}

// 3. KONKRETNY PRODUKT (Skupia się na detalach swojego działania)
class Kettle extends AbstractDevice {
    protected double volume;

    public Kettle(String serialNumber, double volume) {
        super(serialNumber); // Wywołanie konstruktora bazy
        this.volume = volume;
    }

    @Override
    public void on() {
        // Unikalna logika dla czajnika
        System.out.println("Włączam grzałkę. Pobór mocy: wysoki.");
        setOn(true); // Użycie gotowej metody ze wspólnej bazy
    }

    @Override
    public void off() {
        System.out.println("Wyłączam grzałkę.");
        setOn(false);
    }
}
```
