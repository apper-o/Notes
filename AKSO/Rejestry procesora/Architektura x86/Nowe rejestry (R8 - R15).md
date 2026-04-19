W czasach 32-bitowych architektura x86 cierpiała na tzw. "głód rejestrów" (miała ich tylko 8). Zmuszało to procesor do ciągłego, powolnego przerzucania zmiennych między rejestrami a pamięcią RAM. Tryb 64-bitowy rozwiązał ten problem, dodając **8 zupełnie nowych rejestrów**, podwajając ich całkowitą liczbę do 16.
### Przejrzyste nazewnictwo (Przykład dla R15)
* **R15** (64 bity) – Pełny rejestr.
* **R15D** (32 bity) – Młodsza połowa (**D**ouble Word). *(Pamiętaj: zapis tutaj nadal zeruje górne 32 bity!)*
* **R15W** (16 bitów) – Najmłodsze 16 bitów (**W**ord).
* **R15B** (8 bitów) – Najniższy, pojedynczy bajt (**B**yte).

*Schemat ten działa identycznie dla każdego rejestru z tej grupy (np. R8D, R9W, R12B).*

### Zastosowanie w programowaniu (Linux ABI)
Te nowe rejestry nie są tylko "zapasowym miejscem", mają swoje ściśle określone role, gdy łączymy Asembler z C:
* **R8 i R9:** Przechowują **5. i 6. argument** przekazywany do funkcji (np. w `printf`).
* **R10 i R11:** Rejestry tymczasowe ("brudnopisy"). Możesz ich swobodnie używać do szybkich obliczeń – język C nie obrazi się, jeśli zmienisz ich wartość.
* **R12 do R15:** Rejestry zachowywane (*Callee-saved*). To "bezpieczna" pamięć. Jeśli w swojej funkcji asemblerowej chcesz ich użyć, masz absolutny obowiązek zapisać ich starą wartość na stos (instrukcja `push`) i przywrócić ją przed wyjściem (`pop`). Inaczej zepsujesz działanie programu w C!

### Wewnętrzna numeracja sprzętowa (Ukryte R0-R7)
Z punktu widzenia obwodów wewnątrz procesora, nie ma liter. Wszystkie 16 rejestrów ma przypisany numer cyfrowy. Sprzętowe kody pierwszych ośmiu rejestrów wyglądają tak:
- **R0** = RAX
- **R1** = RCX
- **R2** = RDX
- **R3** = RBX
- **R4** = RSP
- **R5** = RBP
- **R6** = RSI
- **R7** = RDI
Dlatego nowo dodane, 64-bitowe rejestry po prostu kontynuują tę numerację – zaczynają się od **R8**, a kończą na **R15**. Wymieszanie nazw literowych i cyfrowych to po prostu cena za wsteczną kompatybilność, z której słynie architektura x86.