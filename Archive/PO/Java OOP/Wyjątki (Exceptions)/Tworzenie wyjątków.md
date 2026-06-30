### 1. Własny wyjątek Unchecked (Niekontrolowany)
Wybierasz to rozwiązanie, gdy błąd wynika z niepoprawnych danych wejściowych lub złamania reguł logiki biznesowej, a jedynym "ratunkiem" jest poprawienie kodu lub podanie poprawnych danych przez użytkownika.

**Zasada:** Dziedziczysz po klasie `RuntimeException`.
```Java
// 1. Definicja wyjątku
public class InvalidPeselException extends RuntimeException {
    public InvalidPeselException(String message) {
        // Przekazanie wiadomości do konstruktora klasy bazowej
        super(message); 
    }
}

// 2. Wykorzystanie w kodzie (Brak konieczności użycia 'throws')
public void registerUser(String pesel) {
    if (pesel == null || pesel.length() != 11) {
        throw new InvalidPeselException("Niepoprawny numer PESEL: " + pesel);
    }
    // logika rejestracji
}
```

### 2. Własny wyjątek Checked (Kontrolowany)
Wybierasz to rozwiązanie, gdy symulujesz błąd niezależny od jakości Twojego kodu (np. awaria symulowanego sprzętu, brak odpowiedzi z serwera) i chcesz prawnie wymusić na osobie używającej Twojej metody napisanie planu awaryjnego (bloku `catch`).

**Zasada:** Dziedziczysz bezpośrednio po klasie `Exception`.
```Java
// 1. Definicja wyjątku
public class LiftMechanicalFailureException extends Exception {
    public LiftMechanicalFailureException(String message) {
        super(message);
    }
}

// 2. Wykorzystanie w kodzie (OBOWIĄZKOWE słowo 'throws')
public void startLift() throws LiftMechanicalFailureException {
    boolean isEngineWorking = false;
    
    if (!isEngineWorking) {
        throw new LiftMechanicalFailureException("Awaria silnika głównego wyciągu.");
    }
}
```

## 3. Zasady tworzenia własnych klas wyjątków

Podczas projektowania własnych wyjątków należy trzymać się trzech branżowych standardów:
- **Sufiks w nazwie:** Nazwa Twojej klasy musi zawsze kończyć się słowem `Exception` (np. `AthleteNotFoundException`, a nie `AthleteMissing`).
- **Przekazywanie wiadomości:** Nie twórz własnych zmiennych do przetrzymywania tekstu błędu. Zawsze wywołuj `super(message)`, co sprawi, że wbudowana metoda `getMessage()` zadziała prawidłowo.
- **Hermetyzacja danych:** Własny wyjątek to wciąż pełnoprawna klasa. Jeśli wyjątek dotyczy konkretnego obiektu, możesz dodać do niego pola i metody. Na przykład `InvalidPeselException` może przechowywać błędny pesel w prywatnym polu typu `String`, do którego dostęp zapewnisz przez getter.