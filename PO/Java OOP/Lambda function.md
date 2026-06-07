Wyrażenie lambda to funkcja anonimowa, czyli taka, która nie jest powiązana z żadną nazwą, ale może zostać przypisana do zmiennej.

**Ogólna składnia:** `(parametry) -> { ciało };`
- Lewa strona (`->`) to lista parametrów (podobnie jak w metodach).
- Prawa strona to ciało funkcji, które może zwracać wartość.
- Nawiasy klamrowe `{ }` są obowiązkowe **tylko** w przypadku lambd wielolinijkowych.
- Dobrą praktyką jest stosowanie zawsze najkrótszego i najbardziej czytelnego zapisu (np. pomijanie typów parametrów dzięki mechanizmowi wnioskowania typów).

**Przykłady zapisu:**
```Java
// Zwięzły zapis (jeden parametr, jedna linijka)
Function<Integer, Integer> adder1 = x -> x + 1; 

// Wiele parametrów
BiFunction<Integer, Integer, Boolean> isDivisible = (x, y) -> x % y == 0; 

// Wielolinijkowe ciało z klamrami i słowem return
Function<Integer, Integer> adder5 = (x) -> {
    x += 2;
    x += 3;
    return x;
};
```
### Typy Funkcyjne i Wywoływanie
Każde wyrażenie lambda, tak jak standardowy obiekt w Javie, posiada swój określony typ. Typy te znajdują się głównie w pakiecie `java.util.function`.
- **`Function<T, R>`:** Przyjmuje jeden argument typu `T` i zwraca wynik typu `R`.
- **`BiFunction<T, U, R>`:** Przyjmuje dwa argumenty (typu `T` i `U`) i zwraca wynik typu `R`.
Raz utworzoną lambdę wywołuje się na żądanie za pomocą dedykowanych metod, takich jak `apply()`.
```Java
boolean result = isDivisible.apply(4, 2); // Wynik: true
```
### Przekazywanie Zachowania (Wyższe Rzędy)
Największą siłą wyrażeń lambda jest możliwość parametryzacji metod zachowaniem (kodem) w trakcie działania programu (runtime). Zamiast przekazywać tylko statyczne dane, przekazujesz logikę.

Funkcja lub metoda, która przyjmuje inną funkcję jako argument (lub ją zwraca), nazywana jest w teorii **funkcją wyższego rzędu** (higher-order function).

```Java
// Metoda przyjmująca funkcję jako argument
private static void printResultOfLambda(Function<String, Integer> function) {
    System.out.println(function.apply("HAPPY NEW YEAR 3000!"));
}

// Przekazanie zachowania - lambda licząca długość tekstu
printResultOfLambda(s -> s.length()); // Wynik: 20
```

### Domknięcia (Closures)
Wyrażenia lambda potrafią "przechwytywać" wartości zmiennych z kontekstu, w którym zostały zdefiniowane, i używać ich wewnątrz swojego ciała. Ten mechanizm nosi nazwę **domknięcia (closure)**.

**Złota zasada (Ograniczenie kompilatora):** Aby lambda mogła użyć zmiennej z zewnątrz, ta zmienna musi być oznaczona słowem kluczowym `final` lub być **efektywnie finalna** (effectively final). Oznacza to, że po jej pierwszym zainicjowaniu, kod nie może nigdzie indziej zmieniać jej wartości. W przeciwnym razie kompilator zgłosi błąd.

```Java
// Zmienna efektywnie finalna (nigdzie jej potem nie zmieniamy)
int constant = 100; 

// Lambda używa zmiennej z otoczenia
Function<Integer, Integer> adder100 = x -> x + constant; 

System.out.println(adder100.apply(200)); // Wynik: 300
```