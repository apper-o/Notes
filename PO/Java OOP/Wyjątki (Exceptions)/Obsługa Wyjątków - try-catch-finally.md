## 1. Podstawowy mechanizm: try-catch
Mechanizm ten działa jako siatka bezpieczeństwa dla niebezpiecznego kodu.
- **Blok try:** Zawiera kod, który potencjalnie może rzucić wyjątkiem.
- **Blok catch:** Obsługuje błąd (handler). Uruchamia się tylko wtedy, gdy w bloku `try` wystąpi wyjątek pasujący do zadeklarowanego typu (który musi dziedziczyć po klasie `Throwable`).

**Złota zasada przepływu sterowania:** Gdy wystąpi wyjątek, Java natychmiast przerywa wykonywanie bloku `try`, ignoruje wszystkie instrukcje poniżej miejsca błędu i przechodzi bezpośrednio do bloku `catch`. Po obsłużeniu błędu program działa normalnie dalej (nigdy nie wraca do przerwanego bloku `try`).

```Java
try {
    System.out.println("1. Przed błędem");
    int wynik = 2 / 0; // Rzuca ArithmeticException
    System.out.println("2. Po błędzie"); // Ta linia nigdy się nie wykona
} catch (Exception e) {
    System.out.println("3. Przechwycono błąd: Dzielenie przez zero!");
}
System.out.println("4. Program działa dalej");
```

## 2. Pobieranie informacji o błędzie
Przechwycony obiekt wyjątku (zmienna `e`) zawiera metody pozwalające na identyfikację problemu. Najczęściej używaną jest `getMessage()`:
```Java
catch (Exception e) {
    System.out.println(e.getMessage()); // Zwraca krótki opis, np. "/ by zero"
}
```

## 3. Kaskadowe łapanie wyjątków (Multiple Catch)
Mechanizm pozwalający na różną reakcję w zależności od typu błędu. Maszyna wirtualna sprawdza bloki `catch` od góry do dołu i wybiera pierwszy pasujący.

**Reguła Kolejności (Krytyczne dla kompilacji):**
Bloki `catch` muszą być ułożone od wyjątków najbardziej szczegółowych do najbardziej ogólnych. Klasa bazowa (np. `Exception`) musi znajdować się na samym dole. Odwrotna kolejność spowoduje błąd kompilacji.
```Java
try {
    // ryzykowny kod
} catch (IOException e) {
    System.out.println("Błąd pliku/sieci");
} catch (ArithmeticException e) {
    System.out.println("Błąd matematyczny");
} catch (Exception e) {
    System.out.println("Siatka na wszystkie inne, nieprzewidziane błędy");
}
```

## 4. Multi-catch (Grupowanie wyjątków)
Służy do obsługi kilku różnych wyjątków w dokładnie ten sam sposób, co pozwala uniknąć duplikowania kodu. Wykorzystuje operator logiczny `|` (pionowa kreska).

**Zasada hierarchii:** Wyjątki w bloku multi-catch nie mogą dziedziczyć po sobie (np. użycie `IOException | FileNotFoundException` spowoduje błąd kompilacji, ponieważ drugi dziedziczy po pierwszym).

```Java
try {
    // ryzykowny kod
} catch (SQLException | IOException e) {
    System.out.println("Problem z bazą danych lub plikiem: " + e.getMessage());
}
```

## 5. Blok finally (Gwarancja wykonania)
Opcjonalny blok dodawany na samym końcu konstrukcji. Jego kod **wykona się absolutnie zawsze**, niezależnie od tego, czy:
- Blok `try` zakończył się sukcesem.
- Wystąpił wyjątek i został obsłużony w `catch`.
- Wystąpił wyjątek, którego nie uwzględniono w blokach `catch`.
- W samym bloku `catch` wystąpił kolejny błąd.

**Zastosowanie:** Zwalnianie zasobów sprzętowych i systemowych (zamykanie plików, zrywanie połączeń z bazą danych, zamykanie strumieni), aby zapobiec ich zablokowaniu.

```Java
try {
    System.out.println("Otwieram plik...");
    Integer.parseInt("ZłyTekst"); // Rzuca NumberFormatException
} catch (Exception e) {
    System.out.println("Łapię błąd...");
} finally {
    System.out.println("Zamykam plik (Zawsze się wykona!)");
}
```

## 6. Konstrukcja try-finally
Możliwe jest użycie bloków `try` i `finally` z całkowitym pominięciem bloku `catch`. W takiej sytuacji błąd nie zostanie obsłużony (program ulegnie awarii), ale maszyna wirtualna zagwarantuje wykonanie instrukcji z sekcji `finally` tuż przed całkowitym przerwaniem działania aplikacji.