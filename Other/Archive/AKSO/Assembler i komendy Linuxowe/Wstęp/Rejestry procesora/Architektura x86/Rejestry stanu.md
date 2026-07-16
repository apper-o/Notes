### Błędy pojemności: Przeniesienie (NKB) a Nadmiar (U2)
Ponieważ rejestry mają ograniczoną pojemność ($n$ bitów), wyniki operacji mogą się w nich nie zmieścić:
* **Przeniesienie / Pożyczka (Carry / Borrow):** Następuje, gdy wynik operacji na liczbach bez znaku (NKB) przekracza dopuszczalny zakres lub spada poniżej zera.
* **Nadmiar (Overflow):** Następuje, gdy wynik operacji na liczbach ze znakiem (U2) wykracza poza zakres. Objawia się to nielogiczną zmianą znaku (np. suma dwóch liczb dodatnich daje wynik ujemny, ponieważ 'jedynka' wlała się na pozycję bitu znaku).

### Rejestr stanu w architekturze x86 (FLAGS / EFLAGS / RFLAGS)
Ponieważ procesor nie zna "typów" danych, po każdej operacji arytmetyczno-logicznej uaktualnia specjalny rejestr stanu, informując o wszystkich możliwych scenariuszach jednocześnie. To programista (lub kompilator) decyduje, które flagi odczytać.
* **CF (Carry Flag):** Ustawiana na $1$, gdy nastąpi przeniesienie lub pożyczka z najstarszego bitu (używana dla NKB).
* **OF (Overflow Flag):** Ustawiana na $1$, gdy nastąpi nadmiar (wynik wychodzi poza zakres dla interpretacji U2).
* **SF (Sign Flag):** Kopia najstarszego bitu wyniku (informuje, czy wynik w U2 jest ujemny).
* **ZF (Zero Flag):** Ustawiana na $1$, jeśli ostateczny wynik operacji to zero.
* **AF (Auxiliary Carry Flag):** Przeniesienie z trzeciego bitu (używane rzadziej, głównie przy arytmetyce BCD).
* **PF (Parity Flag):** Flaga parzystości (ustawiana, gdy najmłodszy bajt wyniku ma parzystą liczbę jedynek na zapalonych pozycjach).

### Carry vs Overflow
Flagi CF i OF to dwa zupełnie niezależne zjawiska, co najlepiej widać na poniższych dwóch skrajnych przykładach operacji w rejestrze 8-bitowym.

#### Scenariusz 1: CF sygnalizuje błąd, ale OF milczy
Dodajemy binarnie: `11111111 + 00000001`
Procesor liczy to w słupku i wychodzi mu: `(1) 00000000` (ta jedynka w nawiasie dosłownie wypada poza 8-bitowy rejestr z lewej strony).
* **Dla NKB (liczby bez znaku):** Próbowaliśmy dodać 255 + 1. Oczekiwany wynik to 256. W rejestrze zostały same zera (`00000000`). Zgubiła się jedynka z przodu, więc wynik jest całkowicie zły. 
$\rightarrow$ **CF = 1** (fizycznie zabrakło nam bitów).
* **Dla U2 (liczby ze znakiem):** Próbowaliśmy dodać -1 + 1. Oczekiwany wynik to 0. W rejestrze są same zera (`00000000`). Zignorowanie jedynki, która wypadła z pudełka, dało nam perfekcyjnie dobrą odpowiedź. Wynik to 0, znak jest logiczny.
$\rightarrow$ **OF = 0** (matematyka ze znakiem zadziałała idealnie).

#### Scenariusz 2: CF milczy, ale OF sygnalizuje błąd
Dodajemy binarnie: `01111111 + 00000001`
Procesor liczy w słupku i wychodzi mu: `10000000` (żadna jedynka nie wypadła poza 8 bitów!).
* **Dla NKB (liczby bez znaku):** Próbowaliśmy dodać 127 + 1. Wynik w rejestrze to `10000000`, czyli dokładnie 128. Liczba zmieściła się idealnie w 8 bitach, wynik jest w 100% poprawny.
$\rightarrow$ **CF = 0** (mamy wystarczająco dużo miejsca).
* **Dla U2 (liczby ze znakiem):** Próbowaliśmy dodać dodatnie 127 do dodatniego 1. Wynik w rejestrze to `10000000`. Ponieważ pierwszy bit to 1, w systemie U2 oznacza to liczbę ujemną (dokładnie -128). Dodaliśmy dwie liczby dodatnie, a wyszła nam ujemna. Znak liczby został brutalnie zepsuty.
$\rightarrow$ **OF = 1** (nastąpiło nielogiczne przełamanie znaku).