### Podstawowy mechanizm: `try-catch`
Mechanizm ten działa jak siatka bezpieczeństwa dla niebezpiecznego kodu.
- **Blok `try`:** Owija kod, który "potencjalnie może rzucić wyjątkiem".
- **Blok `catch`:** To tzw. _handler_ (obsługiwacz). Uruchamia się **tylko wtedy**, gdy w bloku `try` wystąpi błąd określonego typu. Typ wyjątku w nawiasie musi dziedziczyć po klasie `Throwable`.
```Java
try {
    System.out.println("1. Przed błędem");
    int wynik = 2 / 0; // 💥 Rzuca ArithmeticException
    System.out.println("2. Po błędzie"); // TA LINIA NIGDY SIĘ NIE WYKONA
} catch (Exception e) {
    System.out.println("3. Przechwycono błąd: Dzielenie przez zero!");
}
System.out.println("4. Program działa dalej");

// Wynik w konsoli:
// 1. Przed błędem
// 3. Przechwycono błąd: Dzielenie przez zero!
// 4. Program działa dalej
```
**Złota zasada przepływu:** Gdy wystąpi wyjątek, Java natychmiast przerywa wykonywanie bloku `try`, ignoruje wszystko, co było poniżej błędu i "skacze" prosto do bloku `catch`. Po jego wykonaniu program działa normalnie dalej (nie wraca już do `try`).
### Pobieranie informacji o błędzie
Kiedy złapiesz wyjątek (obiekt `e`), możesz z niego wyciągnąć informacje:
```Java
catch (Exception e) {
    System.out.println(e.getMessage()); // Zwraca krótki opis, np. "/ by zero"
}
```
#### Kaskadowe łapanie wyjątków (Multiple Catch)
Możesz reagować różnie na różne typy błędów, dodając wiele bloków `catch`. Maszyna wirtualna sprawdza je od góry do dołu i wybiera **pierwszy pasujący**.

>[!hint] **Reguła Kolejności**
> Bloki `catch` muszą być ułożone od wyjątków najbardziej szczegółowych do najbardziej ogólnych. Klasa bazowa (np. `Exception`) musi być na samym dole. Inaczej kod się nie skompiluje!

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
### Multi-catch (Grupowanie wyjątków)
Jeśli chcesz obsłużyć kilka różnych wyjątków w dokładnie **ten sam sposób**, użyj znaku `|` (pionowa kreska), aby uniknąć duplikowania kodu.

_Zasada:_ Wyjątki w bloku multi-catch nie mogą dziedziczyć po sobie (np. nie możesz użyć `IOException | FileNotFoundException`, bo ten drugi dziedziczy po pierwszym).

```Java
try {
    // ryzykowny kod
} catch (SQLException | IOException e) {
    // Obsługuje oba wyjątki w ten sam sposób
    System.out.println("Problem z bazą danych lub plikiem: " + e.getMessage());
}
```

### Blok `finally` (Gwarancja wykonania)
Opcjonalny blok, który dodajemy na samym końcu. Jego kod **wykona się absolutnie zawsze**, niezależnie od tego, czy:

1. Blok `try` wykonał się w 100% poprawnie (bez błędu).
2. Wyjątek wystąpił i został obsłużony w `catch`.
3. Wystąpił wyjątek, którego nie przewidzieliśmy.
4. _Nawet wtedy, gdy w samym bloku `catch` wystąpił kolejny błąd!_

Używamy go najczęściej do zwalniania zasobów (zamykania plików, odłączania bazy danych), aby mieć pewność, że zasoby nie zostaną zablokowane w przypadku awarii.
```Java
try {
    System.out.println("Otwieram plik...");
    Integer.parseInt("ZłyTekst"); // 💥 Błąd
} catch (Exception e) {
    System.out.println("Łapię błąd...");
} finally {
    System.out.println("Zamykam plik (Zawsze się wykona!)");
}
```

**Konstrukcja `try-finally`:**
Możliwe jest użycie `try` i `finally` z całkowitym pominięciem bloku `catch`. Błąd nie zostanie wtedy obsłużony (program się zawiesi), ale Java tuż przed awarią zdąży jeszcze wykonać kod z sekcji `finally`.



