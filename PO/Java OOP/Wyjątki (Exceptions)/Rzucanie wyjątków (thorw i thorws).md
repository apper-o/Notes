W Javie nie musimy czekać na wystąpienie błędu systemowego. Możemy aktywnie chronić kod, rzucając wyjątek w momencie złamania warunków brzegowych logiki biznesowej.
## 1. Słowo kluczowe throw (Akcja rzucenia)
Służy do fizycznego zgłoszenia błędu. Wyjątek w Javie jest obiektem, dlatego przed rzuceniem należy go utworzyć przy użyciu operatora `new`. Można rzucić dowolny obiekt dziedziczący po klasie `Throwable`.

```Java
// Tworzenie i rzucanie wyjątku w jednej instrukcji
throw new IllegalArgumentException("Kwota nie może być ujemna!");
throw new NullPointerException("Pole nie może być puste");
```
## 2. Rzucanie wyjątków kontrolowanych (Checked Exceptions)
Jeśli metoda rzuca wyjątek typu kontrolowanego (np. `IOException`), kompilator bezwzględnie wymaga zadeklarowania tego faktu w sygnaturze metody za pomocą słowa kluczowego `throws`.
- **Wiele wyjątków:** Można zadeklarować kilka klas wyjątków, oddzielając je przecinkiem (np. `throws IOException, SQLException`).

```Java
public static String readTextFromFile(String path) throws IOException {
    boolean found = false; 
    
    if (!found) {
        throw new IOException("Nie znaleziono pliku: " + path);
    }
    return "Tekst z pliku";
}
```
## 3. Rzucanie wyjątków niekontrolowanych (Unchecked Exceptions)
W przypadku wyjątków dziedziczących po `RuntimeException`, kompilator nie zmusza do modyfikowania sygnatury metody. Wystarczy użycie instrukcji `throw` wewnątrz ciała metody.

```Java
class Account {
    private long balance = 0;
    
    // Brak słowa 'throws' w sygnaturze
    public void deposit(long amount) {
        if (amount <= 0) {
            throw new IllegalArgumentException("Niepoprawna kwota: " + amount);
        }
        if (amount >= 100_000_000L) {
            throw new IllegalArgumentException("Kwota przekracza limit");
        }
        balance += amount;
    }
}
```
## 4. Zasady architektoniczne: Kiedy i jaki wyjątek rzucać?
- **Złamane warunki początkowe (Preconditions):** Rzucaj wyjątek zawsze i tylko wtedy, gdy metoda nie może wykonać swojego zadania ze względu na błędne dane wejściowe lub niewłaściwy stan obiektu.
- **Precyzja:** Unikaj rzucania ogólnego `new Exception()`. Wybieraj wyjątek, który najlepiej opisuje problem (np. `IllegalArgumentException`, `IllegalStateException`, `FileNotFoundException`).
- **Wybór typu wyjątku:**
    - **Checked Exception:** Używaj, gdy programista wywołujący metodę może w sensowny sposób zareagować na błąd i go obsłużyć (np. plik nie istnieje -> prośba o podanie innej ścieżki).
    - **Unchecked Exception:** Używaj, gdy błąd wynika z winy lub pomyłki programisty i jedynym rozwiązaniem jest poprawa kodu (np. ujemny wiek użytkownika).
