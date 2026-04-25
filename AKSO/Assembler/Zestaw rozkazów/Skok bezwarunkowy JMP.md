
#### Mechanizm działania (Rejestr RIP)
Sercem sterowania w architekturze x86-64 jest rejestr **`RIP`** (Instruction Pointer / Wskaźnik Instrukcji). Jego jedynym zadaniem jest przechowywanie adresu w pamięci, pod którym znajduje się _kolejna_ instrukcja do wykonania.

Wykonywanie programu krok po kroku polega na tym, że procesor sam automatycznie zwiększa wartość `RIP`. Z technicznego punktu widzenia, instrukcja `JMP` robi tylko jedną rzecz: **brutalnie nadpisuje zawartość rejestru `RIP` nowym adresem**, co zmusza procesor do zmiany miejsca czytania kodu.

#### Składnia i warianty

Zależnie od tego, skąd bierzemy adres docelowy, wyróżniamy dwa warianty skoku:
- **Skok bezpośredni (do etykiety):** `jmp <label>` 
	Najczęstszy przypadek. Wskazujemy po prostu wymyśloną przez nas etykietę w kodzie, a kompilator podczas asemblacji sam wyliczy i podstawi pod nią odpowiedni adres.
- **Skok pośredni (z pamięci lub rejestru):** `jmp <mem>` lub `jmp <reg>`
	Używany, gdy adres docelowy nie jest znany w trakcie pisania kodu, lecz wyliczany w trakcie działania programu (np. wywoływanie funkcji przez wskaźnik).
    _Przykład:_ `jmp rax` (skocz pod adres, który obecnie jest zapisany w rejestrze RAX).

#### Skok względny vs bezwzględny
Gdy kompilator zamienia Twoje `jmp <label>` na czyste zera i jedynki, musi zdecydować, jak zakodować ten docelowy adres. Ma dwie opcje:
- **Skok względny (Relative):** Nie podaje konkretnego adresu docelowego. Zamiast tego mówi procesorowi: _"skocz o 15 bajtów do przodu"_ albo _"skocz o 40 bajtów do tyłu"_ od obecnej wartości `RIP`. Jest to domyślny sposób działania. Pozwala to na tworzenie nowoczesnych programów (PIE - Position Independent Executable), które można bezpiecznie załadować w dowolne, losowe miejsce w pamięci operacyjnej.
- **Skok bezwzględny (Absolute):** Podaje dokładny, fizyczny adres w pamięci (np. _"skocz natychmiast pod adres 0x00401020"_). Dziś spotykany rzadziej w zwykłych aplikacjach ze względów bezpieczeństwa (zabezpieczenie ASLR w systemach operacyjnych).
#### Przykład
```nasm
_start:
    mov rax, 1
    jmp omin_kod      ; Natychmiastowy skok do etykiety w dół

    ; --- Ten kod to tzw. martwy kod (Dead Code) ---
    ; Procesor go przeskoczył, więc nigdy się nie wykona
    mov rax, 999      
    ; ----------------------------------------------

omin_kod:
    add rax, 1        ; Kontynuacja działania (RAX wynosi teraz 2)
    jmp _start        ; Skok do tyłu - tworzy nieskończoną pętlę!
```