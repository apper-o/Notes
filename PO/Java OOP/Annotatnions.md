Adnotacje to specjalna forma **metadanych** dołączanych do kodu źródłowego. 
* rozpoczynają się od symbolu `@`
* nie zmieniają one bezpośrednio logiki działania samego programu (nie wykonują się jak metody)
* dostarczają kluczowych informacji dla kompilatora, środowiska programistycznego (IDE) lub zewnętrznych frameworków w trakcie działania aplikacji.
Można nimi oznaczać: klasy, metody, pola, zmienne lokalne oraz parametry. Do jednego elementu można przypisać wiele adnotacji.

## 1. Wbudowane adnotacje (Standard Javy)
Trzy najważniejsze adnotacje dostępne w Javie:
- `@Override`: Informuje kompilator, że dana metoda nadpisuje metodę z klasy bazowej lub interfejsu. Gwarantuje wyłapanie literówek w nazwach metod na etapie kompilacji
- `@Deprecated`: Oznacza dany element kodu jako przestarzały, generując ostrzeżenie przy próbie jego użycia.
    - **Nowość od Java 9:** Posiada dodatkowe parametry informacyjne: `since` (od jakiej wersji kod jest przestarzały) oraz `forRemoval` (flaga `true/false` mówiąca, czy zostanie całkowicie usunięty w przyszłym wydaniu).
    - Przykład: `@Deprecated(since = "5.3", forRemoval = true)`
- `@SuppressWarnings`: Instruuje kompilator, aby zignorował określone ostrzeżenia (np. o zadeklarowanej, ale nieużywanej zmiennej).
```java
public class Main {
    
    // Wyciszamy ostrzeżenie o "nieużywanych zmiennych" tylko dla tej konkretnej metody
    @SuppressWarnings("unused")
    public static void setupSystem() {
        // Kompilator normalnie podświetliłby te zmienne na żółto, 
        // bo je stworzyliśmy, ale nigdzie ich nie użyliśmy.
        int maxUsersExpected = 1000;
        String futureFeatureFlag = "ENABLED";
        
        System.out.println("System zainicjalizowany.");
    }
}
```
## 2. Elementy (Parametry) adnotacji

Adnotacje mogą przyjmować parametry (tzw. elementy), aby precyzować swoje działanie. Niektóre parametry są obowiązkowe, a inne mają zaszyte wartości domyślne i można je pominąć.

**A. Pole `value`**
Jeśli adnotacja przyjmuje tylko jeden parametr i w jej definicji nazywa się on `value`, można pominąć nazwę tego atrybutu podczas wywołania.

```Java
// Pełny, poprawny zapis:
@SuppressWarnings(value = "unused")

// Skrócony (preferowany i najczęstszy) zapis:
@SuppressWarnings("unused")
```

**B. Tablice parametrów**
Parametry adnotacji mogą być tablicami (np. typu `String[]`). Wartości przekazujemy wtedy wewnątrz nawiasów klamrowych `{}`.

```Java
@SuppressWarnings({"unused", "deprecation"})
public void printHello() { ... }
```

## 3. Zewnętrzne adnotacje (Frameworki)
W profesjonalnych projektach większość potężnych adnotacji pochodzi z zewnętrznych bibliotek (np. Spring, Hibernate, Lombok). Pozwalają one zautomatyzować sprawdzanie kodu bez pisania setek linijek instrukcji `if`.

Przykład użycia adnotacji walidacyjnych:

```Java
class GameCharacter {
    
    @NotNull // Z biblioteki JetBrains - zmienna/parametr/zwracany typ nie może być nullem
    private String login;

    @Range(min = 1, max = 100) // Z frameworka Hibernate - gwarantuje, że int mieści się w przedziale
    private int level = 1;
    
    // Zastosowanie w konstruktorze:
    public GameCharacter(@NotNull String login, @Range(min = 1, max = 100) int level) {
        this.login = login;
        this.level = level;
    }
}
```

> **💡 Wskazówka Tech Leada:**
> Pamiętaj, że adnotacje same w sobie są **"martwe"**. Dopisek `@NotNull` nie sprawi magicznie, że program rzuci błędem przy przypisaniu `nulla`. W tle zawsze musi działać **narzędzie analizujące** (np. Twoje środowisko VS Code w trakcie pisania, procesor kompilatora lub zewnętrzny framework w trakcie działania programu), które odczyta ten znacznik niczym etykietę i dopiero na jej podstawie uruchomi odpowiednią logikę.
