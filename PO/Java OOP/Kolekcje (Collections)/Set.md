Oto uporządkowana notatka na temat interfejsu Set i jego implementacji.

Zanim przejdziesz do szczegółów kodowania poszczególnych rodzajów zbiorów, zobacz jak różnią się one pod kątem uporządkowania danych:

# Interfejs Set (Zbiory w Javie)

## 1. Koncepcja i Interfejs Set

Zbiór (`Set`) to kolekcja, która **nie przechowuje duplikatów** (podobnie jak zbiór w matematyce). W przeciwieństwie do Listy, zbiór nie posiada indeksów, co oznacza, że nie można pobrać elementu używając instrukcji takiej jak `get(i)`.

Interfejs `Set<E>` dziedziczy po `Collection<E>` i korzysta z tych samych metod (np. `add()`, `remove()`, `contains()`, `size()`).

- Metoda `add()` zignoruje próbę dodania elementu, jeśli taki sam obiekt już istnieje w zbiorze.
    
- Specjalna metoda: `retainAll(Collection c)` zachowuje w zbiorze tylko te elementy, które występują również w przekazanej kolekcji.
    

## 2. Zbiory Niemutowalne (Tylko do odczytu)

Możesz tworzyć niezmienne zbiory używając metody `Set.of()`. Jest to idealne dla zbiorów stałych. Zbiory te **nie mają gwarantowanej kolejności**. Elementy mogą zostać wypisane w dowolnym układzie.

Java

```
Set<String> people = Set.of("Larry", "Kenny", "Sabrina");
System.out.println(people.contains("Sabrina")); // Wynik: true
```

Wszelkie próby modyfikacji (np. `add()`) rzucą wyjątek `UnsupportedOperationException`.

## 3. Zbiory Mutowalne (Trzy główne implementacje)

Wybór odpowiedniej klasy zależy od tego, czy i jak zależy Ci na kolejności elementów.

### A. HashSet (Brak uporządkowania - Najszybszy)

Domyślna i najczęściej używana implementacja. Opiera się na tablicy mieszającej (Hash Table).

- **Kolejność:** Całkowicie nieprzewidywalna. Może ulec zmianie w czasie. Nie należy na niej polegać nawet w pętlach for-each.
    
- **Wydajność:** O(1) dla podstawowych operacji (`add`, `remove`, `contains`).
    
- **Zastosowanie:** Gdy potrzebujesz bardzo szybko sprawdzać, czy dany element istnieje w kolekcji (metoda `contains`).
    

Java

```
Set<String> countries = new HashSet<>();
countries.add("Japan");
countries.add("Brazil");
// Kolejność na wyjściu będzie przypadkowa
```

### B. TreeSet (Kolejność sortowania rosnąca)

Opiera się na strukturze drzewa. Wymusza **naturalny porządek** elementów (od najmniejszego do największego, np. alfabetycznie) lub korzysta z dostarczonego `Comparatora`.

- **Specjalne Metody (z interfejsu `SortedSet`):** Pozwala pobrać najmniejszy element (`first()`), największy (`last()`), lub fragmenty zbioru (np. `headSet()`, `tailSet()`, `subSet()`).
    
- **Wydajność:** Operacje są wolniejsze niż w HashSet (czas logarytmiczny).
    
- **Zastosowanie:** Gdy potrzebujesz automatycznie posortowanych danych.
    

Java

```
SortedSet<Integer> sortedSet = new TreeSet<>();
sortedSet.add(15);
sortedSet.add(10);
sortedSet.add(21);
System.out.println(sortedSet); // Wynik: [10, 15, 21] - Posortowane!
System.out.println(sortedSet.first()); // Wynik: 10
```

### C. LinkedHashSet (Kolejność wprowadzania)

Kompromis pomiędzy szybkością HashSet a przewidywalnością. Przechowuje elementy tak, **jak zostały dodane**.

- **Kolejność:** Zachowuje kolejność wstawiania (Insertion Order). Próba ponownego dodania istniejącego elementu nie przesuwa go na koniec.
    
- **Wydajność:** Prawie tak samo szybka jak `HashSet` (O(1)), ale zajmuje więcej pamięci operacyjnej z powodu dodatkowych dowiązań.
    

## 4. Matematyczne Operacje na Zbiorach

Metody z interfejsu `Collection` pozwalają na klasyczne operacje z teorii zbiorów. Zauważ, że te metody modyfikują obiekt, na którym są wywoływane.

1. **Suma / Unia (`addAll`)**: Dodaje elementy z innej kolekcji, unikając duplikatów.
    
2. **Iloczyn / Część wspólna (`retainAll`)**: Zostawia tylko te elementy, które występują w obu kolekcjach.
    
3. **Różnica (`removeAll`)**: Usuwa elementy z pierwszego zbioru, które znajdują się w drugim.
    
4. **Podzbiór (`containsAll`)**: Sprawdza czy dany zbiór w całości zawiera się w innym (zwraca true/false).
    

## 5. Równość Zbiorów (Porównywanie)

Zbiory w Javie są sobie równe (wg. metody `equals()`), jeśli posiadają **dokładnie te same elementy, niezależnie od ich kolejności i typu implementacji**.

Java

```
// Wynik: true - Mimo odwrotnej kolejności definicji
Objects.equals(Set.of(1, 2, 3), Set.of(1, 3, 2)); 

Set<Integer> hashSet = new HashSet<>(Set.of(1, 2, 3));
// Wynik: true - Typ implementacji (Set.of vs HashSet) nie ma znaczenia
Objects.equals(hashSet, Set.of(1, 2, 3)); 
```