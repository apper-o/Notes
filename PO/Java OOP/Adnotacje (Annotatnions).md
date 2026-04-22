Adnotacje to specjalna forma **metadanych** (danych o danych) dołączanych do kodu źródłowego. Rozpoczynają się od symbolu `@`.

**Trzy zasady adnotacji:**
1. Nie zmieniają one bezpośrednio logiki działania programu (nie "wykonują się" linijka po linijce jak zwykłe metody).
2. Dostarczają kluczowych instrukcji dla trzech odbiorców: kompilatora, środowiska programistycznego (IDE) lub zewnętrznych frameworków w trakcie działania aplikacji (Runtime).
3. Można nimi oznaczać: klasy, metody, pola, zmienne lokalne oraz parametry (nawet kilka adnotacji nad jednym elementem).
#### Wbudowane adnotacje (Standard Javy)
Podstawowy arsenał dostępny w czystej Javie, używany głównie do komunikacji z kompilatorem:
- **`@Override`:** Informuje kompilator, że dana metoda ma nadpisać metodę z klasy bazowej.
    - _Dlaczego to takie ważne?_ Gwarantuje wyłapanie literówek! Jeśli zrobisz literówkę (np. `tostring()` zamiast `toString()`), czysta Java uzna to za nową metodę. Z adnotacją `@Override` kompilator rzuci błędem.
- **`@Deprecated`:** Oznacza element jako przestarzały (do wycofania). IDE natychmiast przekreśli wywołania tej metody, sugerując użycie nowszej alternatywy.
    - _Nowość (od Java 9):_ Posiada parametry dodatkowe, np. `@Deprecated(since = "5.3", forRemoval = true)`.
- **`@SuppressWarnings`:** Instruuje kompilator (i IDE), aby przestał generować specyficzne ostrzeżenia dla danego bloku kodu (np. żółte podkreślenia o nieużywanej zmiennej).
```Java
public class SystemSetup {
    
    // Wyciszenie ostrzeżenia kompilatora o zmiennych, które są stworzone, ale nieużywane
    @SuppressWarnings("unused")
    public static void init() {
        int maxUsers = 1000; // Normalnie IDE by to podkreśliło na żółto
        System.out.println("Zainicjalizowano.");
    }
}
```
#### Parametry adnotacji
Adnotacje to nie tylko puste etykiety – mogą przyjmować parametry precyzujące ich działanie.
- **Pole `value`:** Jeśli adnotacja przyjmuje tylko jeden parametr i w jej kodzie źródłowym nosi on nazwę `value`, kompilator pozwala pominąć tę nazwę dla wygody zapisu.
    - Zapis pełny: `@SuppressWarnings(value = "unused")`
    - Zapis skrócony (preferowany): `@SuppressWarnings("unused")`
- **Tablice parametrów:** Jeśli parametr przyjmuje wiele wartości (tablicę), zamykamy je w klamrach `{}`.
    - Zapis: `@SuppressWarnings({"unused", "deprecation"})`

#### Zewnętrzne adnotacje (Magia Frameworków)
Prawdziwa potęga adnotacji ujawnia się w komercyjnych projektach z wykorzystaniem bibliotek (Spring, Hibernate, Lombok).
```Java
class GameCharacter {
    
    @NotNull // Biblioteka walidacyjna: nie pozwala na null
    private String login;

    @Range(min = 1, max = 100) // Gwarantuje, że level mieści się w przedziale
    private int level;
    
    public GameCharacter(@NotNull String login, @Range(min = 1, max = 100) int level) {
        this.login = login;
        this.level = level;
    }
}
```