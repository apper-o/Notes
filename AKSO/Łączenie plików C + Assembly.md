Aby kod napisany w asemblerze mógł współpracować z innym plikiem (np. z programem w C lub innym plikiem `.asm`), kompilator musi wiedzieć, które etykiety (adresy) mają być publiczne, a których ma szukać na zewnątrz. Służą do tego dwie dyrektywy:
#### Import i Eksport
* **`global <nazwa_funkcji>` (Eksport):**
  Deklaruje, że funkcja napisana w tym pliku asemblera ma być widoczna na zewnątrz. Bez tego słowa kluczowego, linker nie znajdzie Twojej funkcji i zgłosi błąd *undefined reference* podczas łączenia z językiem C.
* **`extern <nazwa_funkcji>` (Import):**
  Informuje asembler: *"Użyję tutaj funkcji o takiej nazwie, ale jej kod znajduje się w innym pliku. Nie zgłaszaj błędu, linker znajdzie ją później"*. Używamy tego np. gdy chcemy wywołać w asemblerze funkcję `printf` z języka C.

## Wywoływanie funkcji (CALL)
Funkcję wywołujemy za pomocą instrukcji `call`, podając jej symboliczną nazwę. 
> ⚠️ **Pamiętaj:** Sama instrukcja `call` jedynie przesuwa wskaźnik wykonania do nowej funkcji i odkłada adres powrotu na stos. **Nie zajmuje się argumentami!** Wszystkie argumenty musisz własnoręcznie przygotować *przed* instrukcją `call`, umieszczając je w odpowiednich rejestrach lub na stosie (zgodnie z konwencją ABI).

### Przykład w kodzie (NASM)
Wyobraźmy sobie, że język C wywołuje naszą funkcję `bar`, a nasza funkcja `bar` chce wywołać funkcję `foo`, która znajduje się w jeszcze innym pliku:
```nasm
global bar       ; Udostępniamy 'bar' dla języka C
extern foo       ; Pobieramy 'foo' z innego pliku (C lub ASM)

section .text
bar:
  ; Tutaj ewentualnie przygotowujemy argumenty dla funkcji foo
  ; (np. mov rdi, 5)
  
  call foo       ; Wywołanie zaimportowanej funkcji
  
  ; Wynik funkcji foo będzie w RAX
  ret            ; Powrót do języka C
```

