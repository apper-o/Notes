# Zakończenie procesu: funkcja `exit()`
Każdy proces w systemie operacyjnym musi w pewnym momencie zakończyć swoje działanie i przekazać systemowi informację o statusie tego zakończenia. Głównym mechanizmem realizującym to zadanie jest funkcja `exit()`.
### Zasada działania i kody zakończenia
Wywołanie funkcji `exit(int kod)` powoduje natychmiastowe zatrzymanie wykonywania programu, opróżnienie buforów wejścia/wyjścia, zwolnienie przydzielonych zasobów i przekazanie **kodu zakończenia** (_exit status_) do jądra systemu operacyjnego. Kod ten jest przechowywany do momentu, aż proces macierzysty odczyta go za pomocą funkcji `wait()`.

Zgodnie z uniwersalną konwencją systemów uniksowych:
- **`0` (Zero):** Oznacza pełny sukces i poprawne, bezbłędne zakończenie działania programu.
- **Wartość różna od zera (np. `1`, `2`, itd.):** Sygnalizuje wystąpienie błędu, ostrzeżenia lub przedwczesne przerwanie działania programu z powodu wyjątkowej sytuacji.
### Związek z funkcją `main()`
Z technicznego punktu widzenia, system operacyjny zawsze zakańcza proces za pomocą mechanizmu `exit`, nawet jeśli programista nigdy jawnie nie użyje tej funkcji w swoim kodzie.
- Kiedy główna funkcja programu `main()` dobiega końca, biblioteka uruchomieniowa języka C (która "opakowuje" Twojego maina) automatycznie przechwytuje wynik i **niejawnie wywołuje `exit()`**.
- Argumentem przekazanym do tego ukrytego wywołania `exit()` jest dokładnie ta wartość, która została zwrócona w instrukcji **`return`**.
- Innymi słowy: instrukcja `return 0;` użyta w funkcji `main()` jest w praktyce funkcjonalnym odpowiednikiem wywołania `exit(0);`.
### Ułatwienia w standardzie C99
Począwszy od standardu języka C z 1999 roku (C99), zdefiniowano zachowanie domyślne chroniące przed błędami programistów:
Jeśli kompilator dotrze do klamry zamykającej `}` funkcji `main()`, a w kodzie nie znajdzie się żadna instrukcja `return`, zakłada się, że program zakończył się poprawnie. Kompilator automatycznie wstrzykuje wtedy zwrot zera, co ostatecznie skutkuje niejawnym wywołaniem `exit(0)`.