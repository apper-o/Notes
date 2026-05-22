### Kluczowe metody interfejsu List
- `set(int index, E element)`: Podmienia element na wskazanym indeksie i zwraca stary element.
- `get(int index)`: Zwraca element z podanej pozycji.
- `indexOf(Object obj)`: Zwraca indeks pierwszego wystąpienia obiektu (lub `-1`, gdy brak).
- `lastIndexOf(Object obj)`: Zwraca indeks ostatniego wystąpienia obiektu (lub `-1`).
- `subList(int fromIndex, int toIndex)`: Zwraca widok fragmentu listy (od `fromIndex` włącznie do `toIndex` wyłącznie).
**Dobra praktyka:** Zawsze używaj interfejsu `List` jako typu zmiennej referencyjnej, aby uniezależnić kod od wewnętrznej implementacji (np. `List<String> list = new ArrayList<>();`).
### Listy Niemutowalne (Tylko do odczytu)
Od Javy 9 najprostszym sposobem tworzenia listy jest użycie metody fabrykującej `List.of()`. Zwraca ona listę **niemutowalną**, co czyni ją idealną do definiowania stałych wartości konfiguracyjnych lub podczas pisania testów.
Próba modyfikacji takiej listy (np. `add()`, `set()`, `remove()`) zawsze zakończy się wyrzuceniem błędu `UnsupportedOperationException`.
```Java
List<String> emptyList = List.of(); 
List<String> daysOfWeek = List.of("Monday", "Tuesday", "Wednesday"); 

System.out.println(daysOfWeek.get(1)); // Działa: Tuesday
daysOfWeek.set(0, "Funday"); // Błąd: UnsupportedOperationException
```

**Starsze podejście (przed Java 9):**
```Java
List<Integer> numbers = Arrays.asList(1, 2, 3); // Zwraca listę o stałym rozmiarze
numbers = Collections.unmodifiableList(numbers); // Całkowite zablokowanie modyfikacji
```

## 3. Listy Mutowalne: ArrayList vs LinkedList
Jeśli potrzebujesz modyfikować listę po jej utworzeniu, musisz wybrać jedną z dwóch głównych implementacji. Jeśli posiadasz już listę niemutowalną, możesz łatwo utworzyć jej mutowalną kopię, przekazując ją do konstruktora: `new ArrayList<>(List.of("one", "two"))`.

| **Cecha**                        | **ArrayList**                                                                        | **LinkedList**                                                                                               |
| -------------------------------- | ------------------------------------------------------------------------------------ | ------------------------------------------------------------------------------------------------------------ |
| **Struktura wewnętrzna**         | Dynamicznie rozszerzana tablica.                                                     | Dwukierunkowa lista wiązana (węzły).                                                                         |
| **Dostęp po indeksie `.get(i)`** | Szybki (czas stały).                                                                 | Wolny (czas liniowy - wymaga iteracji od początku lub końca).                                                |
| **Dostęp na skrajach**           | Koniec listy jest szybki, początek wolny.                                            | Pierwszy i ostatni element jest zawsze bardzo szybki do pobrania.                                            |
| **Zastosowanie ogólne**          | Domyślny wybór w 99% przypadków. Mniejsze zużycie pamięci i lepsza wydajność ogólna. | Rzadko stosowana. Używana głównie do specyficznych algorytmów (np. intensywne usuwanie z początku kolekcji). |
## 4. Iteracja po listach
Wybór pętli zależy od tego, jakiego dostępu do elementów potrzebujesz:
**Pętla for-each:** Rekomendowana, gdy chcesz przejrzeć wszystkie elementy jeden po drugim.
```Java
for (String name : names) {
    System.out.println(name);
}
```
**Pętla for z indeksem:** Wymagana, gdy potrzebujesz znać indeks elementu lub chcesz pominąć wybrane pozycje (np. skok co drugi element).
```Java
for (int i = 0; i < names.size(); i += 2) {
    System.out.println(names.get(i));
}
```
## 5. Równość list (Porównywanie)
Dwie listy są uznawane za równe (z wykorzystaniem metody `equals()`), jeśli spełniają jednocześnie dwa warunki:
1. Posiadają identyczny rozmiar (ilość elementów).
2. Zawierają te same elementy w **dokładnie takiej samej kolejności**.

Typ implementacji nie ma znaczenia. Porównanie `ArrayList` z `LinkedList` (lub listą niemutowalną `List.of()`) zwróci `true`, jeśli ich zawartość i układ są identyczne.
```Java
Objects.equals(List.of(1, 2, 3), List.of(1, 2, 3)); // Wynik: true
Objects.equals(List.of(1, 2, 3), List.of(1, 3, 2)); // Wynik: false (zła kolejność)

List<Integer> arrayList = new ArrayList<>(List.of(1, 2, 3));
Objects.equals(arrayList, List.of(1, 2, 3)); // Wynik: true (typ implementacji nie ma znaczenia)
```