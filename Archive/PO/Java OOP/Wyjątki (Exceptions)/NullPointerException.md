## 1. Definicja i przyczyna
W Javie wartość `null` oznacza, że zmienna typu referencyjnego **nie wskazuje na żaden obiekt w pamięci**.
Próba interakcji z taką zmienną (wywołanie na niej metody lub odwołanie się do jej pola) natychmiast powoduje błąd czasu wykonania (Run-time error) o nazwie `NullPointerException` i przerywa działanie programu.
## 2. Typowe przyczyny i walidacja
**Wywołanie metody na niezainicjowanym obiekcie**
Próba wykonania operacji na pustym obiekcie kończy się awarią.
```Java
String someString = null; 
int size = someString.length(); // Rzuca NPE
```
**Rozwiązanie:** Zawsze weryfikuj stan zmiennej przed jej użyciem (np. za pomocą operatora trójargumentowego).
```Java
int size = (someString != null) ? someString.length() : 0; 
```

**Porównywanie Stringów z literałami**
Wywołanie metody `.equals()` na zmiennej, która jest `null`, spowoduje NPE.
```Java
String str = null;
if (str.equals("abc")) { // Rzuca NPE
    // ...
}
```
**Rozwiązanie (Notacja Yody / Yoda Notation):** Należy odwrócić logikę i wywołać metodę bezpośrednio na literale tekstowym (który z definicji nigdy nie jest nullem). Jeśli zmienna przekazana w argumencie będzie nullem, metoda bezpiecznie zwróci `false`.
```Java
if ("abc".equals(str)) { // Bezpieczne - zwraca false
    // ...
}
```
## 3. Nowoczesne i bezpieczne narzędzia (NPE-Safe)
### Klasa java.util.Objects
Najlepsze podejście do porównywania dwóch zmiennych, z których obie mogą przyjmować wartość `null`. Metoda ta automatycznie obsługuje przypadki brzegowe pod maską.
```Java
String s1 = null;
String s2 = null;        

if (Objects.equals(s1, s2)) { // Bezpieczne - zwraca true (oba to null)
    System.out.println("Stringi są identyczne");
}
```

### Klasa java.util.Optional (Dodatek - Standard od Java 8)
Nowoczesne API Javy rzadko zwraca `null` bezpośrednio. Zamiast tego opakowuje potencjalny brak wartości w obiekt `Optional`. Wymusza to na programiście jawną obsługę sytuacji, w której wartości brakuje.
```Java
// Zamiast zwracać null, metoda zwraca Optional
Optional<String> optionalString = Optional.ofNullable(someString);

// Bezpieczne wyciągnięcie wartości lub podanie wartości domyślnej
String result = optionalString.orElse("Wartość domyślna");
```