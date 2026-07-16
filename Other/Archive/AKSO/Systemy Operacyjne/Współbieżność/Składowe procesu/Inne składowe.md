### Pozostałe składowe procesu (Zasoby i metadane)
Poza pamięcią i stanem procesora, system operacyjny musi śledzić szereg dodatkowych zasobów i informacji administracyjnych powiązanych z procesem:
- **Identyfikator procesu (PID - Process ID):** Unikalna liczba całkowita nadawana przez system operacyjny, służąca do jednoznacznej identyfikacji procesu w całym systemie (niezbędna np. do wysyłania sygnałów między procesami).
- **Stan procesu:** Aktualny status cyklu życia procesu (np. _wykonywany_, _gotowy do wykonania_, _zablokowany/oczekujący na wejście-wyjście_). Jest to kluczowa informacja dla planisty przydziału procesora (schedulera).
- **Otwarte pliki:** Tabela deskryptorów plików (w systemach uniksowych) lub uchwytów (w Windowsie). System rejestruje tu wszystkie pliki, gniazda sieciowe i potoki, z których proces aktualnie czyta lub do których pisze.
- **Przestrzeń wejścia-wyjścia:** Wykaz przypisanych portów I/O lub zmapowanych w pamięci rejestrów sprzętowych urządzeń, do których dany proces posiada uprawnienia dostępu.
- **Stosy alternatywne:** Dodatkowe obszary pamięci przeznaczone na stos, konfigurowane przez proces. Są wykorzystywane przez system operacyjny m.in. do bezpiecznego wykonywania procedur obsługi sygnałów w sytuacjach krytycznych (np. gdy główny stos procesu ulegnie przepełnieniu).
