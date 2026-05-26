### Problem z sortowaniem własnych klas
Standardowe typy w Javie (jak `Integer` czy `String`) można łatwo posortować używając np. `Collections.sort(lista)`, ponieważ Java z góry "wie", jak je ze sobą porównać.

Jeśli jednak stworzysz własną klasę (np. `Car` lub `Coin`) i spróbujesz posortować listę jej obiektów, kompilator wyrzuci błąd. Java nie wie, po jakim kryterium ma je sortować (np. czy samochody sortować po cenie, wadze, czy alfabetycznie po modelu).

### Interfejs Comparable
Rozwiązaniem jest zaimplementowanie w Twojej klasie interfejsu `java.lang.Comparable<T>`, gdzie `T` to typ Twojej klasy.

Zmusza to klasę do dostarczenia "przepisu na sortowanie", definiując tym samym jej **naturalny porządek** (Natural Ordering).

```Java
public class Coin implements Comparable<Coin> {
    private int nominalValue;
    // reszta klasy...
}
```

### Metoda compareTo()
Implementacja interfejsu `Comparable` wymaga nadpisania jednej, kluczowej metody: `compareTo(T innaWartosc)`.

Metoda ta porównuje bieżący obiekt (`this`) z obiektem przekazanym w parametrze (`innaWartosc`) i musi zwracać wartość typu `int`:
- **Liczbę ujemną (np. -1):** jeśli bieżący obiekt (`this`) jest mniejszy od parametru.
- **Liczbę dodatnią (np. 1):** jeśli bieżący obiekt (`this`) jest większy od parametru.
- **Zero (0):** jeśli oba obiekty są równe pod kątem sortowania.

**Przykład implementacji:**
```Java
@Override
public int compareTo(Coin other) {
    if (this.nominalValue == other.nominalValue) {
        return 0;
    } else if (this.nominalValue < other.nominalValue) {
        return -1;
    } else {
        return 1;
    }
}
```
_Wskazówka:_ Można to często skrócić używając wbudowanych metod z klas opakowujących, np.: `return Integer.compare(this.nominalValue, other.nominalValue);`.
### Matematyczne zasady poprawnej implementacji
Aby kolekcje (szczególnie `TreeSet` czy `TreeMap`) działały poprawnie i przewidywalnie, implementacja `compareTo()` musi przestrzegać żelaznych zasad:
1. **Zgodność z metodą `equals()`:** Jeśli `a.compareTo(b) == 0`, to wywołanie `a.equals(b)` również powinno zwracać `true`. Zapobiega to gubieniu elementów w kolekcjach opartych na unikalności.
2. **Symetria:** Jeśli obiekt A jest większy od B (`A.compareTo(B) > 0`), to obiekt B musi być bezwzględnie mniejszy od A (`B.compareTo(A) < 0`).
3. **Przechodniość (Transitivity):** Jeśli A jest większe od B, a B jest większe od C, to A musi być większe od C. Oraz, jeśli A i B są sobie równe pod kątem sortowania (`A.compareTo(B) == 0`), to porównanie A z C musi dać taki sam znak (plus/minus) jak porównanie B z C.