Praca z zasobami zewnętrznymi (pliki, połączenia sieciowe, bazy danych) wymaga ich poprawnego zamknięcia po zakończeniu operacji, aby zapobiec wyciekom pamięci i blokowaniu systemu operacyjnego.
## 1. Dlaczego zamykanie zasobów jest konieczne?
Kiedy program otwiera strumień wejściowy (np. do pliku), maszyna wirtualna Javy (JVM) prosi system operacyjny o dostęp. System zwraca tzw. **deskryptor pliku** (file descriptor).
Liczba dostępnych deskryptorów w systemie jest ściśle ograniczona. Wywołanie metody `close()` informuje system operacyjny, że zasób nie jest już używany i deskryptor może zostać zwolniony.
## 2. Problemy klasycznego podejścia (try-finally)
W starszych wersjach Javy zasoby zamykano w bloku `finally`. Rodziło to jednak poważny problem architektoniczny: **utratę wyjątków**.
- Jeśli kod w bloku `try` rzuci wyjątek np. błąd odczytu, program przechodzi do bloku `finally`.
- Jeśli metoda `close()` w bloku `finally` również rzuci wyjątek (np. błąd zamknięcia strumienia), **ten drugi wyjątek nadpisze pierwszy**.
- W rezultacie programista otrzymuje tylko informację o błędzie zamknięcia, bezpowrotnie tracąc informację o faktycznej przyczynie pierwotnej awarii.
## 3. Rozwiązanie: try-with-resources
Aby rozwiązać problem gubienia wyjątków i konieczności ręcznego wywoływania `close()`, wprowadzono konstrukcję `try-with-resources`.

**Zasada działania:**
Instrukcja tworząca zasób zostaje umieszczona w zwykłych nawiasach `()` bezpośrednio po słowie `try`. Java gwarantuje, że dla wszystkich zasobów zainicjalizowanych w tych nawiasach, metoda `close()` zostanie wywołana **automatycznie i w sposób bezpieczny**.

```Java
// Brak konieczności używania bloku finally i wywoływania .close()
try (Reader reader = new FileReader("file.txt")) {    
    // Kod pracujący na pliku
}
```

**Inicjalizacja wielu zasobów**
W jednych nawiasach można zainicjalizować wiele zasobów. Należy je oddzielić średnikiem (`;`).

```Java
try (Reader reader1 = new FileReader("file1.txt");
     Reader reader2 = new FileReader("file2.txt")) {
    // Kod
}
```

## 4. Wyjątki Tłumione (Suppressed Exceptions)
Konstrukcja `try-with-resources` rozwiązuje problem nadpisywania wyjątków.

Jeśli wyjątek wystąpi zarówno w ciele bloku `try`, jak i podczas automatycznego zamykania zasobu, metoda wyrzuci **pierwotny wyjątek** (z bloku `try`), a błąd zamknięcia zostanie do niego dołączony jako tzw. **wyjątek stłumiony** (`Suppressed`). Ślad stosu (Stack Trace) wyświetli informacje o obu awariach.
## 5. Nowość od Java 9
Począwszy od Javy 9, możliwe jest przekazanie do nawiasów `try()` referencji do zasobu, który został zainicjalizowany wcześniej (pod warunkiem, że zmienna ta jest finalna lub efektywnie finalna).

```Java
Reader reader = new FileReader("file.txt");

try (reader) {    
    // Kod
}
```

## 6. Co można zamykać w ten sposób?
Konstrukcja `try-with-resources` działa wyłącznie dla obiektów klas implementujących interfejs `AutoCloseable` lub `Closeable` (posiadających metodę `close()`). Należą do nich m.in.:
- Strumienie wejścia/wyjścia (`FileReader`, `InputStream`).
- Klasy narzędziowe (`java.util.Scanner`).
- Połączenia z bazą danych (`Connection`, `ResultSet`).