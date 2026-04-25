### Rzutowanie liczby na long
Kod `long a = 10000000` zwróci  błąd, bo domyślnie liczba jest typu int. Zamiast tego należy napisać `long a = 10000000L`.


#### Wywoływanie konstruktora w konstruktorze
```java
    public Person(String name, int yearOfBirth, String address) {
        this.name = name;
        this.yearOfBirth = yearOfBirth;
        this.address = address;
    }

    public Person() {
        this("Jan", 1990, "Starowiejska"); // Tutaj nie może być Person(...);
    }
```

### Konwersja boolean
Nie można rzutować boolean na int za pomocą (int) - trzeba robić instrukcjami warunkowymi