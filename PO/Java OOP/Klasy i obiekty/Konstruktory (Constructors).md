Konstruktor to specjalny blok kodu, który jest wywoływany w momencie tworzenia nowego obiektu (`new`). Służy do inicjalizacji początkowego stanu obiektu.
```Java
class Patient {
    String name;
    int age;

    // Konstruktor (nazwa zawsze identyczna z nazwą klasy, brak typu zwracanego!)
    public Patient(String name, int age) {
        this.name = name; // Słowo 'this' wskazuje na pole obiektu, a samo 'name' na parametr
        this.age = age;
    }
}
```

## 1. Modyfikatory dostępu konstruktorów 
- **`public` (Globalny):** Najbardziej powszechny. Pozwala na tworzenie obiektów operatorem `new` z dowolnego miejsca w całym projekcie.
- **`private` (Zablokowany z zewnątrz):** Nikt poza samą klasą nie może użyć `new`. Najczęściej stosowany we wzorcu projektowym **Singleton** (gdy chcemy, by w całym programie istniała tylko jedna instancja danej klasy).
- **`package-private` / domyślny (Wewnętrzny dla pakietu):** Brak słowa kluczowego. Tylko klasy z tego samego [[Pakiety (Packages)|pakietu]] mogą tworzyć obiekty. Świetne do ukrywania "narzędziowych" klas przed resztą systemu.
- **`protected`:** Pozwala na tworzenie obiektów w tym samym pakiecie, ale przede wszystkim pozwala **klasom pochodnym** na wywołanie go za pomocą `super()`, nawet jeśli dziedziczą z innego pakietu. Często stosowany w klasach abstrakcyjnych.

## 3. Przeciążanie Konstruktorów (Constructor Overloading)
W jednej klasie możemy zdefiniować dowolną liczbę konstruktorów. Aby kompilator wiedział, którego użyć, **muszą się one różnić listą parametrów** (typem, ilością lub kolejnością zmiennych).
```Java
public class Robot {
    String name;
    String model;

    // Konstruktor 1: Domyślny (tworzy nieznanego robota)
    public Robot() { 
        this.name = "Anonymous";
        this.model = "Unknown";
    }

    // Konstruktor 2: Parametryczny (tworzy konkretnego robota)
    public Robot(String name, String model) { 
        this.name = name;
        this.model = model;
    }
}

// WYWOŁANIA:
Robot r1 = new Robot(); // Użyje konstruktora 1
Robot r2 = new Robot("R2D2", "Astromech"); // Użyje konstruktora 2
```

## 4. Wywoływanie konstruktora w konstruktorze (`this()`)
Aby uniknąć duplikacji kodu, jeden konstruktor może wywołać inny konstruktor tej samej klasy za pomocą słowa kluczowego `this()`.
> [!hint] Reguła 
> Instrukcja `this()` Musi być pierwszą linijką kodu wewnątrz konstruktora wywołującego.

```Java
public class Server {
    String ip;
    int port;

    // Główny konstruktor wykonujący pracę
    public Server(String ip, int port) {
        this.ip = ip;
        this.port = port;
    }

    // Konstruktor pomocniczy
    public Server(String ip) {
        // Wywołuje główny konstruktor i podaje domyślny port 80
        this(ip, 80); 
        System.out.println("Gotowe!"); // To może być dopiero w drugiej linijce
    }
}
```
