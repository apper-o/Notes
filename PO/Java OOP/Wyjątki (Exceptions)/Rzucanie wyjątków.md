W Javie nie musisz czekać, aż błąd wydarzy się sam (np. dzielenie przez zero). Możesz aktywnie chronić swój kod, rzucając wyjątek, gdy tylko zauważysz, że złamano warunki brzegowe Twojej logiki biznesowej.
#### Słowo kluczowe `throw` (Akcja rzucenia)
Aby zgłosić błąd, używamy słowa kluczowego `throw` (rzucaj). Pamiętaj, że wyjątek w Javie to obiekt, więc zanim go rzucisz, musisz go najpierw stworzyć za pomocą słowa `new`.
```Java
// Dobra praktyka: Tworzenie i rzucanie wyjątku w jednej linijce
throw new IllegalArgumentException("Kwota nie może być ujemna!");

// Działa to z każdą klasą dziedziczącą po Throwable
throw new NullPointerException("Pole nie może być puste");
```
#### Rzucanie wyjątków kontrolowanych (Checked Exceptions)
Jeśli wewnątrz swojej metody rzucasz wyjątek typu **Checked** (np. `IOException`), kompilator wymaga, abyś oficjalnie to ogłosił. Służy do tego słowo kluczowe `throws` (rzuca) umieszczane w **sygnaturze metody**.
```Java
// Słowo 'throws' ostrzega każdego, kto użyje tej metody: "Uważaj, mogę rzucić IOException!"
public static String readTextFromFile(String path) throws IOException {
    boolean found = false; // symulacja szukania pliku
    
    if (!found) {
        // Faktyczne rzucenie wyjątku
        throw new IOException("Nie znaleziono pliku: " + path);
    }
    return "Tekst z pliku";
}
```
_Uwaga:_ Jeśli metoda może rzucić więcej niż jeden kontrolowany wyjątek, po prostu oddzielasz je przecinkami: `throws IOException, SQLException`.
#### Rzucanie wyjątków niekontrolowanych (Unchecked Exceptions)
W przypadku wyjątków typu **Unchecked** (dziedziczących po `RuntimeException`), kompilator nie zmusza Cię do modyfikowania sygnatury metody. Wystarczy samo `throw` wewnątrz kodu.
```Java
class Account {
    private long balance = 0;
    
    // Brak 'throws' w sygnaturze, mimo że w środku rzucamy wyjątki!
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
#### Architektura: Kiedy i co rzucać?
Początkujący programiści często mają problem z decyzją, kiedy użyć wyjątku. Oto złote zasady inżynierii oprogramowania:
1. **Złamane warunki początkowe (Preconditions):** Rzucaj wyjątek zawsze i tylko wtedy, gdy metoda nie może wykonać swojego zadania (np. prosisz o podanie miesiąca, a ktoś wpisuje "Słoń").
2. **Bądź precyzyjny:** Nigdy nie rzucaj ogólnego `new Exception()`. Zawsze wybieraj wyjątek, który najlepiej opisuje problem (np. `IllegalArgumentException`, `IllegalStateException`, `FileNotFoundException`).
3. **Checked czy Unchecked?**
    - Wybierz **Checked Exception**, jeśli programista używający Twojej metody może w sensowny sposób zareagować na błąd i go naprawić (np. plik nie istnieje, więc może poprosić użytkownika o podanie innej ścieżki).
    - Wybierz **Unchecked Exception**, jeśli błąd wynika z głupoty/pomyłki programisty i nic nie da się z tym zrobić w trakcie działania programu (np. podanie ujemnego wieku użytkownika).
#### Ściąga Rekrutacyjna: `throw` kontra `throws`

| **Cecha**            | **throw**                                                  | **throws**                                                 |
| -------------------- | ---------------------------------------------------------- | ---------------------------------------------------------- |
| **Znaczenie**        | Faktyczna **akcja** wyrzucenia obiektu wyjątku do systemu. | **Deklaracja** (ostrzeżenie) w nagłówku metody.            |
| **Miejsce w kodzie** | Wewnątrz ciała metody (w blokach kodu `{}`).               | W sygnaturze metody (przed klamrą otwierającą `{`).        |
| **Ilość wyjątków**   | Może rzucić tylko **jeden** konkretny obiekt naraz.        | Może zadeklarować **wiele** klas wyjątków (po przecinku).  |
| **Co przyjmuje?**    | Konkretny obiekt w pamięci (z operatorem `new`).           | Nazwy klas (np. `IOException`, a nie `new IOException()`). |
