Interfejs w programowaniu obiektowym to **kontrakt (umowa)**. Definiuje on zbiór zachowań (metod), które klasa **musi** zaimplementować, jeśli zdecyduje się podpisać ten kontrakt.

Zasadnicza różnica między klasą a interfejsem:
- **Klasa** mówi: _Czym obiekt jest i jak to robi._
- **Interfejs** mówi: _Co obiekt potrafi zrobić (jakie ma umiejętności)._

## 1. Składnia i działanie w Javie
Do tworzenia interfejsów używamy słowa kluczowego `interface`, a do podpinania ich do klasy słowa `implements`.

>[!hint] 
>Metody w interfejsie są domyślnie publiczne i abstrakcyjne (nie mają ciała)

```Java
// 1. Definicja kontraktu
public interface SoundMaker {
    void makeSound(); 
}

// 2. Realizacja kontraktu (Słuchawki)
public class Headphones implements SoundMaker {
    @Override
    public void makeSound() {
        System.out.println("Cichy dźwięk w uszach");
    }
}

// 3. Realizacja kontraktu (Głośniki)
public class Loudspeaker implements SoundMaker {
    @Override
    public void makeSound() {
        System.out.println("Głośna muzyka na całe pomieszczenie!");
    }
}
```

_Dzięki temu używamy polimorfizmu: zmienna typu `SoundMaker` może przechowywać zarówno słuchawki, jak i głośniki._

## 2. Dobre praktyki nazewnicze (Naming Conventions)
W Javie przyjęły się konkretne standardy nazywania interfejsów i ich metod:
- **Metody (Akcje):** Zawsze używamy **czasowników** (np. `read()`, `play()`, `transform()`, `makeSound()`).
- **Interfejsy (Umiejętności):** Używamy **rzeczowników** lub **przymiotników**, najczęściej z końcówką `-able` lub `-er` w języku angielskim:
    - Jeśli coś można odczytać: `Readable` (lub `Reader`).
    - Jeśli coś można przetworzyć: `Transformable` (lub `Transformer`).
    - Jeśli coś odtwarza audio: `AudioPlayer`.

## 3. Typy interfejsów
- **Jednometodowe (Funkcyjne):** Reprezentują jedną, konkretną umiejętność (np. `SoundMaker` mający tylko `makeSound()`). Są niezwykle popularne w nowoczesnej Javie.
- **Złożone (Complex):** Grupują logicznie powiązane operacje.
    - _Przykład:_ Interfejs `AudioPlayer` może zawierać metody: `play()`, `pause()`, `stop()`, `next()`, `previous()`.

## 4. Interface Segregation
**Reguła:** Interfejsy powinny być małe i ściśle spójne. Należy unikać tworzenia "wszechmogących" interfejsów (tzw. _fat interfaces_).
- **Źle:** Interfejs `AudioPlayer` zawiera metody `play()`, `pause()`, ale dodajemy do niego też `record()` i `burnCD()`. Jeśli stworzymy klasę `Smartphone`, zaimplementuje ona wszystko, ale klasa `Mp3Player` będzie zmuszona posiadać pustą, niedziałającą metodę `burnCD()`, bo nie ma nagrywarki.
- **Dobrze:** Dzielimy umiejętności. Tworzymy oddzielny interfejs `AudioPlayer` i oddzielny `AudioRecorder`.

> [!hint] Złota zasada
> Klasy nie powinny być zmuszane do implementowania metod (podpisywania umów), których w ogóle nie potrzebują do prawidłowego działania.
---

## 5. Anatomia Interfejsu
Interfejs w Javie to specyficzny typ referencyjny. Z definicji **nie można utworzyć jego instancji** (nie można wywołać `new Interfejs()`).
### Co JEST dozwolone w interfejsie?
1. **Stałe (Constants):** Wszystkie zmienne zadeklarowane w interfejsie kompilator automatycznie traktuje jako `public static final` (nawet jeśli tego nie napiszesz).
2. **Metody abstrakcyjne:** Domyślne zachowanie. Kompilator automatycznie dodaje do nich modyfikatory `public abstract`. Nie posiadają ciała.
3. **Metody domyślne (od Java 8):** Używają słowa kluczowego `default`. Posiadają implementację (ciało). Pozwalają dodać nową funkcjonalność do interfejsu bez psucia kodu w klasach, które już go implementują (więcej o default na dole).
4. **Metody statyczne (od Java 8):** Używają słowa kluczowego `static`. Należą do samego interfejsu, a nie do obiektu. Służą jako metody pomocnicze (narzędziowe).
5. **Metody prywatne (od Java 9):** Używają słowa kluczowego `private`. Mają ciało. Służą wyłącznie do ukrywania powtarzającego się kodu wewnątrz metod `default` lub `static` w tym samym interfejsie.
**Przykład kodu:**
```Java
public interface AdvancedInterface {
    // 1. Stała (domyślnie public static final)
    int MAX_RETRIES = 3; 

    // 2. Metoda abstrakcyjna (domyślnie public abstract)
    void executeTask(); 

    // 3. Metoda domyślna (ma ciało, można ją nadpisać w klasie)
    default void logTask() {
        System.out.println("Logowanie...");
        saveToDatabase(); // użycie metody prywatnej
    }

    // 4. Metoda statyczna (wywoływana jako AdvancedInterface.printInfo())
    static void printInfo() {
        System.out.println("Interfejs do zaawansowanych zadań.");
    }

    // 5. Metoda prywatna (niewidoczna na zewnątrz, używana tylko w tym pliku)
    private void saveToDatabase() {
        System.out.println("Zapisano w bazie.");
    }
}
```

### Czego NIE MOŻNA wstawić do interfejsu?

Kompilator natychmiast wyrzuci błąd, jeśli spróbujesz dodać:
- **Konstruktory:** Interfejs nie ma stanu, więc nie ma czego inicjalizować.
- **Zwykłe zmienne instancyjne (pola):** Każde pole to z góry stała (`final`).
- **Metody abstrakcyjne, które nie są publiczne:** Klasa musi mieć do nich dostęp, aby je zaimplementować (metody prywatne muszą mieć ciało).
---
### Metody Domyślne (`default`) w Interfejsach

#### 1. Dlaczego w ogóle powstały?
- **Kompatybilność wsteczna (Backward compatibility):** Pozwalają twórcom bibliotek (np. standardowej biblioteki Javy) dodawać nowe metody do istniejących interfejsów bez łamania kompilacji kodu w tysiącach klas, które już ten interfejs implementują.
- **Unikanie duplikacji kodu (DRY):** Jeśli jakaś akcja (np. `turnAround()`) składa się zawsze z tych samych kroków (np. dwa razy `turnLeft()`), można ją napisać raz w interfejsie.
## 2. Zasady działania
- **Wywołanie:** Nie można ich wywołać bezpośrednio z interfejsu. Musisz posiadać obiekt klasy implementującej (np. `feature.action()`).
- **Nadpisywanie:** Klasa implementująca może zignorować metodę `default` (użyć gotowca) LUB nadpisać ją na własną za pomocą `@Override`.
- **Dekompozycja:** Jeśli metoda `default` staje się za duża, dobrą praktyką jest wydzielenie logiki do **metody prywatnej** (`private`) wewnątrz tego samego interfejsu.

## 3. Problem Diamentu (The Diamond Problem) - WAŻNE!
Występuje, gdy klasa implementuje **dwa różne interfejsy**, które posiadają metodę `default` o **dokładnie tej samej sygnaturze** (tej samej nazwie i argumentach). Kompilator nie wie, którą wersję ma wybrać i rzuca **błędem kompilacji (ambiguity)**.

**Rozwiązanie:** Programista MUSI jawnie nadpisać tę sporną metodę w klasie. Ma do wyboru dwie drogi:
1. Napisać własną, zupełnie nową implementację w klasie.
2. Wskazać palcem, wersję z którego interfejsu wybiera, używając słowa kluczowego `super`:
```Java
interface Movable {
    default void turnAround() { System.out.println("Obrót na nogach"); }
}

interface Jumpable {
    default void turnAround() { System.out.println("Obrót w wyskoku"); }
}

// Problem Diamentu w klasie Spiderman!
class Spiderman implements Movable, Jumpable {
    
    // MUSIMY nadpisać tę metodę, żeby uspokoić kompilator
    @Override
    public void turnAround() {
        // Wybieramy konkretną implementację używając: NazwaInterfejsu.super.metoda()
        Jumpable.super.turnAround(); 
    }
}
```