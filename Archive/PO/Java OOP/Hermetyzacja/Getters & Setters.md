Zgodnie z zasadą hermetyzacji (ang. _Data Encapsulation_), dobre praktyki programowania obiektowego absolutnie zakazują bezpośredniego udostępniania stanu (atrybutów) klasy na zewnątrz.

Dlatego wszystkie pola klasy z zasady oznaczamy jako `private`. Aby świat zewnętrzny mógł z nich bezpiecznie korzystać, udostępniamy specjalne, publiczne metody:
- **Getter** – metoda służąca do odczytu (pobrania) wartości.
- **Setter** – metoda służąca do zapisu (modyfikacji) wartości.

#### Konwencja Nazewnicza
- **Standard:** Przedrostek `get` lub `set` + nazwa zmiennej pisana wielką literą (CamelCase). Np. dla zmiennej `name` -> `getName()`, `setName()`.
- **Wyjątek dla `boolean`:** Dla zmiennych przechowujących wartości logiczne prawda/fałsz, getter zaczyna się od przedrostka **`is`**. Np. dla zmiennej `adult` -> `isAdult()`. Setter pozostaje bez zmian -> `setAdult(true)`.
#### Dlaczego ich używamy? (Zalety architektoniczne)
1. **Walidacja danych (Bramkarz):** Setter to idealne miejsce, aby sprawdzić poprawność danych przed ich wpuszczeniem do obiektu (np. zablokowanie możliwości ustawienia ujemnego wieku).
2. **Pola tylko do odczytu (Read-only):** Tworząc pole `private` i dopisując do niego tylko i wyłącznie getter (bez settera), sprawiamy, że nikt z zewnątrz nigdy nie zmieni wartości tego pola po utworzeniu obiektu.
3. **Bonus Architekta (Ukryta implementacja):** Używając metod, ukrywamy przed resztą programu to, jak dane są przechowywane w pamięci. Jeśli kiedyś zdecydujesz, że "Imię" i "Nazwisko" chcesz trzymać w bazie danych jako jedną zmienną `String fullName`, a nie dwie osobne, wystarczy że odpowiednio zmienisz kod wewnątrz metody `getName()`. Klasy, które wywołują tę metodę, nawet nie zauważą zmiany!

#### Przykład
```Java
class Patient {

    // 1. Prywatny stan (Tylko klasa ma do niego bezpośredni dostęp)
    private String name;
    private int age;
    private boolean adult;

    public Patient(String name, int age) {
        this.name = name;
        setAge(age); // Użycie settera już w konstruktorze, aby zastosować walidację!
    }

    // 2. GETTERY
    public String getName() {
        return this.name;
    }

    public int getAge() {
        return this.age;
    }

    public boolean isAdult() { // Wyjątek z 'is' dla typu boolean
        return this.adult;
    }

    // 3. SETTERY z logiką biznesową
    public void setName(String name) {
        if (name != null && !name.trim().isEmpty()) {
            this.name = name;
        }
    }

    public void setAge(int age) {
        if (age >= 0) { // Ochrona przed patologicznymi danymi
            this.age = age;
            // Automatyczna aktualizacja innego pola w zależności od wieku
            this.adult = (age >= 18); 
        } else {
            System.out.println("BŁĄD: Wiek nie może być ujemny!");
        }
    }
}
```