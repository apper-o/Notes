Wzorce projektowe to sprawdzone rozwiązania często pojawiających się problemów programistycznych. Ich stosowanie nie jest przymusowe, ale są one zgodne z paradygmatem obiektowym i dostarczają programistom wspólnego słownika ułatwiającego komunikację.

---

## 1. Odwiedzający (Visitor)

- **Problem:** Mamy rekurencyjną strukturę danych składającą się z węzłów kilku rodzajów (np. drzewo binarne z węzłami wewnętrznymi i liśćmi). Potrzebujemy wykonywać na niej różne operacje (np. `toString`, zliczanie węzłów, sumowanie wartości), a w przyszłości przewidujemy dodawanie kolejnych. Dopisanie tych metod bezpośrednio do klas węzłów prowadzi do "brzydkiego" kodu, konieczności rzutowania typów i ciągłej modyfikacji istniejących klas.
- **Kiedy stosować:** Gdy elementy struktury raczej się nie zmieniają, ale często pojawiają się nowe operacje na tej strukturze.
- **Rozwiązanie (Mechanizm):**
    - Tworzymy interfejs `Odwiedzający`, który definiuje osobne metody dla każdego typu węzła (np. `liść(T elt)`, `ww(T wart, R lewe, R prawe)`).
    - W interfejsie bazowym `Węzeł` dodajemy ogólną metodę `odwiedź(Odwiedzający odw)`.
    - Każda konkretna podklasa węzła implementuje metodę `odwiedź`, wywołując odpowiadającą jej metodę z przekazanego obiektu odwiedzającego (np. węzeł wewnętrzny wywołuje `odw.ww(...)`).
    - Dzięki temu dodanie nowej operacji na drzewie wymaga jedynie stworzenia nowej klasy implementującej interfejs `Odwiedzający` (np. `Liczący`, `Sumujący`), bez ingerencji w kod węzłów.

### Przykład klasyczny (ze stanem wewnętrznym)
**Kontekst:** System e-commerce. Mamy różne typy produktów (Książka, Owoc) i chcemy oddzielić od nich logikę obliczania całkowitego kosztu (np. uwzględniającego wagę owoców).

```java
// 1. Interfejsy
interface Product {
    void accept(Visitor visitor);
}

interface Visitor {
    void visit(Book book);
    void visit(Fruit fruit);
}

// 2. Konkretne elementy (nie zmieniają się)
class Book implements Product {
    public int price = 50;
    public void accept(Visitor visitor) { visitor.visit(this); }
}

class Fruit implements Product {
    public int weight = 2; // kg
    public void accept(Visitor visitor) { visitor.visit(this); }
}

// 3. Konkretny Odwiedzający (nowa operacja ze stanem wewnątrz klasy)
class PriceCalculator implements Visitor {
    int totalCost = 0;

    public void visit(Book book) { totalCost += book.price; }
    public void visit(Fruit fruit) { totalCost += fruit.weight * 10; } // 10 zł za kg
}

// Użycie:
// PriceCalculator calc = new PriceCalculator();
// new Book().accept(calc);
// new Fruit().accept(calc);
// System.out.println(calc.totalCost); // Wynik: 70
```

### Wersja "Wyczynowa" (z wykładu - funkcyjna z użyciem Generics)
Zamiast trzymać stan wewnątrz obiektu wizytującego (jak `totalCost`) i używać `void`, interfejs Odwiedzającego i metoda przyjmująca mogą zwracać konkretny wynik `<R>`. Takie podejście ułatwia zachowanie czystości kodu i ułatwia np. operacje wielowątkowe (brak współdzielonego stanu).

```java
// Interfejs zwraca typ R (Result)
interface Odwiedzajacy<T, R> {
    R lisc(T elt);
    R ww(T wart, R lewe, R prawe);
}

interface Wezel<T> {
    <R> R odwiedz(Odwiedzajacy<T, R> odw);
}

// Przykład wizytatora, który zwraca Integer (np. zliczanie węzłów)
class Liczacy<T> implements Odwiedzajacy<T, Integer> {
    public Integer lisc(T elt) { return 1; }
    public Integer ww(T wart, Integer lewe, Integer prawe) {
        return 1 + lewe + prawe;
    }
}
```

---

## 2. Strategia (Strategy)

- **Problem:** Rozbudowa systemu przez dodawanie nowych zachowań do nadklasy (np. dodanie metody `leć()` do klasy bazowej `Kaczka`) powoduje, że dziedziczą je również obiekty, które nie powinny (np. gumowe kaczki zaczynają latać). Próby naprawy przez nadpisywanie metod w podklasach lub stosowanie samych interfejsów (np. `ILatanie` implementowane bezpośrednio przez kaczki) prowadzą do ogromnego powielania kodu oraz kombinatorycznej eksplozji liczby klas w przypadku krzyżowania się cech.
- **Rozwiązanie (Mechanizm):**
    - To, co się zmienia w zachowaniu obiektu, należy wyciągnąć na zewnątrz.
    - Hierarchię dziedziczenia należy częściowo zastąpić składaniem (kompozycją).
    - Tworzymy interfejsy dla zmiennych zachowań (np. `ILatanie`, `IKwakanie`) i implementujemy je w osobnych klasach jako konkretne strategie.
    - Główny kontekst (np. klasa `Kaczka`) posiada atrybuty typu tych interfejsów, a ich wartości są ustalane w konstruktorze.
    - Zamiast wykonywać akcję samodzielnie, obiekt deleguje żądanie wykonania algorytmu do swojego atrybutu strategii.

### Przykład
**Kontekst:** Kaczki mają różny sposób latania. Zamiast dziedziczyć metodę `fly()`, wstrzykujemy konkretną "strategię" latania przez konstruktor.

```java
// 1. Interfejs Strategii
interface FlyStrategy {
    void fly();
}

// 2. Konkretne Strategie
class FlyWithWings implements FlyStrategy {
    public void fly() { System.out.println("Fruuu! Latam skrzydłami."); }
}

class FlyNoWay implements FlyStrategy {
    public void fly() { System.out.println("Nie potrafię latać."); }
}

// 3. Kontekst
class Duck {
    private FlyStrategy flyStrategy;

    public Duck(FlyStrategy strategy) {
        this.flyStrategy = strategy;
    }

    public void performFly() {
        flyStrategy.fly(); // Delegacja zadania do strategii
    }
}

// Użycie:
// Duck wildDuck = new Duck(new FlyWithWings());
// wildDuck.performFly(); // Wynik: Fruuu! Latam skrzydłami.
//
// Duck rubberDuck = new Duck(new FlyNoWay());
// rubberDuck.performFly(); // Wynik: Nie potrafię latać.
```

---

## 3. Obserwator (Observer)

- **Problem:** Posiadamy obiekt, który zmienia swój stan, oraz grupę innych obiektów, które chcą na bieżąco śledzić te zmiany.
- **Zasada projektowa:** Wzorzec ten zapewnia "luźne związki". Obiekt obserwowany funkcjonuje niezależnie i nie uzależnia swojego zachowania od liczby (lub samego istnienia) obserwujących go obiektów.
- **Rozwiązanie (Mechanizm):**
    - **Subject (Obserwowany):** Utrzymuje listę przypisanych obserwatorów (`subscribers` / `observers`) i udostępnia metody do ich dołączania (`attach()`) i odłączania (`detach()`).
    - Kiedy stan ulegnie zmianie, wywoływana jest metoda `notify()`, która przechodzi przez listę obserwatorów i na każdym z nich wywołuje metodę `update()`.
    - **Observer (Obserwator):** Posiada metodę `update()`, wewnątrz której zazwyczaj komunikuje się z obserwowanym podmiotem (np. przez metodę `getState()`), aby pobrać i zaktualizować swój własny stan lub otrzymać nową informację.

### Przykład
**Kontekst:** Kanał na YouTube (Obserwowany), który po opublikowaniu nowego filmu automatycznie powiadamia wszystkich swoich subskrybentów (Obserwatorów).

```java
import java.util.ArrayList;
import java.util.List;

// 1. Interfejs Obserwatora
interface Subscriber {
    void update(String videoTitle);
}

// 2. Konkretny Obserwator
class User implements Subscriber {
    private String name;
    public User(String name) { this.name = name; }

    public void update(String videoTitle) {
        System.out.println(name + ", sprawdź nowy film: " + videoTitle);
    }
}

// 3. Obserwowany (Subject)
class YouTubeChannel {
    private List<Subscriber> subscribers = new ArrayList<>();

    public void attach(Subscriber s) { subscribers.add(s); }
    public void detach(Subscriber s) { subscribers.remove(s); }

    public void uploadVideo(String title) {
        System.out.println("Wrzucam film: " + title);
        notifySubscribers(title);
    }

    private void notifySubscribers(String title) {
        for (Subscriber s : subscribers) {
            s.update(title); // Powiadomienie każdego obserwatora z listy
        }
    }
}

// Użycie:
// YouTubeChannel channel = new YouTubeChannel();
// channel.attach(new User("Janek"));
// channel.attach(new User("Anna"));
// channel.uploadVideo("Java w 10 minut"); 
// Wynik: Janek, sprawdź nowy film... \n Anna, sprawdź nowy film...
```
