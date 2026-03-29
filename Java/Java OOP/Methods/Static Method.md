Metody static są tworzone przez dodanie słowa *static* do deklaracji funkcji

Żeby ich używać nie trzeba tworzyć obiektu - można użyć nazwy klasy.
```java
class Human {
    String name;
    int age;

    public static void printStatic() {
        System.out.println("It's a static method");
    }

    public void printInstance() {
        System.out.println("It's an instance method");
    }
}

public static void main(String[] args) {

    Human.printStatic(); // will print "It's a static method"
}
```

