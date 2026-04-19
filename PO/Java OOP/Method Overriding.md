Przesłanianie pozwala (Method Overriding) podklasie na dostarczenie własnej implementacji metody odziedziczonej po klasie bazowej.
## 1. Żelazne reguły kompilatora
Aby metoda została uznana za przesłoniętą (a nie całkowicie nową), musi spełniać następujące warunki:
- **Sygnatura:** Nazwa metody oraz lista argumentów muszą być w 100% identyczne.
- **Typ zwracany (Kowariancja):** Musi być taki sam **LUB być jego podtypem**. (np. jeśli metoda w klasie bazowej zwraca `Object`, metoda przesłaniająca w klasie pochodnej może zwracać `String`).
- **Modyfikatory dostępu:** Dostęp w klasie pochodnej musi być **taki sam lub szerszy**. Nie można ograniczyć widoczności metody (np. metody `protected` z klasy bazowej można przesłonić jako `protected` lub `public`, ale nie jako `private`).

**Czego NIE da się przesłonić?**
- **Metod `private`:** Nie są dziedziczone, więc siłą rzeczy nie można ich przesłonić.
- **Metod `static`:** Ulegają one mechanizmowi ukrywania (więcej w pkt. 4).
## 2. Blokowanie przesłaniania (`final`)
Można użyć słowa kluczowego `final`, aby zagwarantować, że metoda nie zostanie nadpisana przez żadną podklasę.
```Java
public final void securityCheck() {
    // Żadna klasa dziedzicząca nie może nadpisać tej logiki
}
```

## 3. Przesłanianie (Overriding) a Przeciążanie (Overloading)
Te dwa mechanizmy często występują w jednej klasie, ale działają zupełnie inaczej:
- **Przesłanianie (Overriding):** Ta sama nazwa, te same argumenty. Podmiana starej logiki na nową. Zawsze używaj `@Override`.
- **Przeciążanie (Overloading):** Ta sama nazwa, **inne argumenty**. Tworzy całkowicie nową, niezależną metodę w klasie pochodnej.
## 4. Ukrywanie Metod Statycznych (Method Hiding)
**Metod statycznych NIE da się przesłonić.** Jeśli klasa pochodna zadeklaruje metodę statyczną o identycznej sygnaturze co metoda statyczna w klasie bazowej, dochodzi do tzw. **Ukrywania (Hiding)**.
- W _przesłanianiu_ (metody instancji) JVM patrzy na to, **jakim obiektem w pamięci** jest zmienna (Późne Wiązanie).
- W _ukrywaniu_ (metody statyczne) kompilator patrzy tylko na to, **jakiego typu jest zmienna referencyjna** (Wczesne Wiązanie).

**Przykład z pułapką:**
```Java
class SuperClass {
    public static void staticMethod() { System.out.println("Super"); }
}

class SubClass extends SuperClass {
    public static void staticMethod() { System.out.println("Sub"); }
}

// WYWOŁANIE (Main):
SuperClass ss = new SubClass(); 
ss.staticMethod(); 

// WYNIK: "Super" 
// Dlaczego? Ponieważ zmienna 'ss' jest zadeklarowana jako SuperClass. 
// Przy metodach statycznych JVM ignoruje fakt, że pod spodem siedzi obiekt SubClass i patrzy wyłącznie na typ referencji.
```

> **Ważne:** Próba stworzenia statycznej metody w klasie pochodnej o tej samej sygnaturze, co **niestatyczna** metoda w klasie bazowej (lub odwrotnie) zakończy się błędem kompilatora (_compile-time error_).
