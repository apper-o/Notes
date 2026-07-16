Polimorfizm (z łac. _wiele form_) to zasada OOP pozwalająca traktować obiekty różnych klas pochodnych jako obiekty wspólnej klasy bazowej.

#### Formalny podział polimorfizmu
Na poziomie architektury oprogramowania polimorfizm dzieli się na trzy główne typy. Java implementuje każdy z nich:
- **Ad-hoc (Statyczny / Compile-time):**
    - _Implementacja:_ Przeciążanie metod (_Method Overloading_).
    - _Mechanika:_ Kompilator z góry (wczesne wiązanie) wie, która metoda zostanie wywołana, na podstawie przekazanych argumentów.
- **Subtypowy (Dynamiczny / Run-time):**
    - _Implementacja:_ Dziedziczenie + Przesłanianie metod (_Method Overriding_).
    - _Mechanika:_ Wykorzystuje mechanizm **Dynamic Method Dispatching** (Dynamiczne Wiązanie). JVM w czasie działania programu (późne wiązanie) sprawdza _Klass Pointer_ obiektu w pamięci i odpala odpowiednią wersję kodu.
- **Parametryczny (Parametric):**
    - _Implementacja:_ Typy generyczne (_Generics_, np. `List<String>`, `Box<T>`).
    - _Mechanika:_ Pisanie jednego, uniwersalnego algorytmu, który potrafi współpracować z dowolnym typem danych bez rzutowania.
#### Pułapka wywołań wewnętrznych
Wiesz już, że wywołanie `obiekt.metoda()` odpali wersję z podklasy. Ale co dzieje się **wewnątrz** samej klasy bazowej?

Polimorfizm działa również dla wywołań wewnętrznych. Słowo kluczowe `this` **zawsze** wskazuje na fizyczny obiekt w pamięci. Jeśli metoda z klasy bazowej wywołuje inną metodę, a ta druga została nadpisana przez dziecko, JVM "przeskoczy" w dół hierarchii do implementacji z podklasy.
```Java
class File {
    
    // Tej metody podklasa NIE przesłania (wspólna logika dla wszystkich)
    public void printFileInfo() {
        System.out.println("Pobieranie danych...");
        
        // TU DZIAŁA POLIMORFIZM! 
        // Zapis 'getFileInfo()' to w rzeczywistości 'this.getFileInfo()'.
        // JVM sprawdza: "Czym fizycznie jest 'this' w pamięci?"
        String info = getFileInfo(); 
        
        System.out.println("Wynik: " + info);
    }

    // Domyślne zachowanie dla zwykłych plików
    protected String getFileInfo() {
        return "Generic File";
    }
}

class ImageFile extends File {
    
    // Podklasa przesłania TYLKO metodę pomocniczą
    @Override
    protected String getFileInfo() {
        return "Image File (png)";     
    }
}

// ------ WYWOŁANIE ------
File img = new ImageFile();
img.printFileInfo(); 

// WYNIK W KONSOLI:
// Pobieranie danych...
// Wynik: Image File (png)
```

**Analiza wywołania:**
Mimo że wywołaliśmy `printFileInfo()`, którego kod leży fizycznie w klasie `File`, w momencie gdy ten kod napotyka wywołanie `getFileInfo()`, Java mówi: _"Chwila, ten obiekt to tak naprawdę `ImageFile`. Sprawdzam, czy ma własną wersję tej metody!"_. Ponieważ ma, kod na ułamek sekundy skacze w dół hierarchii, wykonuje kod dziecka, po czym wraca do rodzica, by dokończyć wypisywanie na ekran.