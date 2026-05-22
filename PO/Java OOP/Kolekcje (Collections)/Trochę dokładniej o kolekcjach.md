### 1. Korzeń hierarchii: Interfejs `Iterable<E>` i Wzorzec Iterator
Interfejs `Collection<E>` nie jest absolutnym szczytem hierarchii. Dziedziczy on po interfejsie `Iterable<E>`.
- **Kontrakt `Iterable`:** Każdy obiekt implementujący ten interfejs gwarantuje, że można po nim przejść za pomocą pętli "for-each".
- **Wzorzec Iterator:** Pętla for-each to w rzeczywistości tzw. syntactic sugar. Kompilator w locie tłumaczy każdą pętlę for-each na kod korzystający z obiektu `Iterator`.
Tłumaczenie pętli for-each przez kompilator
```Java
// Zapis programisty:
for (String s : kolekcja) {
    System.out.println(s);
}

// Rzeczywisty kod po kompilacji:
for (Iterator<String> it = kolekcja.iterator(); it.hasNext(); ) {
    String s = it.next();
    System.out.println(s);
}
```
- **Metody Iteratora:** Posiada on metody `hasNext()` (czy jest kolejny element), `next()` (pobierz element) oraz `remove()`.
- **Bezpieczne usuwanie:** Metoda `remove()` z interfejsu `Iterator` to jedyny bezpieczny sposób na usuwanie elementów z kolekcji w trakcie jej przeglądania. Usuwa ona element, który został ostatnio zwrócony przez wywołanie `next()`.
Poniższy kod skompiluje się poprawnie, ale ulegnie awarii w trakcie działania.
```Java
List<String> names = new ArrayList<>(List.of("Anna", "Jan", "Piotr"));

// Pętla for-each pod maską używa iteratora, ale my modyfikujemy oryginalną listę
for (String name : names) {
    if (name.equals("Jan")) {
        names.remove(name); // Wyrzuca ConcurrentModificationException
    }
}
```
Aby bezpiecznie usunąć element w trakcie przeglądania, należy jawnie wywołać `Iterator` i użyć jego własnej metody `remove()`. Zapewnia to synchronizację wskaźników.
```Java
List<String> names = new ArrayList<>(List.of("Anna", "Jan", "Piotr"));
Iterator<String> iterator = names.iterator();

while (iterator.hasNext()) {
    String name = iterator.next(); // Najpierw musimy pobrać element
    if (name.equals("Jan")) {
        iterator.remove(); // Bezpieczne usunięcie ostatnio pobranego elementu
    }
}
System.out.println(names); // Wynik: [Anna, Piotr]
```
Współcześnie ręczne pisanie pętli `while` z iteratorem często zastępuje się metodą `removeIf`, która robi to samo pod maską, ale pozwala na użycie zwięzłego wyrażenia lambda.
```Java
List<String> names = new ArrayList<>(List.of("Anna", "Jan", "Piotr"));

// Zwięzłe, bezpieczne i czytelne
names.removeIf(name -> name.equals("Jan")); 
```
### 2. Kowariancja i Dżokery (Wildcards) w metodach
Wykład wyjaśnia, dlaczego nagłówki metod w kolekcjach wyglądają tak skomplikowanie, np. `addAll(Collection<? extends E> c)` zamiast `addAll(Collection<E> c)`.
- **Problem:** Typy uogólnione w Javie nie są kowariantne. Oznacza to, że `List<Student>` nie jest podtypem `List<Osoba>`, mimo że `Student` dziedziczy po `Osoba`.
- **Rozwiązanie:** Zastosowanie ograniczenia górnego `? extends E` sprawia, że do kolekcji przechowującej obiekty typu `E` (np. `Osoba`) możemy dodać całą kolekcję elementów dowolnego podtypu (np. zbiór `Studentów`).
### 3. Niuanse metod interfejsu `Collection`
- **Różnica w usuwaniu:** Metoda `remove(Object o)` usuwa tylko **jedno** wystąpienie danego elementu z kolekcji. Z kolei metoda `removeAll(Collection c)` usuwa **wszystkie** wystąpienia obiektów, które znajdują się w przekazanej kolekcji.
- **Limit metody `size()`:** Zwraca ona typ `int`, który jest 32-bitowy. Jeśli kolekcja rozrośnie się powyżej limitu `Integer.MAX_VALUE` (ponad 2 miliardy elementów), metoda `size()` po prostu zwróci `Integer.MAX_VALUE`. Dlatego do sprawdzania, czy kolekcja jest pusta, bezpieczniej i wydajniej jest używać metody `isEmpty()`.