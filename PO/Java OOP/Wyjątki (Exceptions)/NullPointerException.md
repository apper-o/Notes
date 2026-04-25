Java posiada specjalną wartość o nazwie `null`, która oznacza, że zmienna referencyjna **nie wskazuje na żaden fizyczny obiekt w pamięci** (jest "pusta").

Próba użycia takiej zmiennej (np. wywołanie na niej metody lub pobranie z niej pola) kończy się jednym z najsłynniejszych błędów czasu wykonania (Run-time error) w historii informatyki: `NullPointerException` (w skrócie **NPE**).

> 💡 **Ciekawostka: "Błąd za miliard dolarów"**
> 
> Koncept wartości `null` został wymyślony w 1965 roku przez brytyjskiego informatyka Tony'ego Hoare'a. W 2009 roku publicznie nazwał to swoim "błędem za miliard dolarów". Przyznał, że dodał `null` tylko dlatego, że było to łatwe do zaimplementowania, a przez kolejne 40 lat doprowadziło to do niezliczonych awarii systemów i luk w zabezpieczeniach, kosztujących branżę gigantyczne pieniądze.

### Wywołanie metody na wartości `null`

Ponieważ `String` (i każda inna klasa) jest typem referencyjnym, jego zmienna może przyjąć wartość `null`. Próba wykonania na niej operacji natychmiast zawiesza program.

```Java
String someString = null; 
int size = someString.length(); // 💥 NullPointerException (NPE)
```

**Rozwiązanie (Walidacja):**
Zanim wykonasz operację, upewnij się, że obiekt istnieje. 
```Java
// Jeśli string to null, zwróć 0. W przeciwnym razie zwróć jego długość.
int size = (someString != null) ? someString.length() : 0; 
```

#### Bezpieczne porównywanie Stringów (Notacja Yody)
Jedną z najczęstszych przyczyn NPE jest próba porównania zmiennej tekstowej z twardo wpisanym literałem (konkretnym tekstem).

_Złe podejście (ryzyko NPE):_
```Java
String str = null;
if (str.equals("abc")) { // 💥 Rzuca NPE, bo 'str' jest nullem!
    System.out.println("Takie same");
}
```

_Dobre podejście (Yoda Notation):_
Odwracamy logikę. Ponieważ literał `"abc"` jest fizycznym obiektem w pamięci (nigdy nie będzie nullem), wywołujemy metodę `.equals()` bezpośrednio na nim. Metoda `.equals()` jest inteligentna i jeśli w argumencie przekażesz jej `null`, po prostu zwróci `false` bez wyrzucania błędu.


```Java
String str = null;
if ("abc".equals(str)) { // ✅ Bezpieczne! Zwróci po prostu 'false'
    System.out.println("Takie same");
}
```

#### Porównywanie dwóch niepewnych zmiennych
```Java
import java.util.Objects;

String s1 = null;
String s2 = null;        

// ✅ Bezpieczne! Metoda sama sprawdza oba argumenty pod kątem null
if (Objects.equals(s1, s2)) { 
    System.out.println("Stringi są identyczne (lub oba to null)");
}
```
_Współcześnie jest to najbardziej rekomendowane podejście do porównywania obiektów, ponieważ jest niezwykle czytelne i w 100% odporne na NPE._

#### Złote zasady unikania NPE (Ściąga)
1. **Zawsze weryfikuj stan:** Jeśli otrzymujesz obiekt (np. z innej metody lub od użytkownika), sprawdź warunkiem `if (obiekt != null)` czy istnieje, zanim wywołasz na nim jakiekolwiek metody.
2. **Unikaj przypisywania `null`:** Zamiast inicjalizować zmienne jako `null`, używaj pustych wartości domyślnych (np. `""` dla pustego tekstu, pustej kolekcji lub domyślnej wartości liczbowej, jeśli to możliwe).
3. **Używaj narzędzi NPE-safe:** Korzystaj z klas takich jak `java.util.Objects` oraz z Notacji Yody przy porównywaniu tekstów.