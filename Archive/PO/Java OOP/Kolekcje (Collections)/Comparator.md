### Dlaczego i kiedy używamy Comparatora?
Podczas gdy `Comparable` narzuca jeden, sztywny "naturalny porządek" bezpośrednio wewnątrz klasy, `Comparator` jest **zewnętrznym mechanizmem** definiowania reguł. Stosuje się go, gdy:
- Klasa, którą chcesz posortować, nie implementuje `Comparable`, a Ty nie masz dostępu do jej kodu źródłowego, aby to zmienić.
- Potrzebujesz sortować tę samą listę na wiele różnych sposobów (np. raz po dacie, raz po autorze, raz po ilości lajków).
- Obiekty nie posiadają jednego, oczywistego "naturalnego porządku".
### Metoda compare()
`Comparator<T>` to interfejs funkcyjny, który posiada jedną metodę abstrakcyjną: `compare(T o1, T o2)`.

Zasady zwracanych wartości są identyczne jak w `compareTo`:
- **0**: jeśli argumenty są równe pod kątem sortowania.
- **Liczba dodatnia**: jeśli pierwszy argument (`o1`) jest większy od drugiego (`o2`).
- **Liczba ujemna**: jeśli pierwszy argument (`o1`) jest mniejszy od drugiego (`o2`).

### Implementacja
Ponieważ `Comparator` posiada tylko jedną metodę abstrakcyjną, nie trzeba (i nie powinno się) tworzyć dla niego osobnych klas. Zamiast tego powszechnie używa się zwięzłych wyrażeń lambda.

```Java
// Zdefiniowanie komparatora jako zmiennej
Comparator<Message> dateComparator = (m1, m2) -> m1.getCreated().compareTo(m2.getCreated());
messages.sort(dateComparator);

// Lub jeszcze krócej, bezpośrednio w metodzie sort()
messages.sort((m1, m2) -> m1.getCreated().compareTo(m2.getCreated()));
```

### Łańcuchowanie (Metody pomocnicze)
Interfejs `Comparator` udostępnia niezwykle potężne metody statyczne i domyślne, które pozwalają budować złożone reguły sortowania, łącząc je ze sobą za pomocą kropki (tzw. chaining).
- `Comparator.comparing(Funkcja)`: Tworzy komparator na podstawie wskazanego gettera (np. po polu `likes`).
- `reversed()`: Odwraca kolejność sortowania (np. z rosnącej na malejącą). **Ważne:** odwraca on działanie całego poprzedzającego łańcucha.
- `thenComparing(Funkcja)`: Dodaje kolejne kryterium sortowania, które jest brane pod uwagę tylko wtedy, gdy poprzednie kryterium zwróciło remis.

**Przykład w kodzie:**
```Java
// Sortowanie malejąco po polubieniach, a w przypadku remisu - rosnąco po nazwie autora
messages.sort(Comparator.comparing(Message::getLikes)
        .reversed()
        .thenComparing(Message::getFrom));
```
