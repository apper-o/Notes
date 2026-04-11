
**Modyfikatory dostępu** to słowa kluczowe (lub ich brak), które określają poziom widoczności (dostępności) klas, interfejsów, atrybutów (pól) oraz metod dla innych części kodu. 

Kontrolowanie dostępu to fundament **hermetyzacji (enkapsulacji)**, czyli ukrywania szczegółów implementacyjnych przed resztą programu.

W Javie wyróżniamy 4 poziomy dostępu:
1. `private` (najbardziej restrykcyjny)
2. `package-private` (brak słowa kluczowego, tzw. dostęp domyślny)
3. `protected`
4. `public` (najmniej restrykcyjny)

---
## 1. Widoczność Klas (Top-level classes)

Dla zwykłych klas (tzw. top-level, czyli takich, które nie są zagnieżdżone w innych klasach) możemy użyć **tylko dwóch** modyfikatorów: `public` lub domyślnego `package-private`. Klasa najwyższego poziomu **nie może** być `private` ani `protected`.

### Domyślny modyfikator (package-private)

Brak słowa kluczowego przed definicją klasy oznacza, że ma ona dostęp pakietowy (dostępna tylko w obrębie danego pakietu).
```Java
package test.a;

class PackagePrivateClass {
    // Ta klasa jest widoczna TYLKO dla innych klas znajdujących się w pakiecie test.a
}
```
### Modyfikator public

Słowo kluczowe `public` sprawia, że klasa jest dostępna globalnie.
```Java
package test.a;

public class PublicClass {
    // Ta klasa jest widoczna w całej aplikacji (np. z pakietów test.b, core, utils itp.), 
    // pod warunkiem jej zaimportowania.
}
```

> **Dobra praktyka (Architektura):** > Najczęściej klasy zawierające wewnętrzną logikę biznesową modułu "chowa się" używając dostępu `package-private`. Udostępnia się (`public`) tylko specjalne klasy (tzw. fasady lub interfejsy API), które dają użytkownikowi lub innym modułom gotową funkcjonalność.

---
## 2. Elementy klasy (Pola, Metody, Konstruktory)

Wewnątrz klasy, określając widoczność jej składowych (zmiennych i metod), możemy używać pełnej palety **czterech** modyfikatorów.
### private

Najwyższy poziom ochrony. Element oznaczony jako `private` jest widoczny **tylko i wyłącznie wewnątrz klasy**, w której został zdefiniowany.

> [!hint] Dobra praktyka (Hermetyzacja):
> Niemal zawsze wszystkie pola (atrybuty) w klasie powinny być `private`. Aby inna klasa mogła odczytać lub zmienić ich wartość, tworzy się publiczne metody dostępowe: **gettery** i **settery**. Dzięki temu w setterze możemy np. dodać walidację (np. sprawdzić, czy ustawiany wiek nie jest ujemny) przed przypisaniem wartości, czego nie moglibyśmy zrobić, pozwalając na bezpośrednią modyfikację pola.
### package-private (domyślny)

Elementy utworzone bez modyfikatora są dostępne w każdej klasie z tego samego pakietu (folderu).
```Java
package hr;

public class Salary {
    long income; // brak modyfikatora = package-private

    Salary(long income) { // domyślny konstruktor
        this.income = income;
    }
}

public class Promotion {
    Salary salary;

    public void promote() {
        // Klasa Promotion ma dostęp do 'income', bo jest w tym samym pakiecie (hr)
        salary.income += 1500; 
    }
}
```

### protected

To rozszerzenie widoczności pakietowej. Umożliwia dostęp każdej klasie w tym samym pakiecie **ORAZ wszystkim podklasom (klasom dziedziczącym)**, nawet jeśli te podklasy znajdują się w zupełnie innym pakiecie.

Jest to kluczowy modyfikator przy budowaniu hierarchii dziedziczenia, gdy chcemy, aby klasa-dziecko miała dostęp do wewnętrznych metod klasy-rodzica, ale nie chcemy ich pokazywać całemu światu.
### public

Całkowity brak ograniczeń widoczności. Metodę lub pole może odczytać/wywołać każdy, kto ma dostęp do instancji tej klasy. Często używany przy konstruktorach (aby móc tworzyć obiekty z zewnątrz) oraz metodach API (np. gettery/settery).

---
## 3. Tabela podsumowująca widoczność

|**Modyfikator**|**Ta sama klasa**|**Ten sam pakiet**|**Podklasa (inny pakiet)**|**Cały projekt (wszędzie)**|
|---|---|---|---|---|
|`public`|✔️|✔️|✔️|✔️|
|`protected`|✔️|✔️|✔️|❌|
|`brak (package-private)`|✔️|✔️|❌|❌|
|`private`|✔️|❌|❌|❌|

---

**Ciekawostki i pułapki (FAQ z rozmów rekrutacyjnych):**

- **Interfejsy:** Metody w interfejsach są domyślnie `public` i `abstract` (do Javy 8), a pola są zawsze `public static final` (czyli są stałymi). Nie trzeba (a wręcz nie powinno się) pisać tych słów kluczowych w interfejsie.
- **Klasy wewnętrzne (Inner Classes):** W przeciwieństwie do klas najwyższego poziomu, klasy zagnieżdżone wewnątrz innej klasy **mogą** być `private` lub `protected`.
- **Modyfikatory a dziedziczenie:** Klasa dziedzicząca (dziecko) może "rozluźnić" modyfikator dostępu nadpisywanej metody z klasy nadrzędnej (rodzica), ale **nie może go zawęzić**. Czyli: jeśli rodzic ma metodę `protected`, dziecko nadpisując ją, może ustawić ją jako `protected` lub `public`, ale nie może zrobić z niej `private` ani `package-private`.

---

![[ClassModifiersSummary.png]]

![[ClassModifiers.png|697]]
