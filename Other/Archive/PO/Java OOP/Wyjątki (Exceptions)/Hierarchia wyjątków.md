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

1. **Wyjątki Kontrolowane (Checked Exceptions)**
Wszystkie klasy dziedziczące po `Exception`, z pominięciem gałęzi `RuntimeException`.
- **Zasada:** Kompilator bezwzględnie wymaga zadeklarowania tych wyjątków w sygnaturze metody (słowo kluczowe `throws`) lub obsłużenia ich wewnątrz metody (blok `try-catch`). Brak obsługi uniemożliwia kompilację kodu.
- **Zastosowanie:** Błędy wynikające z interakcji z zasobami zewnętrznymi (system plików, bazy danych, sieć), na które programista nie ma pełnego wpływu.

2. **Wyjątki Niekontrolowane (Unchecked Exceptions)**
Błędy reprezentowane przez klasę `RuntimeException` i jej podklasy (formalnie zalicza się tu również gałąź `Error`).
- **Zasada:** Kompilator nie wymaga ich obsługi ani deklaracji.
- **Zastosowanie:** Błędy wynikające z niedopatrzeń lub wadliwej logiki samego programisty (np. dzielenie przez zero, wyłuskanie wartości `null`). Mogą wystąpić w dowolnej linii kodu.

### Przykłady w kodzie: Checked vs Unchecked Exception
**1. Checked Exception (Wyjątek kontrolowany - wymuszona obsługa)**
Sytuacja: Próba otwarcia pliku. Plik może nie istnieć na dysku (np. został usunięty przez użytkownika). Jest to czynnik zewnętrzny, dlatego kompilator wymusza zabezpieczenie kodu.

```Java
import java.io.File;
import java.io.FileNotFoundException;
import java.util.Scanner;

public class CheckedExample {
    public void readFile() {
        // Kompilator zgłosi błąd (nie pozwoli na uruchomienie programu), 
        // jeśli nie użyjemy bloku try-catch lub deklaracji throws w nagłówku metody.
        try {
            Scanner scanner = new Scanner(new File("dane.txt"));
        } catch (FileNotFoundException e) {
            System.out.println("Plik nie istnieje. Brak możliwości odczytu.");
        }
    }
}
```

**2. Unchecked Exception (Wyjątek niekontrolowany - błąd logiki)**
Sytuacja: Operacja matematyczna dzielenia. Błąd leży wyłącznie po stronie programisty, który nie sprawdził, czy dzielnik nie jest zerem. Kompilator nie wymaga zabezpieczeń.

```Java
public class UncheckedExample {
    public void divide(int a, int b) {
        // Brak bloku try-catch i brak throws. Kompilator akceptuje ten kod.
        // Jeśli argument b = 0, program skompiluje się, ale ulegnie awarii 
        // (crash) w trakcie działania, rzucając ArithmeticException.
        int result = a / b; 
        System.out.println(result);
    }
}
```


###  Podsumowanie weryfikacji kompilatora
- `Throwable` -> `Error` = Niekontrolowane (Kompilator ignoruje).
- `Throwable` -> `Exception` = Kontrolowane (Kompilator wymusza obsługę).
- `Throwable` -> `Exception` -> `RuntimeException` = Niekontrolowane (Kompilator ignoruje).

