W Javie wszystko, co jest oznaczone modyfikatorem `static`, **przynależy do samej klasy, a nie do jej konkretnych obiektów (instancji)**. 
## 1. Zmienne Statyczne (Class Variables)
Zmienna `static` jest **współdzielona** przez wszystkie obiekty danej klasy. Jeśli jeden obiekt ją zmodyfikuje, zmiana będzie od razu widoczna dla wszystkich innych.
**Zasady dostępu:**
- ✅ **Dobra praktyka:** Odwołuj się zawsze przez nazwę klasy (`SomeClass.staticIntField`).
- ❌ **Zła praktyka:** Java technicznie pozwala odwołać się przez instancję (`mojObiekt.staticIntField`), ale IDE natychmiast zgłosi ostrzeżenie, ponieważ zaciemnia to fakt, że operujemy na współdzielonej pamięci.
## 2. Stałe (Constants) – `static final`
Najczęstsze wykorzystanie pól statycznych to tworzenie globalnych stałych. Słowo `final` blokuje możliwość zmiany wartości, a `static` sprawia, że stała nie zajmuje pamięci w każdym nowym obiekcie.
**Konwencja:** Zawsze `UPPER_SNAKE_CASE`. Zazwyczaj są `public`.
```Java
    public static final int MAX_AGE = 100;
```

#### Metody Statyczne (Class Methods)
Można je wywołać bez użycia operatora `new` (np. `Math.max(1, 5)`). Mają jednak bardzo twarde ograniczenia narzucone przez kompilator:
- **Tylko statyczne do statycznego:** Mają bezpośredni dostęp **tylko** do innych pól i metod z modyfikatorem `static`.
- **Ślepota na stan obiektu:** Nie mają dostępu do zwykłych zmiennych instancyjnych.
- **Brak `this` i `super`:** Ponieważ metoda statyczna nie należy do żadnego obiektu, użycie słowa `this` (które oznacza "ten konkretny obiekt") rzuci błędem kompilacji.

#### Architektura: Klasy Utility i Constants
Słowo `static` jest fundamentem dwóch popularnych wzorców organizacyjnych:
- **Utility Classes (Narzędzia):** Klasy zawierające wyłącznie statyczne metody pomocnicze (np. klasa `Math`, `Collections`).
- **Constants Classes:** Klasy przechowujące zbiór globalnych stałych (`public static final`).

> **Ochrona konstruktora (Dobra Praktyka):**
> 
> Skoro klasy typu _Utility_ operują wyłącznie na elementach statycznych, nikt nigdy nie powinien tworzyć ich obiektów. Zabezpieczamy to, tworząc **prywatny konstruktor**.
```Java
public class MathUtils {
    
    // Blokujemy możliwość zrobienia "new MathUtils()"
    private MathUtils() {} 

    // Publiczne, statyczne narzędzie
    public static int add(int a, int b) {
        return a + b;
    }
}
```