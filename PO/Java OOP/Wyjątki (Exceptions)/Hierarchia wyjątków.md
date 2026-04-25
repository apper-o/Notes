Wyjątki to błędy czasu wykonania (Run-time errors). Kod kompiluje się poprawnie, ale w trakcie działania programu natrafia na "zepsutą" linijkę.

Główna zasada wyjątków: **Wyjątek natychmiast przerywa normalne działanie programu**. Cały kod przed tą linijką wykonuje się normalnie, ale kod znajdujący się po niej nie wykona się wcale – program po prostu ulega awarii (crash).

### Jak czytać komunikat o wyjątku (Stack Trace)?
Kiedy program przerywa działanie, konsola wyświetla na czerwono tzw. ślad stosu (Stack Trace). To darmowa wskazówka od maszyny wirtualnej Javy.

Przykład z konsoli:
`Exception in thread "main" java.lang.ArithmeticException: / by zero`
`at ArithmeticExceptionDemo.main(ArithmeticExceptionDemo.java:11)`

Jak to czytać?
- **Typ wyjątku:** Co dokładnie się stało? (tutaj: `ArithmeticException`).
- **Przyczyna (Cause):** Bardziej szczegółowy powód (tutaj: `/ by zero`, czyli dzielenie przez zero).
- **Lokalizacja:** Gdzie dokładnie program wybuchł? Nazwa pliku (`ArithmeticExceptionDemo.java`), nazwa metody (`main`) i **konkretna linijka kodu** (11).

### Hierarchia Wyjątków w Javie (Exceptions Hierarchy)
Java jest językiem w pełni obiektowym. Oznacza to, że **każdy wyjątek jest obiektem** specjalnej klasy. Wszystkie błędy i wyjątki w Javie tworzą ścisłe drzewo dziedziczenia.

##### Klasa Bazowa: `java.lang.Throwable`
Absolutny korzeń dla wszystkich wyjątków i błędów w Javie. Ponieważ każdy wyjątek po niej dziedziczy, każdy z nich posiada dostęp do trzech fundamentalnych metod:
- **`getMessage()`:** Zwraca szczegółowy opis błędu (tekst).
- **`getCause()`:** Zwraca przyczynę (inny wyjątek, który wywołał ten obecny) lub `null`, jeśli nie jest znana.
- **`printStackTrace()`:** Wypisuje na konsolę (standard error stream) pełny ślad stosu (plik, klasa, nazwa metody i numer linijki, w której program uległ awarii).

##### Główne Gałęzie: `Error` kontra `Exception`
Klasa `Throwable` dzieli się na dwie główne subklasy:
Throwable (Korzeń)
 ├── Error (Błędy krytyczne JVM - UNCHECKED)
 │    ├── OutOfMemoryError
 │    ├── StackOverflowError
 │    └── ...
 │
 └── Exception (Wyjątki aplikacyjne)
      ├── IOException (Błędy wejścia/wyjścia - CHECKED)
      │    └── FileNotFoundException
      ├── SQLException (Błędy bazy danych - CHECKED)
      │
      └── RuntimeException (Błędy w logice kodu - UNCHECKED)
           ├── NullPointerException
           ├── ArithmeticException
           ├── IllegalArgumentException
           │    └── NumberFormatException
           └── IndexOutOfBoundsException
###### `Error` (Błędy Krytyczne JVM)
Reprezentują niskopoziomowe, krytyczne błędy samej Maszyny Wirtualnej Javy (JVM). Z reguły **nie próbujemy ich łapać ani obsługiwać**, ponieważ program zazwyczaj nie jest w stanie po nich "wstać".
- _Przykłady:_ `OutOfMemoryError` (brak pamięci RAM), `StackOverflowError` (zbyt głęboka rekurencja).
###### `Exception` (Wyjątki Aplikacyjne)
Reprezentują błędy wewnątrz samej aplikacji, należy je obsługiwać. Dzielą się one na dwie drastycznie różne kategorie, co bezpośrednio wpływa na kompilator.
##### Wyjątki Kontrolowane i Niekontrolowane (Checked vs Unchecked)
To najważniejszy podział z perspektywy kompilatora. Różnią się tym, czy kompilator **zmusza Cię** do zabezpieczenia przed nimi kodu, zanim w ogóle pozwoli na jego uruchomienie.
###### Wyjątki Kontrolowane (Checked Exceptions)
Są to wszystkie klasy dziedziczące bezpośrednio po `Exception` (z wyjątkiem gałęzi `RuntimeException`).
- **Działanie:** Kompilator aktywnie sprawdza, czy spodziewasz się tego wyjątku. Jeśli metoda może go wyrzucić, **musisz** go obsłużyć (np. w bloku `try-catch`) lub zadeklarować w sygnaturze metody za pomocą słowa kluczowego `throws`. Inaczej kod w ogóle się nie skompiluje.
- **Kiedy powstają?** Zazwyczaj przy interakcji ze światem zewnętrznym (np. pliki, bazy danych, sieć), gdzie błąd może wystąpić niezależnie od jakości Twojego kodu.
- _Przykład:_ `FileNotFoundException` (próba odczytu pliku, który może nie istnieć).

```Java
// Zadeklarowanie 'throws' jest OBOWIĄZKOWE, bo plik może nie istnieć.
public static String readLineFromFile() throws FileNotFoundException {
    Scanner scanner = new Scanner(new File("file.txt")); 
    return scanner.nextLine();
}
```
#### Wyjątki Niekontrolowane (Unchecked Exceptions)
Są to błędy reprezentowane przez klasę `RuntimeException` (oraz wszystkie jej podklasy). Formalnie do tej grupy zaliczają się również błędy z gałęzi `Error`.
- **Działanie:** Kompilator **nie zmusza** Cię do ich obsługi ani deklarowania w sygnaturze metody. Możesz to zrobić, ale nie jest to wymagane (dodawanie `throws` dla każdego wyjątku runtime zaciemniłoby cały kod).
- **Kiedy powstają?** Zazwyczaj są to błędy logiczne programisty, które mogą wystąpić dosłownie wszędzie i w dowolnym momencie.
- _Przykłady:_ `ArithmeticException` (dzielenie przez 0), `NumberFormatException` (zły format liczby), `NullPointerException`.
```Java
// Kompilator pozwala na ten kod bez słowa 'throws', mimo że 
// podanie "abc" wywoła wybuch (NumberFormatException).
public static Long convertStringToLong(String str) {
    return Long.parseLong(str); 
}
```

> **💡 Ściąga z Podziału:**
> - `Throwable` -> `Error` = **Unchecked** (Kompilator to ignoruje)
> - `Throwable` -> `Exception` = **Checked** (Kompilator wymusza obsługę)
> - `Throwable` -> `Exception` -> `RuntimeException` = **Unchecked** (Kompilator to ignoruje)