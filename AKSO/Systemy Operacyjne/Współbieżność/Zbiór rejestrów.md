Oto kolejna część notatek, sformułowana w technicznym i zwięzłym stylu, gotowa do dołączenia jako punkt 5.

---

## 5. Zbiór rejestrów procesu (Kontekst sprzętowy)

- **Zmienność wykonania:** W systemach z podziałem czasu (wielozadaniowych) działanie pojedynczego procesu nie jest ciągłe – jest cyklicznie przerywane przez różnego rodzaju zdarzenia (np. upływ wyznaczonego kwantu czasu, sprzętowe przerwania wejścia/wyjścia).
    
- **Definicja stanu (Zawartość zbioru):** Przebieg oraz precyzyjny punkt wykonania procesu w danej mikrosekundzie jest w całości zdefiniowany przez wartości przechowywane w rejestrach procesora. Składowe tego zbioru to:
    
    - **Licznik rozkazów (Program Counter / Instruction Pointer):** Przechowuje adres pamięci następnej instrukcji do pobrania i wykonania.
        
    - **Wskaźnik stosu (Stack Pointer):** Wskazuje wierzchołek bieżącego stosu procesu w pamięci operacyjnej.
        
    - **Rejestry ogólnego przeznaczenia:** Przechowują bieżące argumenty, operandy, wskaźniki i wyniki tymczasowe potrzebne do obliczeń.
        
    - **Rejestr stanu (Status Register / Flags):** Przechowuje flagi warunkowe i kontrolne (np. flagę przeniesienia, znaku, przepełnienia) wynikające z ostatnio wykonanych operacji arytmetyczno-logicznych.
        
    - **Rejestry specjalne:** Np. rejestry wykorzystywane przez jednostkę MMU, przechowujące m.in. fizyczny adres początku Tablicy Stron dla danego procesu.
        
- **Zapis i odtwarzanie stanu (Przełączanie kontekstu):** Zmiana wykonywanego procesu przez system operacyjny wymusza rygorystyczną procedurę:
    
    1. **Zrzut (Zapamiętanie):** SO musi zapisać dokładny stan wszystkich powyższych rejestrów z fizycznego procesora do pamięci operacyjnej (zazwyczaj do dedykowanej struktury zwanej Blokiem Kontrolnym Procesu - PCB). Często odbywa się to przy bezpośrednim wsparciu instrukcji sprzętowych.
        
    2. **Odtworzenie:** Zanim proces zostanie ponownie dopuszczony do wykonania, SO musi bezstratnie załadować zapamiętane wartości z powrotem do układu procesora. Tylko w ten sposób zadanie może zostać wznowione dokładnie w tym samym stanie, w którym zostało wywłaszczone.
        

> **Klucz do zrozumienia: Przełożenie na architekturę x86_64**
> 
> Patrząc z perspektywy asemblera, "zrzut rejestrów" to dosłowne skopiowanie do RAM-u wartości `RIP` (licznik rozkazów), `RSP` (wskaźnik stosu), pełnego zestawu rejestrów ogólnego przeznaczenia (`RAX`, `RBX`, `RCX`, `RSI`, itd.) oraz rejestru `RFLAGS`. Jest to absolutnie krytyczne – jeśli system nie zapisałby i nie odtworzył stanu `RFLAGS`, to po wznowieniu działania procesu procesor "zapomniałby" np. o ustawionej fladze przeniesienia (Carry Flag), co całkowicie zrujnowałoby trwające operacje arytmetyczne na bardzo dużych liczbach.