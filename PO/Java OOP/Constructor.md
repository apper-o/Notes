Konstruktory umożliwiają inicjalizowanie obiektu z danymi parametrami
```java
class Patient {
    String name;
    int age;
    float height;
    public Patient(String name, int age, float height) {
        this.name = name;
        this.age = age;
        this.height = height;
	}
}
```

### Konstruktor `public`

Najbardziej powszechny. Pozwala na tworzenie obiektów z dowolnego miejsca w projekcie.
```Java
public class Samochod {
    public String marka;

    // Każdy może stworzyć nowy samochód
    public Samochod(String marka) {
        this.marka = marka;
    }
}

// Użycie:
Samochod mojAuto = new Samochod("Tesla");
```
### 2. Konstruktor `private`

Stosowany, gdy chcemy całkowicie zablokować możliwość tworzenia instancji operatorem `new` poza samą klasą.

**Przykład: Singleton**
```Java
public class Konfiguracja {
    private static Konfiguracja instance;

    // Prywatny konstruktor - nikt z zewnątrz nie zrobi "new Konfiguracja()"
    private Konfiguracja() {}

    public static Konfiguracja getInstance() {
        if (instance == null) {
            instance = new Konfiguracja();
        }
        return instance;
    }
}
```

### 3. Konstruktor domyślny (package-private)

Brak modyfikatora oznacza, że tylko klasy z tego samego pakietu mogą tworzyć obiekty. Jest to przydatne w architekturze warstwowej.

**Przykład: Logika wewnętrzna pakietu**
```Java
package pl.mojaaplikacja.silnik;

class WewnetrznyMechanizm {
    // Brak słowa public/private - dostęp tylko dla klas w pl.mojaaplikacja.silnik
    WewnetrznyMechanizm() {
        System.out.println("Inicjalizacja mechanizmu...");
    }
}
```

### 4. Konstruktor `protected`

Pozwala na tworzenie obiektów w tym samym pakiecie oraz (co ważniejsze) pozwala klasom pochodnym na wywołanie `super()`, nawet jeśli znajdują się w innym pakiecie.

**Przykład: Klasa bazowa dla frameworka**
```Java
public abstract class Uslugobiorca {
    protected String id;

    // Tylko klasy dziedziczące mogą wywołać ten konstruktor
    protected Uslugobiorca(String id) {
        this.id = id;
    }
}

public class KlientIndywidualny extends Uslugobiorca {
    public KlientIndywidualny(String id) {
        super(id); // Wywołanie protected konstruktora rodzica
    }
}
```

---
### Wizualizacja zakresu dostępności

| **Modyfikator** | **Ta sama klasa** | **Ten sam pakiet** | **Podklasa** | **Reszta świata** |
| --------------- | ----------------- | ------------------ | ------------ | ----------------- |
| `public`        | Tak               | Tak                | Tak          | Tak               |
| `protected`     | Tak               | Tak                | Tak          | Nie               |
| `default`       | Tak               | Tak                | Nie          | Nie               |
| `private`       | Tak               | Nie                | Nie          |                   |

### Constructor overloading
Można pisać kilka konstruktorów pod warunkiem, że deklarujemy zostają inne typy zmiennych 
```java
public class Robot {
    String name;
    String model;

    public Robot() { // dla new Robot();
        this.name = "Anonymous";
        this.model = "Unknown";
    }

    public Robot(String name, String model) { // dla new Robot("", "");
        this.name = name;
        this.model = model;
    }
}
```

>[!warning] Konstruktor w konstrukotrze
>Jeśli chcemy odpalić konstruktor1 z konstruktor2 to musi być to w pierwszej linijce konstruktor2
