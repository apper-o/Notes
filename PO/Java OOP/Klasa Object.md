W języku Java każda klasa (standardowa oraz zdefiniowana przez programistę) niejawnie dziedziczy po klasie `java.lang.Object`. Czyni to klasę `Object` korzeniem drzewa dziedziczenia w Javie.

* **Pakiet:** Klasa znajduje się w pakiecie `java.lang`, który jest importowany automatycznie do każdego pliku.
* **Brak redundancji:** Ręczne dopisywanie `extends Object` w deklaracji klasy jest zbędne. Zapis `class A {}` jest w pełni poprawny i preferowany.

## 1. Globalny Upcasting

Ponieważ każda klasa dziedziczy po `Object`, referencja tego typu może wskazywać na instancję dowolnego obiektu w Javie (np. `Object o = new Client();` lub `Object s = "Tekst";`). Jest to przydatne, gdy metoda musi przyjąć argument dowolnego typu.

## 2. Metody klasy Object (Dostępne dla każdego obiektu)

Klasa `Object` dostarcza zestaw podstawowych metod, które można podzielić na cztery kategorie:

**A. Tożsamość i porównywanie:**
- `equals(Object obj)`: Sprawdza logiczną równość obiektów. Domyślnie porównuje adresy w pamięci (jak operator `==`), dlatego zazwyczaj się ją nadpisuje, aby porównywać faktyczne atrybuty (np. czy to ten sam numer PESEL).
- `hashCode()`: Zwraca liczbowy kod (hash) reprezentujący obiekt.

Przykład
```java
// ----------------------- Person -----------------------
@Override 
public boolean equals(Object obj) {
	if (obj instanceof Person == false) 
		return false;

	Person p = (Person) obj;

	return this.name == p.name && this.yearOfBirth == p.yearOfBirth && this.address == p.address;
}

// ----------------------- main -----------------------
Person p1 = new Person("Jan", 1990, "Warszawa");
Person p2 = new Person("Jan", 1990, "Warszawa");
System.out.println(p1 == p2); // Porównuje adresy w pamięci
System.out.println(p1.equals(p2)); // Porównuje według nadpisanej metody equals (domyślnie też adresy)

// ----------------------- result -----------------------
// false
// true

```

> [!hint] Ważna zasada
> Jeśli nadpisujesz metodę `equals()`, zawsze musisz nadpisać również `hashCode()`.

**B. Reprezentacja tekstowa:**
- `toString()`: Zwraca tekstowy opis obiektu. Jest to najczęściej nadpisywana metoda, ponieważ jej domyślna wersja zwraca mało czytelny adres w pamięci, a my chcemy widzieć konkretne dane obiektu.

Przykład
```java
// --------------------- Person -------------------- //
// Konstruktor
public Person(String name, int yearOfBirth, String address) {
	this.name = name;
	this.yearOfBirth = yearOfBirth;
	this.address = address;
}

public Person() {
	this("Jan", 1990, "Starowiejska");
}

@Override
public String toString() {
	return "Person [Imię: " + name + ", Rok: " + yearOfBirth + "]";
}

// -------------------- main --------------------- // 
Person obj1 = new Person();
System.out.println(obj1); // Zamiast obj1.toString() albo tworzenia metody typu obj1.wypisz()

```

**C. Zarządzanie cyklem życia i metadanymi:**
- `getClass()`: Zwraca obiekt typu `Class` zawierający informacje o typie w trakcie działania programu (wykorzystywane w tzw. mechanizmie Refleksji).
- `clone()`: Tworzy i zwraca kopię obiektu.

**D. Synchronizacja wątków (Wielowątkowość):**
- `wait()`, `notify()`, `notifyAll()`: Metody te służą do zarządzania dostępem do obiektów współdzielonych między różnymi wątkami w zaawansowanych aplikacjach.

