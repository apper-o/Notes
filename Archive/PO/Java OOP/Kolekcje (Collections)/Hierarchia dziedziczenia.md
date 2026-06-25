- `<<I>>` – Interfejs (abstrakcyjny kontrakt)
- `[C]` – Klasa (konkretna implementacja)
```
# Hierarchia Java Collections Framework

<<I>> Iterable
 └── <<I>> Collection
      │
      ├── <<I>> List (Uporządkowane, dopuszczają duplikaty)
      │    ├── [C] ArrayList (Oparta na dynamicznej tablicy)
      │    └── [C] LinkedList (Oparta na liście dwukierunkowej)
      │
      ├── <<I>> Set (Unikalne elementy, brak duplikatów)
      │    ├── [C] HashSet (Brak gwarancji kolejności, tablica mieszająca)
      │    ├── [C] LinkedHashSet (Zachowuje kolejność wstawiania)
      │    └── <<I>> SortedSet (Wymusza sortowanie rosnące/naturalne)
      │         └── [C] TreeSet (Oparta na drzewie)
      │
      └── <<I>> Queue (Kolejki FIFO)
           └── <<I>> Deque (Kolejki dwukierunkowe, używane jako Stos LIFO)
                └── [C] ArrayDeque (Wydajny stos/kolejka oparta na tablicy)

====================================================================
NIEZALEŻNA GAŁĄŹ (Struktury słownikowe)
Uwaga: Mapy technicznie nie dziedziczą po interfejsie Collection.
====================================================================

<<I>> Map (Pary Klucz-Wartość, unikalne klucze)
 ├── [C] HashMap (Brak gwarancji kolejności)
 ├── [C] LinkedHashMap (Zachowuje kolejność wstawiania)
 └── <<I>> SortedMap (Klucze są posortowane rosnąco/naturalnie)
      └── [C] TreeMap (Oparta na drzewie)
```

![[Pasted image 20260525225057.png]]