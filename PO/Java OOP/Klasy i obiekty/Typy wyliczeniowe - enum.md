`enum` (od ang. _enumeration_) to specjalny typ referencyjny w Javie, który pozwala zdefiniować zamknięty, z góry określony zbiór stałych wartości (np. pory roku, statusy zamówień, dni tygodnia).
### Definicja i zasady
```Java
public enum UserStatus {
    PENDING, ACTIVE, BLOCKED // Zwyczajowo zawsze WIELKIMI LITERAMI
}
```
- Enum to w rzeczywistości specjalna klasa.
- Każda wymieniona stała (`PENDING`, `ACTIVE`) jest gotową, z góry utworzoną w pamięci instancją tego enuma.
### Metody
Zarządzanie enumami opiera się na 4 wbudowanych w Javę metodach:
- **`.name()`**: Zwraca nazwę stałej jako `String`.
```Java
System.out.println(UserStatus.ACTIVE.name()); // Wypisze: "ACTIVE"
```
- **`.valueOf(String)`**: Zmienia `String` na obiekt `enum`. **Uwaga:** Zwraca `IllegalArgumentException`, jeśli tekst nie pasuje idealnie (jest case-sensitive).
```Java
UserStatus status = UserStatus.valueOf("BLOCKED"); // Zadziała
// UserStatus status = UserStatus.valueOf("blocked"); // BŁĄD!
```
- **`.ordinal()`**: Zwraca pozycję (indeks) enuma na liście. Indeksowanie zaczyna się od `0`.
```Java
System.out.println(UserStatus.BLOCKED.ordinal()); // Wypisze: 2
```
- **`.values()`**: Zwraca tablicę wszystkich wartości. Idealne do pętli `for-each`.
```Java
for (UserStatus s : UserStatus.values()) {
	System.out.println(s);
}
```
### Porównywanie
Mimo że `enum` to obiekt (typ referencyjny), **można (i wręcz zaleca się) porównywać go za pomocą operatora `==`**, a nie tylko `.equals()`.
```Java
if (status == UserStatus.ACTIVE) { ... } // Prawidłowe i wydajne!
```
## 4. Wykorzystanie w instrukcji `switch`
Enumy idealnie sprawdzają się w instrukcjach warunkowych `switch` (kompilator upewnia się, że obsługujemy poprawne wartości).
```Java
switch (status) {
    case PENDING: // Uwaga: nie piszemy UserStatus.PENDING, sam PENDING wystarczy!
        System.out.println("Czekaj.");
        break;
    case ACTIVE:
        System.out.println("Działaj.");
        break;
}
```

---
Ponieważ `Enum` w Javie jest specjalnym rodzajem klasy, nie musi ograniczać się tylko do prostej listy stałych. Może posiadać własne **pola, konstruktory oraz metody**. Jest to niezwykle przydatne, gdy z każdą stałą wartością chcemy powiązać dodatkowe, niezmienne dane (np. poziom naładowania baterii przypisany do konkretnej liczby kresek i koloru).

### Reguły rozszerzania Enuma
1. **Kolejność (Stałe zawsze pierwsze):** Jeśli Twój enum zawiera pola, konstruktory lub metody, lista stałych wartości (np. `FULL, HIGH, LOW...`) **musi** być zadeklarowana na samym początku pliku. 
2. **Prywatny Konstruktor:** Konstruktory w enumach są z definicji private. Instancje enuma są tworzone przez maszynę JVM (podobnie jak statyczne pola klasy).
    - **Nie można** utworzyć obiektu enuma za pomocą słowa kluczowego `new`.
    - Dodanie modyfikatora `private` przed konstruktorem nie jest wymagane, bo kompilator robi to domyślnie.
3. **Niezmienność (Pola `final`):** Ponieważ enum reprezentuje zbiór stałych, jego wewnętrzne pola z reguły powinny być oznaczone jako `final` (tylko do odczytu). Do ich pobierania tworzymy zwykłe gettery.

#### Przykład
```Java
public enum ChargeLevel {
    
    // 1. Deklaracja stałych WRAZ z argumentami dla konstruktora
    // MUSI być na samym początku i kończyć się średnikiem!
    FULL(4, "green"),
    HIGH(3, "green"),
    MEDIUM(2, "yellow"),
    LOW(1, "red");

    // 2. Prywatne pola enuma (stan)
    private final int sections;
    private final String color;

    // 3. Konstruktor (Zawsze prywatny! Wywoływany automatycznie przez JVM dla stałych wyżej)
    ChargeLevel(int sections, String color) {
        this.sections = sections;
        this.color = color;
    }

    // 4. Metody instancyjne (Gettery)
    public int getSections() {
        return sections;
    }

    public String getColor() {
        return color;
    }

    // 5. Metoda statyczna (Narzędzie pomocnicze - tzw. Reverse Lookup)
    // Pozwala znaleźć odpowiedni Enum na podstawie przekazanej wartości.
    public static ChargeLevel findByNumberOfSections(int sections) {
        // Metoda values() zwraca tablicę wszystkich stałych w tym enumie
        for (ChargeLevel value : values()) {
            if (value.sections == sections) {
                return value;
            }
        }
        return null; // Zwraca null, jeśli nie znaleziono dopasowania
    }
}
```

```Java

public class Main {
    public static void main(String[] args) {
        
        // Odczytywanie przypisanych atrybutów
        System.out.println("LOW sections: " + ChargeLevel.LOW.getSections()); // Wypisze: 1
        System.out.println("LOW color: " + ChargeLevel.LOW.getColor());       // Wypisze: red

        // Użycie własnej metody statycznej do wyszukiwania
        ChargeLevel level = ChargeLevel.findByNumberOfSections(2);
        System.out.println("Znaleziony poziom: " + level);                    // Wypisze: MEDIUM
    }
}
```