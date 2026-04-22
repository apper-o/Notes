Rejestry Specjalne są niedostępne dla zwykłego `mov`

#### RIP (Instruction Pointer)
64-bitowy licznik rozkazów. Zawsze wskazuje adres *następnej* instrukcji do wykonania. Zmienia się automatycznie lub przy instrukcjach skoku (np. `jmp`, `jle`).

#### Rejestr RFLAGS (Flagi Stanu)
`RFLAGS` to unikalny, 64-bitowy rejestr.  Procesor traktuje go jak tablicę 64 niezależnych bitów, gdzie każdy bit to informacja true lub false na temat wyniku ostatniej instrukcji.

### Najważniejsze flagi (Wielka Czwórka)

**ZF (Zero Flag) - Flaga Zera**
- Ustawiana na `1`, gdy wynik operacji to równe zero.
- Używana np. przy sprawdzaniu równości (`cmp a, b` ustawi ZF = 1, jeśli `a == b`) i skokach (`JE` / `JNZ`).

**CF (Carry Flag) - Flaga Przeniesienia**
- Ustawiana na `1`, gdy wynik nie zmieścił się w rejestrze (dla liczb bez znaku).
- Informuje o "przeniesieniu 1 w pamięci" poza najstarszy bit.
- Kluczowa przy instrukcji `ADC` (dodawanie wielkich liczb). Nienaruszana przez `INC`/`DEC`.

**SF (Sign Flag) - Flaga Znaku**
- Ustawiana na `1`, gdy wynik jest ujemny.
- Jest to zawsze dokładna kopia najstarszego bitu wyniku (bo w kodzie U2 najstarszy bit definiuje znak).

**OF (Overflow Flag) - Flaga Przepełnienia (Nadmiaru)**
- Ustawiana na `1`, gdy wynik przekroczył zakres dla liczb **ze znakiem** (np. dodałeś dwie duże liczby dodatnie, a wynik z powodu błędu zakresu stał się ujemny).

### Cykl życia flag (Jak to działa w kodzie?)

1. **Akcja:** Instrukcje arytmetyczne (`ADD`, `SUB`, `INC`) lub logiczne (`CMP`, `TEST`) wykonują zadanie i nadpisują `RFLAGS`.
2. **Reakcja:** Instrukcje skoku warunkowego (`JE`, `JNZ`, `JG`, `JLE`) niczego nie liczą – one tylko odczytują konkretne bity z `RFLAGS` i na ich podstawie decydują o skoku.

![[Pasted image 20260419075802.png|671]]
![[Pasted image 20260419075853.png]]
![[Pasted image 20260419075925.png]]