### Definicja i mechanizm działania
 **Błędy czasu wykonania (Run-time errors)**: Kod kompiluje się poprawnie, ale w trakcie działania programu natrafia na błędną instrukcję lub nieprzewidziany stan. Wystąpienie wyjątku natychmiast przerywa normalny przepływ sterowania. Kod znajdujący się bezpośrednio po błędnej linii nie zostaje wykonany. Jeśli wyjątek nie zostanie przechwycony i obsłużony, program ulega awarii (crash).
### Analiza śladu stosu (Stack Trace)
Gdy program przerywa działanie z powodu wyjątku, maszyna wirtualna Javy (JVM) wypisuje na standardowe wyjście błędów ślad stosu.

**Struktura komunikatu:**
`Exception in thread "main" java.lang.ArithmeticException: / by zero at ArithmeticExceptionDemo.main(ArithmeticExceptionDemo.java:11)`

- **Typ wyjątku:** Pełna nazwa klasy błędu (np. `java.lang.ArithmeticException`).
- **Przyczyna (Cause):** Szczegółowy opis zjawiska (np. `/ by zero`).
- **Lokalizacja:** Miejsce awarii w kodzie, zawierające nazwę pliku, nazwę klasy, nazwę metody oraz dokładny numer linii (np. `ArithmeticExceptionDemo.java:11`).

### Hierarchia wyjątków
Java jest językiem w pełni obiektowym, w którym każdy wyjątek jest instancją klasy dziedziczącej po wspólnym korzeniu.
##### Klasa bazowa: `java.lang.Throwable`
Korzeń całego drzewa błędów. Udostępnia trzy fundamentalne metody dziedziczone przez wszystkie wyjątki:
- `getMessage()`: Zwraca szczegółowy opis błędu w postaci ciągu znaków.
- `getCause()`: Zwraca obiekt wyjątku, który wywołał bieżący błąd, lub wartość `null`, jeśli przyczyna jest nieznana.
- `printStackTrace()`: Wypisuje pełny ślad stosu na konsolę.
##### Schemat dziedziczenia
```
Throwable
 ├── Error (Błędy krytyczne JVM)
 │    ├── OutOfMemoryError
 │    └── StackOverflowError
 └── Exception (Wyjątki aplikacyjne)
      ├── IOException (np. FileNotFoundException)
      ├── SQLException
      └── RuntimeException (Błędy w logice kodu)
           ├── NullPointerException
           ├── ArithmeticException
           └── IllegalArgumentException
                └── NumberFormatException
```

### Główne podziały w architekturze wyjątków

##### `Error` vs `Exception`
- **`Error` (Błędy systemowe):** Niskopoziomowe, krytyczne błędy samej maszyny JVM (np. brak pamięci RAM, przepełnienie stosu). Nie należy ich przechwytywać ani obsługiwać, ponieważ aplikacja nie jest w stanie odzyskać po nich stabilności.
- **`Exception` (Błędy aplikacyjne):** Sytuacje wyjątkowe powstające wewnątrz samej aplikacji. Dzielą się na dwie kategorie w zależności od zachowania kompilatora.
##### Wyjątki kontrolowane i niekontrolowane (Checked vs Unchecked)
To kluczowy podział architektoniczny decydujący o rygorze nałożonym przez kompilator.
**Wyjątki Kontrolowane (Checked Exceptions)**
Wszystkie klasy dziedziczące po `Exception`, z pominięciem gałęzi `RuntimeException`.
- **Zasada:** Kompilator bezwzględnie wymaga zadeklarowania tych wyjątków w sygnaturze metody (słowo kluczowe `throws`) lub obsłużenia ich wewnątrz metody (blok `try-catch`). Brak obsługi uniemożliwia kompilację kodu.
- **Zastosowanie:** Błędy wynikające z interakcji z zasobami zewnętrznymi (system plików, bazy danych, sieć), na które programista nie ma pełnego wpływu.

```Java
public static String readLineFromFile() throws FileNotFoundException {
    Scanner scanner = new Scanner(new File("file.txt")); 
    return scanner.nextLine();
}
```

**Wyjątki Niekontrolowane (Unchecked Exceptions)**

Błędy reprezentowane przez klasę `RuntimeException` i jej podklasy (formalnie zalicza się tu również gałąź `Error`).

- **Zasada:** Kompilator nie wymaga ich obsługi ani deklaracji.
    
- **Zastosowanie:** Błędy wynikające z niedopatrzeń lub wadliwej logiki samego programisty (np. dzielenie przez zero, wyłuskanie wartości `null`). Mogą wystąpić w dowolnej linii kodu.
    

Java

```
public static Long convertStringToLong(String str) {
    return Long.parseLong(str); // Deklaracja throws nie jest wymagana
}
```

## 5. Podsumowanie weryfikacji kompilatora

- `Throwable` -> `Error` = Niekontrolowane (Kompilator ignoruje).
    
- `Throwable` -> `Exception` = Kontrolowane (Kompilator wymusza obsługę).
    
- `Throwable` -> `Exception` -> `RuntimeException` = Niekontrolowane (Kompilator ignoruje).