Interfejs `Map<K, V>` wchodzi w skład Java Collections Framework, ale **nie dziedziczy** po interfejsie `Collection` ani `Iterable`. Traktuje się go jako niezależną strukturę.
### Kluczowe metody interfejsu Map
Interfejs posiada bardzo bogate API, które można podzielić na cztery główne grupy:

**Metody ogólne (podobne do Collection):**
- `size()`: Zwraca liczbę par w mapie.
- `isEmpty()`: Zwraca `true`, jeśli mapa nie ma żadnych elementów.
- `clear()`: Całkowicie czyści mapę.

**Przetwarzanie par Klucz-Wartość:**
- `put(K key, V value)`: Dodaje nową parę lub nadpisuje wartość, jeśli klucz już istnieje. Zwraca wcześniej przypisaną wartość (lub `null`, jeśli klucz był nowy).
- `get(Object key)`: Zwraca wartość przypisaną do klucza (lub `null`, jeśli klucza nie ma w mapie).
- `remove(Object key)`: Usuwa powiązanie dla danego klucza.
- `containsKey(Object key)`: Sprawdza, czy dany klucz istnieje w słowniku.
- `containsValue(Object value)`: Sprawdza, czy dana wartość występuje w mapie.

**Metody zaawansowane (bezpieczne i często używane):**
- `putIfAbsent(K key, V value)`: Dodaje nową parę _tylko wtedy_, gdy dany klucz jeszcze nie istnieje w mapie (zapobiega przypadkowemu nadpisaniu starych danych).
- `getOrDefault(Object key, V defaultValue)`: Próbuje pobrać wartość dla klucza. Jeśli go nie znajdzie, zwraca podaną bezpieczną wartość (`defaultValue`). To świetny sposób na uniknięcie błędów `NullPointerException`.

**Widoki kolekcji (Metody zwracające inne struktury):**
- `keySet()`: Zwraca zbiór kluczy (`Set<K>`).
- `values()`: Zwraca kolekcję wartości (`Collection<V>`).
- `entrySet()`: Zwraca zbiór wszystkich wpisów / powiązań (`Set<Map.Entry<K, V>>`).

#### Mapy Niemutowalne (Tylko do odczytu)
Od Javy 9 najszybszym sposobem na utworzenie stałej mapy (np. stałych konfiguracyjnych) jest metoda `Map.of()`. Przyjmuje ona argumenty naprzemiennie: _klucz, wartość, klucz, wartość..._

```Java
Map<String, String> friendPhones = Map.of(
    "Bob", "+1-202-555-0118",
    "James", "+1-202-555-0220"
);

System.out.println(friendPhones.get("Bob")); // Wynik: +1-202-555-0118
```

Próba modyfikacji takiej mapy (użycie np. `put()` lub `remove()`) zakończy się wyjątkiem `UnsupportedOperationException`.

### HashMap (Mutowalna implementacja główna)
`HashMap` to najpowszechniej używana w praktyce, mutowalna implementacja interfejsu `Map`.
- **Struktura wewnętrzna:** Opiera się na tablicy mieszającej (Hash Table).
- **Wydajność:** Jest ekstremalnie zoptymalizowana. Oczekiwany czas dostępu dla metod `put` i `get` jest stały i wynosi $\mathcal{O}(1)$.
- **Kolejność:** Jest strukturą nieuporządkowaną. Nigdy nie należy zakładać, że elementy będą przetwarzane w kolejności ich dodania.

```Java
Map<Integer, String> products = new HashMap<>();
products.put(1000, "Notebook");
products.put(2000, "Phone");

System.out.println(products.get(1000)); // Wynik: Notebook

// Zabezpieczenie przed nadpisaniem
products.putIfAbsent(1000, "Tablet");   
System.out.println(products.get(1000)); // Wynik nadal: Notebook
```