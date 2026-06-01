### Zwykłe tablice vs ArrayList
Standardowe tablice w Javie (np. `String[]`) mają z góry zdefiniowany, stały rozmiar, którego nie można zmienić po utworzeniu. Jeśli zabraknie w nich miejsca, trzeba ręcznie tworzyć nową, większą tablicę i przepisywać dane.
Rozwiązaniem tego problemu jest klasa `ArrayList` (z pakietu `java.util`).
- **Dynamiczny rozmiar:** Automatycznie rośnie przy dodawaniu elementów i kurczy się przy ich usuwaniu.
- **Podstawa:** Pod maską wciąż opiera się na standardowej tablicy Javy, ale rozszerza ją o automatyczne zarządzanie pamięcią i zestaw wygodnych metod.
- **Ograniczenie (Tylko typy referencyjne):** Jako klasa generyczna, `ArrayList` nie może przechowywać typów prostych (jak `int`, `double`). Należy używać klas opakowujących (np. `Integer`, `Double`).
## 2. Inicjalizacja (Tworzenie obiektu)
Aby użyć tej klasy, należy ją najpierw zaimportować: `import java.util.ArrayList;`.
Masz trzy główne sposoby tworzenia instancji:
1. **Pusta lista (Domyślna pojemność 10):**
```Java
ArrayList<String> list = new ArrayList<>();
```
2. **Lista z określoną pojemnością początkową** (optymalizacja, jeśli z góry wiesz, że danych będzie dużo):
```Java
ArrayList<String> list = new ArrayList<>(50);
```
3. **Lista na podstawie innej kolekcji:**
```Java
ArrayList<String> list = new ArrayList<>(anotherList);
```
## 3. Podstawowe operacje i metody
W przeciwieństwie do zwykłych tablic, w kolekcjach nie używamy operatora nawiasów kwadratowych `[]`. Operujemy wyłącznie za pomocą wbudowanych metod. Zauważ, że **indeksowanie zaczyna się od 0**.
- **Odczyt stanu:**
    - `size()` – Zwraca aktualną liczbę elementów w liście (odpowiednik `.length` w zwykłej tablicy).
    - `get(int index)` – Zwraca element znajdujący się pod podanym indeksem.
- **Dodawanie i modyfikacja:**
    - `add(Object o)` – Dodaje element na sam koniec listy.
    - `add(int index, Object o)` – Wciska element na konkretną pozycję (przesuwając pozostałe elementy w prawo).
    - `set(int index, Object o)` – Podmienia (nadpisuje) element pod wskazanym indeksem.
- **Usuwanie:**
    - `remove(Object o)` – Usuwa **pierwsze wystąpienie** podanego obiektu.
    - `remove(int index)` – Usuwa element z podanej pozycji (przesuwając resztę w lewo, aby załatać dziurę).
    - `clear()` – Całkowicie czyści listę (usuwa wszystkie elementy).
## 4. Zaawansowane metody pomocnicze
`ArrayList` dostarcza również metody ułatwiające przeszukiwanie i łączenie danych:
- `addAll(Collection c)` – Dokleja wszystkie elementy z innej kolekcji na koniec obecnej listy.
- `contains(Object o)` – Sprawdza, czy lista zawiera dany element (zwraca `true` lub `false`).
- `indexOf(Object o)` – Zwraca indeks **pierwszego** wystąpienia elementu (lub `-1`, jeśli element nie istnieje).
- `lastIndexOf(Object o)` – Zwraca indeks **ostatniego** wystąpienia elementu (lub `-1`).
### Przykład w kodzie:
```Java
ArrayList<Integer> numbers = new ArrayList<>();
numbers.add(1);
numbers.add(2);
numbers.add(3);
numbers.add(1);

System.out.println(numbers.contains(2));    // Wynik: true
System.out.println(numbers.indexOf(1));     // Wynik: 0 (pierwsza pozycja)
System.out.println(numbers.lastIndexOf(1)); // Wynik: 3 (ostatnia pozycja)
```
### Iteracja (Przeglądanie listy)
Po `ArrayList` możemy iterować dokładnie tak samo, jak po klasycznej tablicy, używając standardowej pętli `for` (w połączeniu z metodami `size()` i `get()`) lub czytelniejszej pętli `for-each`:
```Java
ArrayList<Long> powersOfTen = new ArrayList<>();
powersOfTen.add(1L);
powersOfTen.add(10L);
powersOfTen.add(100L);

// Pętla for-each
for (Long value : powersOfTen) {
    System.out.print(value + " ");
}
// Wynik: 1 10 100
```

