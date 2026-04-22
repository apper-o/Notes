`enum` (od ang. _enumeration_) to specjalny typ referencyjny w Javie, który pozwala zdefiniować zamknięty, z góry określony zbiór stałych wartości (np. pory roku, statusy zamówień, dni tygodnia).

## Definicja i zasady
```Java
public enum UserStatus {
    PENDING, ACTIVE, BLOCKED // Zwyczajowo zawsze WIELKIMI LITERAMI
}
```
- Enum to w rzeczywistości specjalna klasa.
- Każda wymieniona stała (`PENDING`, `ACTIVE`) jest gotową, z góry utworzoną w pamięci instancją tego enuma.
## Metody
Zarządzanie enumami opiera się na 4 wbudowanych w Javę metodach:
- **`.name()`**: Zwraca nazwę stałej jako `String`.
```Java
System.out.println(UserStatus.ACTIVE.name()); // Wypisze: "ACTIVE"
```
- **`.valueOf(String)`**: Zmienia `String` na obiekt `enum`. **Uwaga:** Zwraca `IllegalArgumentException`, jeśli tekst nie pasuje idealnie (jest case-sensitive).
```Java
UserStatus status = UserStatus.valueOf("BLOCKED"); // Zadziała
// UserStatus status = UserStatus.valueOf("blocked"); // BŁĄD!
```
- **`.ordinal()`**: Zwraca pozycję (indeks) enuma na liście. Indeksowanie zaczyna się od `0`.
```Java
System.out.println(UserStatus.BLOCKED.ordinal()); // Wypisze: 2
```
- **`.values()`**: Zwraca tablicę wszystkich wartości. Idealne do pętli `for-each`.
```Java
for (UserStatus s : UserStatus.values()) {
	System.out.println(s);
}
```
## 3. Porównywanie
Mimo że `enum` to obiekt (typ referencyjny), **można (i wręcz zaleca się) porównywać go za pomocą operatora `==`**, a nie tylko `.equals()`.
```Java
if (status == UserStatus.ACTIVE) { ... } // Prawidłowe i wydajne!
```
## 4. Wykorzystanie w instrukcji `switch`
Enumy idealnie sprawdzają się w instrukcjach warunkowych `switch` (kompilator upewnia się, że obsługujemy poprawne wartości).
```Java
switch (status) {
    case PENDING: // Uwaga: nie piszemy UserStatus.PENDING, sam PENDING wystarczy!
        System.out.println("Czekaj.");
        break;
    case ACTIVE:
        System.out.println("Działaj.");
        break;
}
```
