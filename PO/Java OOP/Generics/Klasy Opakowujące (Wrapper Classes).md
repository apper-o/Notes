Każdy typ prosty (primitive type) w Javie posiada swój odpowiednik w postaci klasy referencyjnej. Klasy te nazywane są klasami opakowującymi (wrappers). Podobnie jak klasa `String`, obiekty klas opakowujących są niezmienne (immutable).

## 1. Zastosowanie klas opakowujących
Używamy ich zamiast typów prostych w trzech głównych przypadkach:
- Gdy zmienna musi dopuszczać wartość `null` (brak przypisanej wartości).
- Podczas pracy z kolekcjami generycznymi (np. listy, zbiory), które nie obsługują typów prostych.
- Kiedy potrzebujemy dostępu do wbudowanych metod pomocniczych tych klas (np. do konwersji ze stringów).

## 2. Mapa typów prostych i ich opakowań

| **Typ prosty (Primitive)** | **Klasa opakowująca (Wrapper)** |
| -------------------------- | ------------------------------- |
| `byte`                     | `Byte`                          |
| `short`                    | `Short`                         |
| `int`                      | `Integer`                       |
| `long`                     | `Long`                          |
| `float`                    | `Float`                         |
| `double`                   | `Double`                        |
| `char`                     | `Character`                     |
| `boolean`                  | `Boolean`                       |

## 3. Boxing i Unboxing
- **Boxing:** Konwersja typu prostego na odpowiadający mu obiekt klasy opakowującej.
- **Unboxing:** Proces odwrotny – wyciągnięcie wartości typu prostego z obiektu.
Kompilator Javy potrafi wykonywać te konwersje automatycznie. Mówimy wtedy o **autoboxingu** i **auto-unboxingu**.

```Java
// Procesy ręczne (jawne)
int primitive = 100;
Integer reference = Integer.valueOf(primitive); // boxing
int anotherPrimitive = reference.intValue();    // unboxing

// Autoboxing i auto-unboxing (automatyka kompilatora)
double primitiveDouble = 10.8;
Double wrapperDouble = primitiveDouble;         // autoboxing
double anotherPrimitiveDouble = wrapperDouble;  // auto-unboxing
```

**Krytyczna zasada autoboxingu:** Działa on wyłącznie, gdy lewa i prawa strona przypisania mają dokładnie ten sam typ. Kompilator nie dokona jednoczesnego rzutowania i autoboxingu.
```Java
Long n1 = 10L;  // Poprawne: long do Long
Integer n2 = 10; // Poprawne: int do Integer
Long n3 = 10;    // BŁĄD KOMPILACJI: int do Long
```

## 4. Konwersja ze Stringów
Obiekty klas opakowujących można tworzyć na podstawie wartości tekstowych. Służą do tego wbudowane metody statyczne. Jeśli podany String nie jest poprawną liczbą, wyrzucony zostanie wyjątek `NumberFormatException`.
```Java
Long longVal = Long.parseLong("1000");      // Zwraca typ prosty long
Long anotherLongVal = Long.valueOf("2000"); // Zwraca obiekt Long
```
Uwaga architektoniczna: Używanie konstruktorów (np. `new Integer("100")`) jest uznane za przestarzałe (deprecated) od wersji Java 9. Należy używać metod `valueOf()` lub `parse...()`.

## 5. Pułapki klas opakowujących
### Porównywanie obiektów
Klasy opakowujące to typy referencyjne. Operator `==` sprawdza, czy zmienne wskazują na to samo miejsce w pamięci. Do porównywania faktycznych wartości należy zawsze używać metody `.equals()`.

```Java
Long i1 = Long.valueOf("2000");
Long i2 = Long.valueOf("2000");
System.out.println(i1 == i2);      // false (różne obiekty w pamięci)
System.out.println(i1.equals(i2)); // true (te same wartości)
```
### NullPointerException (NPE) podczas unboxingu
Jeśli zmienna referencyjna klasy opakowującej ma wartość `null`, jakakolwiek próba automatycznego rozpakowania jej do typu prostego zakończy się awarią programu.
```Java
Long longVal = null;
long primitiveLong = longVal; // Wyrzuca NullPointerException
```
NPE wystąpi również przy próbie wykonania operacji matematycznej na wrapperze mającym wartość `null` (wymaga to auto-unboxingu).
```Java
Integer n1 = 50;
Integer n2 = null;
Integer result = n1 / n2; // Wyrzuca NullPointerException
```
## 6. Wybór: Typy proste vs Klasy opakowujące 
- Przetwarzanie i operacje arytmetyczne na typach prostych są zawsze znacznie szybsze i zużywają mniej pamięci. Należy ich używać domyślnie.
- Klas opakowujących należy używać wyłącznie, gdy wymusza to architektura (np. przechowywanie w listach/mapach) lub gdy konieczne jest rozróżnienie pomiędzy wartością domyślną (np. `0`) a brakiem wartości (`null`).