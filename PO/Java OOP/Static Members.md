Wszystkie zmienne, które mają być wspólne dla obiektów danej klasy to zmienne typu static tworzone za pomocą słowa kluczowego `static`.

Zmiennych typu static można używać zarówno za pomocą nazwy klasy jak i przez obiekt.
```java
class SomeClass {

    public static String staticStringField;

    public static int staticIntField;
}

SomeClass.staticIntField = 10;
SomeClass.staticStringField = "it's a static member";

System.out.println(SomeClass.staticIntField); // It prints "10"
System.out.println(SomeClass.staticStringField); // It prints "it's a static member"

SomeClass.staticIntField = 30;

SomeClass instance = new SomeClass();

System.out.println(instance.staticIntField); // It prints "30"
```

>[!hint] Deklarowanie atrybutów typu static
>Zazwyczaj atrybuty typu static są deklarowane z dodatkowym słowem final (public static final), który uniemożliwia modyfikowanie zmiennej. Wówczas zazwyczaj są publiczne

### Class methods (static methods)
Metody typu static mogą być używane bez tworzenia obiektów danej klasy. Metody statyczne charakteryzują się własnościami:
* mogą modyfikować tylko atrybuty typu static
* mogą wywoływać tylko funkcje typu static
* nie mogą używać `this` (bo nie mają przypisanego obiektu)


Klasy, który mają tylko atrybuty final nazywane są Constants, a klasy, które mają tylko static metody to Utility.