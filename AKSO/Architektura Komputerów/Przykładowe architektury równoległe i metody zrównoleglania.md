## 1. Zrównoleglenie wewnątrz pojedynczego rdzenia

- **Superskalarna:** Procesor posiada wewnątrz wiele jednostek wykonawczych (np. kilka modułów ALU). Układ sterowania w locie wysyła niezależne instrukcje do różnych jednostek, wykonując więcej niż jeden rozkaz w pojedynczym cyklu zegara.
- **Wektorowa (SIMD):** Wykonanie dokładnie tej samej operacji (np. dodawania) na wielu danych jednocześnie za pomocą jednej instrukcji. Stosowane głównie do przetwarzania grafiki i sygnałów.
- **VLIW:** Kompilator skleja kilka niezależnych operacji w jedno gigantyczne słowo instrukcji. Procesor pobiera to słowo i natychmiast rozsyła zadania do jednostek wykonawczych, bez tracenia czasu na analizę zależności sprzętowych.
- **EPIC:** Rozwinięcie idei VLIW (stosowane np. w procesorach Intel Itanium). Kod maszynowy zawiera jawne sygnały od kompilatora, które grupy instrukcji można bezpiecznie wykonać w tym samym czasie.

## 2. Zrównoleglenie na poziomie układu i płyty głównej

- **Wielordzeniowa:** Zintegrowanie kilku w pełni niezależnych procesorów (rdzeni) wewnątrz jednej fizycznej kostki krzemu.
    
- **SMP (Symmetric MultiProcessing):** Płyta główna zawiera wiele procesorów, z których każdy ma identyczny (symetryczny) i równie szybki dostęp do jednej, współdzielonej pamięci RAM.
    
- **NUMA (Non-Uniform Memory Access):** Procesory posiadają przydzieloną sobie, lokalną pamięć RAM (bardzo szybki dostęp), ale mogą też odwoływać się do pamięci innych procesorów (dostęp wolniejszy). Eliminuje to "korki" przy dostępie do RAM w systemach serwerowych.
    

## 3. Zrównoleglenie na poziomie wielu maszyn

- **Klastrowa:** Zbiór osobnych, często standardowych komputerów (węzłów) połączonych lokalną siecią, które współpracują przy rozwiązaniu jednego problemu, tworząc logiczną całość.
    
- **MPP (Massive Parallel Processing):** Architektura superkomputerów. Tysiące procesorów połączonych dedykowaną, ultraszybką siecią. Każdy procesor (lub węzeł) działa na własnej pamięci i często z własną, odchudzoną kopią systemu operacyjnego.