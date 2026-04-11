Zgodnie z zasadą **hermetyzacji danych** (ang. _Data Encapsulation_), dobre praktyki programowania obiektowego zakazują bezpośredniego udostępniania atrybutów klasy na zewnątrz. Z tego powodu pola klasy zazwyczaj oznaczamy modyfikatorem dostępu `private`.

Aby umożliwić innym klasom lub użytkownikom kontrolowany dostęp do tych atrybutów, tworzymy specjalne, publiczne metody:
- **Getter** – metoda umożliwiająca odczyt (pobranie) wartości atrybutu.
- **Setter** – metoda umożliwiająca modyfikację (ustawienie) wartości atrybutu.

### Konwencja nazewnicza

W Javie nie ma specjalnych słów kluczowych (jak właściwości/properties w innych językach), które automatycznie tworzą gettery i settery. Są to zwykłe metody, dla których przyjęto ścisłą konwencję:
1. Dodajemy przedrostek **`get`** (dla odczytu) lub **`set`** (dla zapisu).
2. Następnie dodajemy nazwę atrybutu z wielkiej litery (zgodnie z notacją _CamelCase_).

> [!info] Wyjątek dla typu `boolean` 
> Dla atrybutów przechowujących wartości logiczne (prawda/fałsz), konwencja nakazuje, aby getter rozpoczynał się od przedrostka **`is`** zamiast `get`. (np. `isAdult()` dla zmiennej `adult`). Setter pozostaje bez zmian (np. `setAdult(true)`).

### Przykład implementacji

```Java
class Patient {

    // 1. Prywatny atrybut - brak bezpośredniego dostępu z zewnątrz
    private String name;

    public Patient(String name) {
        this.name = name;
    }

    // 2. Getter - zwraca wartość atrybutu
    public String getName() {
        return this.name;
    }
    
    // 3. Setter - modyfikuje wartość atrybutu
    public void setName(String name) {
        // Kontrola wprowadzanych danych
        if (name != null) {
            this.name = name;
        }
    }
}
```

> [!tip] Dlaczego używamy metod zamiast publicznych pól?
>  Główną zaletą getterów i setterów jest pełna kontrola nad stanem obiektu.
> 
> - **Walidacja:** Tak jak w powyższym kodzie widać warunek `if (name != null)`, setter pozwala sprawdzić poprawność danych, zanim zostaną one przypisane do obiektu.
>     
> - **Pola tylko do odczytu (Read-only):** Jeśli zadeklarujesz w klasie prywatne pole i utworzysz dla niego _tylko getter_ (bez settera), to inni programiści będą mogli je odczytać, ale nigdy nie będą w stanie go zmienić po utworzeniu obiektu.
>