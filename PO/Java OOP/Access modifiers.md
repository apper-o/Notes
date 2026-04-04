Modyfikatory dostępu to słowa kluczowe określające jakie klasy mogą korzystać z danej części kodu.

Wyróżniamy 4 modyfikatory:
1. `public`
2. `package-private`
3. `protected`
4. `private`


### Klasy
Domyślny modyfikator `package-pravate`
```java
package test.a;

class PackagePrivateClass{
	...
}
```
Taka klasa jest widoczna tylko dla plików z folderu test.a

Modyfikator `public`
```java
package test.a;

public class PackagePrivateClass{

}
```
Taka klasa jest widoczna też dla plików z folderów test.b, test itp. (nie ma ograniczeń).

>[!hint] Dobra praktyka
>Najczęściej w kodzie klasy realizujące projekt są chowane (package-private), a udostępniana jest tylko klasa, która daje użytkownikowi funkcjonalność.

### Elementy klasy
Tutaj można korzystać z wszystkich 4 modyfikatorów.
>[!hint] Dobra praktyka 
>Najczęściej wszystkie atrybuty są private, a żeby odczytać / zapisać w nich wartość tworzone są specjalne metody - getter i setter. 

`package-private`
Elementy utworzone w ten sposób są dostępne w każdym pliku z takiego samego package.
```java
public class Salary {
    long income;

    Salary(long income) {
        this.income = income;
    }
}

public class Promotion {
    Salary salary;

    Promotion(Salary salary) {
        this.salary = salary;
    }

    public void promote() {
        salary.income += 1500;
    }
}
```

`protected`
Umożliwia dostęp każdej klasie w tym samym package oraz wszystkim podklasą.

`public`
Nie ma ograniczeń widoczności. Często używany przy konstruktorach, getterach, setterach.

`private`
Tylko w tej klasie można odczytywać elementy.

![[ClassModifiersSummary.png]]

![[ClassModifiers.png|697]]
