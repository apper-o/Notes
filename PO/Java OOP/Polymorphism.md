Polimorfizm to zasada programowania obiektowego, która pozwala traktować obiekty różnych klas pochodnych jako obiekty wspólnej klasy bazowej. Z łaciny oznacza to "wiele form".

## 1. Formalny podział polimorfizmu (Teoria)
W inżynierii oprogramowania polimorfizm dzieli się na trzy główne typy. Java implementuje każdy z nich:
1. **Ad-hoc (Statyczny / Compile-time):**
    - **Implementacja w Javie:** Przeciążanie metod (_Method Overloading_).
    - **Działanie:** Funkcja zachowuje się inaczej w zależności od typów przekazanych argumentów. Kompilator wie z góry, która wersja metody zostanie uruchomiona.
2. **Subtypowy (Dynamiczny / Run-time / Subtyping):**
    - **Implementacja w Javie:** Dziedziczenie + Przesłanianie metod (_Method Overriding_).
    - **Działanie:** Użycie instancji podklasy tam, gdzie oczekiwana jest klasa bazowa. Decyzja o wywołaniu zapada w trakcie działania programu.
3. **Parametryczny (Parametric):**
    - **Implementacja w Javie:** Typy generyczne (_Generics_ - np. `List<String>`).
    - **Działanie:** Kod jest pisany bez wskazania konkretnego typu i może współpracować z dowolnym typem danych.

## 2. Dynamiczne Wiązanie (Dynamic Method Dispatching)
Mechanizm stojący za polimorfizmem subtypowym. Opiera się na dwóch zasadach:
1. Zmienna referencyjna klasy bazowej może wskazywać na obiekt klasy pochodnej (`MythicalAnimal chimera = new Chimera();`).
2. Kiedy wywołujesz przesłoniętą metodę przez referencję klasy bazowej, **JVM w czasie wykonywania kodu (runtime) sprawdza faktyczny typ obiektu w pamięci** i wywołuje odpowiednią dla niego wersję metody.

## 3. Pułapka wywołań wewnętrznych w hierarchii (Kluczowe!)
Polimorfizm działa również dla wywołań wewnątrz samej klasy. Jeśli metoda z klasy bazowej (nawet nieprzesłonięta) wywołuje inną metodę z tej samej klasy, a ta druga została przesłonięta w klasie pochodnej – **JVM "przeskoczy" w dół hierarchii do implementacji z podklasy**.

**Przykład:**
```Java
class File {
    // Tej metody podklasa NIE przesłania
    public void printFileInfo() {
        // TUTA DZIAŁA POLIMORFIZM!
        // JVM sprawdzi, czy getFileInfo() zostało przesłonięte w faktycznym obiekcie
        String info = this.getFileInfo(); 
        System.out.println(info);
    }

    protected String getFileInfo() {
        return "Generic File";
    }
}

class ImageFile extends File {
    // Podklasa przesłania TYLKO tę metodę
    @Override
    protected String getFileInfo() {
        return "Image File (png)";     
    }
}

// WYWOŁANIE:
File img = new ImageFile();
img.printFileInfo(); 

// WYNIK: "Image File (png)"
// Mimo że wywołaliśmy printFileInfo() zdefiniowane w klasie bazowej 'File',
// to w jej wnętrzu słowo 'this' reprezentuje obiekt 'ImageFile',
// więc metoda getFileInfo() została wywołana z klasy pochodnej.
```