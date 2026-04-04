### [[Kod maszynowy, a Assembler]]

### [[Zestaw rozkazów]]


* **Tryb bezpośredni (Direct):** W instrukcji podany jest konkretny, statyczny adres w pamięci RAM (często reprezentowany w kodzie przez etykietę, np. nazwę zmiennej).
*Przykład:* `mov [adres_zmiennej], ebx` (Weź zawartość z EBX i zapisz ją w pamięci RAM pod wskazanym, stałym adresem).

* **Tryb rejestrowy (Register):** Najszybszy z możliwych trybów. Operacja odbywa się całkowicie wewnątrz jednostki centralnej procesora.
*Przykład:* `mov edx, ebx` (Skopiuj zawartość rejestru EBX do rejestru EDX). Pamięć RAM nie bierze udziału w tej operacji.

* **Tryb pośredni (Indirect):** Wykorzystuje rejestr jako **wskaźnik**. Procesor traktuje wartość przechowywaną w rejestrze nie jako zwykłą liczbę, ale jako *adres pamięci*.
*Przykład:* `mov edx, [rbx]` (Zajrzyj do rejestru RBX, odczytaj zapisany tam adres, następnie udaj się pod ten adres do pamięci RAM, pobierz stamtąd dane i skopiuj je do EDX).
*Zastosowanie:* Ten tryb jest absolutnie niezbędny do iterowania po tablicach, obsługi pętli oraz pracy na dynamicznych strukturach danych.

* **Tryb indeksowy (Indexed):** Najbardziej rozbudowany tryb, stworzony specjalnie do wygodnego poruszania się po tablicach i strukturach. Pozwala na wyliczenie docelowego adresu w pamięci za pomocą sprzętowego równania prostej.

*Ogólna postać:* `[Baza + (Indeks * Skala) + Przesunięcie]`
    * `Baza` (Rejestr): Adres początkowy tablicy/struktury.
    * `Indeks` (Rejestr): Zmienna iteracyjna (np. licznik pętli).
    * `Skala` (Stała): Rozmiar pojedynczego elementu w bajtach (może wynosić tylko 1, 2, 4 lub 8).
    * `Przesunięcie` (Stała *immediate*): Sztywna korekta adresu.
*Przykład:* `mov [rbx + 4*rax - 3], edx`

* **Adresowanie względem licznika rozkazów (RIP-relative):** Kluczowy tryb wprowadzony w architekturze 64-bitowej. Zamiast sztywnego, bezwzględnego adresu pamięci, podajemy odległość (offset) względem aktualnie wykonywanej instrukcji (wskazywanej przez rejestr RIP).
*Przykład:* `mov rax, [rip + 16]` (Pobierz dane z pamięci oddalonej o 16 bajtów w przód od obecnego miejsca w kodzie).
*Zastosowanie:* Niezbędne do tworzenia kodu niezależnego od pozycji (PIC - Position Independent Code), co jest fundamentem dzisiejszych bibliotek współdzielonych (.dll, .so) oraz mechanizmów bezpieczeństwa (ASLR).

* **Tryb stosowy (Stack):** Adresowanie niejawne (implicit). Instrukcje takie jak `push` (połóż na stos) czy `pop` (zdejmij ze stosu) operują bezpośrednio na pamięci operacyjnej, ale nie wymagają podawania adresu w nawiasach kwadratowych. Sprzętowo i automatycznie wykorzystują oraz modyfikują rejestr wskaźnika stosu (`RSP` w trybie 64-bitowym).

* **Tryb pośredni z auto-modyfikacją (Instrukcje łańcuchowe):** Specyficzna cecha układów CISC. Instrukcje operujące na blokach pamięci (np. `movs` -- kopiowanie ciągów) niejawnie korzystają z rejestrów `RSI` (Source Index) oraz `RDI` (Destination Index) jako wskaźników pamięci. 
*Kluczowa mechanika:* Po wykonaniu transferu danych, procesor **automatycznie atrybutuje (inkrementuje lub dekrementuje)** wartości w rejestrach `RSI` i `RDI`, przygotowując je od razu do kolejnej iteracji pętli.

### Konwencje notacyjne

Podczas czytania dokumentacji procesora (np. manuali Intela) lub materiałów z wykładu, argumenty przyjmowane przez instrukcje asemblera opisywane są za pomocą uniwersalnych znaczników. Oto słowniczek najważniejszych z nich:

* **`<reg>`** (*register*): Dowolny rejestr ogólnego przeznaczenia (np. RAX, EBX, CL).
* **`<reg8>, <reg16>, <reg32>, <reg64>`**: Rejestr o ściśle określonym rozmiarze bitowym (np. `<reg8>` to może być AL, ale już nie EAX).
* **`<imm>`** (*immediate*): Wartość natychmiastowa. Jest to po prostu stała liczbowa wpisana na sztywno w kodzie instrukcji (np. 5, 0xFF, -10).
* **`<mem>`** (*memory*): Adres komórki w pamięci operacyjnej RAM. Pamiętajmy, że w składni Intela/NASM taki adres niemal zawsze jest otoczony nawiasami kwadratowymi (np. `[rax]`).
* **`<op>`** (*operand*): Uniwersalny argument. Może to być zarówno rejestr, jak i adres komórki pamięci (ale zazwyczaj nie wartość natychmiastowa).
* **`<op8>, <op16>, <op32>, <op64>`**: Argument (rejestr lub pamięć) o wymuszonym, konkretnym rozmiarze w bitach.
* **`<label>`** (*label*): Etykieta tekstowa w kodzie. Używana najczęściej przy instrukcjach skoków lub pętli, aby wskazać procesorowi, do którego miejsca w programie ma przejść.
* **`<dest>, <src>`** (*destination, source*): Argument docelowy (do którego zapisywany jest ostateczny wynik operacji) oraz argument źródłowy (z którego tylko odczytujemy dane). 
*Złota zasada składni Intela:* Instrukcje zawsze przyjmują format `instrukcja <dest>, <src>` (kierunek operacji to od prawej do lewej).

### Instrukcja MOV - przesyłanie danych
Instrukcja `MOV` (od ang. *move*) służy do kopiowania danych z jednego miejsca w drugie. Zapisana wartość w źródle pozostaje bez zmian.
**Ogólna postać składni Intela:** `mov <dest>, <src>` (kopiuj do `<dest>` zawartość z `<src>`).

Aby procesor (i kompilator) zaakceptował instrukcję, muszą zostać spełnione następujące warunki:
1. **Zgodność rozmiarów:** Oba argumenty muszą być tego samego rozmiaru (np. nie można wpisać 64-bitowego RAX do 32-bitowego EBX).
2. **Cel nie może być stałą:** Argument docelowy (`<dest>`) nie może być wartością natychmiastową. Nie ma logicznego sensu zapisywanie wyniku do liczby (np. `mov 5, eax` to błąd).
3. **Brak transferu pamięć-pamięć:** Obydwa argumenty **nie mogą** być jednocześnie odwołaniami do pamięci RAM. Architektura x86 nie pozwala na bezpośrednie kopiowanie danych między dwoma adresami. 
*Obejście:* Trzeba użyć rejestru jako pośrednika: 
`mov eax, [zmienna1]`
`mov [zmienna2], eax`

**Przykłady poprawnego użycia:**
* `mov rdx, [variable]` -- Odczyt z pamięci RAM do rejestru.
* `mov [variable], edx` -- Zapis z rejestru do pamięci RAM.
* `mov rbx, rdx` -- Kopiowanie między szybkimi rejestrami.
* `mov rax, 0x12` -- Ładowanie stałej liczbowej (immediate) do rejestru.

**Jawne wskazywanie rozmiaru danych:**
W większości przypadków kompilator sam domyśla się rozmiaru operacji na podstawie użytego rejestru (np. widząc `EDX`, wie, że przesyła 32 bity). Czasami jednak pojawia się **wieloznaczność**, którą programista musi rozwiązać ręcznie, używając specjalnych dyrektyw rozmiaru: `byte` (8 bitów), `word` (16 bitów), `dword` (32 bity), `qword` (64 bity).

* **Rozmiar wskazany opcjonalnie (dla czytelności):**
`mov rdx, qword [variable]` (Rejestr RDX i tak wymusiłby 64 bity).
* **Rozmiar wskazany obowiązkowo (wieloznaczność):**
`mov word [variable], 0x15`
*Dlaczego to konieczne?* Stała `0x15` może zmieścić się w 1 bajcie, ale też w 2, 4 lub 8 bajtach (uzupełniona zerami). Skoro celem jest czysty adres w pamięci RAM (`[variable]`), kompilator nie wie, ile bajtów w pamięci ma nadpisać. Słowo `word` twardo instruuje go: *nadpisz dokładnie dwa bajty*.

### Rozkaz LEA (Load Effective Address)
Instrukcja `LEA` (Załaduj Adres Efektywny) to jedna z najważniejszych i najbardziej specyficznych instrukcji w architekturze x86. Służy ona do obliczania adresów pamięci, ale **bez odczytywania z nich danych**.

* **Ogólna postać:** `lea <reg>, <mem>` (np. `lea rbx, [rdi+2*rdx]`)
* **Największa pułapka (Wyjątek od złotej zasady):** Mimo obecności nawiasów kwadratowych `[ ]`, instrukcja `LEA` **nigdy nie odwołuje się do pamięci RAM**. Wykorzystuje ona zaawansowane układy adresujące procesora wyłącznie do wyliczenia ostatecznego adresu, a następnie zapisuje sam ten *wyliczony adres* w rejestrze docelowym.

### Zestawienie MOV vs LEA

* `mov rax, [rbx+8]` $\rightarrow$ Oblicz adres (RBX+8), **idź do RAM-u**, pobierz stamtąd wartość i zapisz w RAX.
* `lea rax, [rbx+8]` $\rightarrow$ Oblicz adres (RBX+8) i **zapisz sam ten wynik** matematyczny do RAX (RAX = RBX + 8). Pamięć RAM pozostaje nietknięta.

*Przykład:* Załóżmy, że procesor ma w rejestrach następujące wartości:
* `RBX` = 100 (Baza)
* `RCX` = 5 (Indeks)

W kodzie pojawia się instrukcja: `lea rax, [rbx + 4*rcx + 10]`
Oto jak układ sprzętowy procesora przetwarza to polecenie:
1. **Podstawienie do wzoru:** Procesor pobiera wartości z rejestrów i wstawia je do równania ukrytego w nawiasach kwadratowych: $100 + 4 \cdot 5 + 10$.
2. **Wyliczenie wyniku:** Błyskawicznie wykonuje matematykę: $100 + 20 + 10 = 130$.
3. **Zapis do celu (Tajemnica LEA):** Ponieważ jest to instrukcja `LEA`, procesor **nie idzie** do pamięci operacyjnej pod adres 130. Zamiast tego bierze samą wyliczoną liczbę 130 i wpisuje ją bezpośrednio do rejestru docelowego. Efekt końcowy: `RAX` = 130.

> **Uwaga:** Instrukcja `MOV` wyliczyłaby 130, a następnie pobrała dane z adresu 130 z pamięci RAM i zapisała je do `RAX`.

*Ciekawostka:* Kompilatory języków wysokiego poziomu (np. GCC, Clang) masowo wykorzystują `LEA` do wykonywania zwykłych operacji matematycznych, które w ogóle nie są związane ze wskaźnikami! Dzięki trybowi indeksowemu `[Baza + Indeks * Skala + Przesunięcie]`, za pomocą jednej, niezwykle szybkiej instrukcji `LEA`, procesor potrafi w jednym cyklu zegara wykonać złożone dodawanie i mnożenie (np. `lea rax, [rbx + 4*rcx - 5]` jest sprzętowym ekwiwalentem szybkiego obliczenia matematycznego $RAX = RBX + 4 \cdot RCX - 5$).

## Przesyłanie danych z konwersją rozmiaru
Zwykła instrukcja `MOV` wymaga zgodności rozmiarów argumentów. Aby przenieść małą zmienną (np. 1-bajtową) do dużego rejestru (np. 4-bajtowego), musimy użyć instrukcji konwersji, które poinstruują procesor, czym ma wypełnić *puste* miejsce z lewej strony.

### Rozszerzenie zerem -- `MOVZX` (Move with Zero-Extend)
Stosowane do liczb bez znaku (NKB). 
* **Ogólna postać:**
`movzx <reg16>, <op8>`
`movzx <reg32>, <op8>`
`movzx <reg32>, <op16>`
`movzx <reg64>, <op8>`
`movzx <reg64>, <op16>`
* **Działanie:** Kopiuje mniejszy argument źródłowy do większego rejestru docelowego, a wszystkie brakujące (bardziej znaczące) bity wypełnia **zerami**.
* **Zastosowanie:** Jest to podstawowy sposób na uniknięcie problemu pozostawiania *śmieci* w rejestrach i zjawiska *Partial Register Stall*. Jeśli chcemy wczytać małą liczbę dodatnią do obliczeń, zawsze używamy `MOVZX`.
* **Przykład:** `movzx eax, cl` (ładuje 8 bitów z CL na sam dół EAX, a górne 24 bity EAX natychmiast wyzerowuje).

### Rozszerzenie znakiem -- `MOVSX` (Move with Sign-Extend)
Stosowane do liczb ze znakiem (U2).
* **Ogólna postać:**
`movsx <reg16>, <op8>`
`movsx <reg32>, <op8>`
`movsx <reg32>, <op16>`
`movsx <reg64>, <op8>`
`movsx <reg64>, <op16>`
`movsxd <reg64>, <op32>`
* **Działanie:** Kopiuje mniejszy argument do większego rejestru, ale brakujące bity z lewej strony wypełnia **kopią najstarszego bitu źródła** (czyli powiela bit znaku).
* **Logika matematyczna:** W systemie U2 dopisanie zer na początku liczby ujemnej zniszczyłoby jej wartość (zmieniłaby się w dużą liczbę dodatnią). Powielenie jedynek z lewej strony gwarantuje, że np. 8-bitowe `-5` pozostanie matematycznie tym samym `-5` w formacie 32-bitowym.
* **Uwaga do 64-bitów:** Do konwersji konkretnie z 32 bitów na 64 bity używa się specjalnej wersji rozkazu: `movsxd`, jak widać w zestawieniu powyżej.

### Historyczne / Niejawne rozkazy konwersji ze znakiem
Są to instrukcje o sztywno zakodowanych rejestrach docelowych i źródłowych (nie podaje się w nich argumentów wprost w kodzie). Służą do rozszerzania znaku w obrębie akumulatora (AL/AX/EAX/RAX). Współcześnie używa się ich głównie po to, aby **przygotować liczbę do operacji dzielenia ze znakiem (`IDIV`)**, która sprzętowo wymaga bardzo szerokiej dzielnej, często rozbitej na dwa połączone rejestry.

* **Rozszerzenia w obrębie jednego rejestru:**
    * `cbw` (Convert Byte to Word): `AX` $\leftarrow$ powielony znak z `AL`
    * `cwde` (Convert Word to Dword Extended): `EAX` $\leftarrow$ powielony znak z `AX`
    * `cdqe` (Convert Dword to Qword Extended): `RAX` $\leftarrow$ powielony znak z `EAX`
* **Rozszerzenia na parę rejestrów (klasyczne przygotowanie do dzielenia):**
    * `cwd` (Convert Word to Doubleword): para `DX:AX` $\leftarrow$ znak z `AX`
    * `cdq` (Convert Doubleword to Quadword): para `EDX:EAX` $\leftarrow$ znak z `EAX`
    * `cqo` (Convert Quadword to Octaword): para `RDX:RAX` $\leftarrow$ znak z `RAX`

## Rozkazy arytmetyczne: Dodawanie i Odejmowanie
Instrukcje `ADD` oraz `SUB` stanowią fundament operacji matematycznych (wykonywanych przez jednostkę ALU). Wymagają podania dwóch argumentów, przy czym wynik operacji nadpisuje pierwszy z nich (argument docelowy).

### Ogólna postać:
* `add <dest>, <src>` $\rightarrow$ odpowiednik matematyczny: `dest = dest + src`
* `sub <dest>, <src>` $\rightarrow$ odpowiednik matematyczny: `dest = dest - src`

### Aktualizacja flag
W przeciwieństwie do instrukcji przesyłania danych (`MOV`, `LEA`), operacje arytmetyczne **zawsze uaktualniają rejestr stanu (RFLAGS)**. Po ich wykonaniu procesor ustawia odpowiednio znaczniki (np. CF dla przeniesienia w NKB, OF dla nadmiaru w U2, ZF gdy wynik to zero).

### Warunki konieczne:
1. **Zgodność rozmiarów:** Oba argumenty muszą być tego samego rozmiaru.
2. **Cel nie może być stałą:** Argument docelowy `<dest>` musi być miejscem, w którym da się zapisać wynik (rejestrem lub komórką pamięci). Nie może to być wartość natychmiastowa (stała).
3. **Brak transferu pamięć-pamięć:** Obydwa argumenty nie mogą jednocześnie odwoływać się do pamięci RAM.

### Wartości natychmiastowe w operacjach arytmetycznych
Jeśli jednym z argumentów (źródłowym) jest wartość natychmiastowa (np. `add rax, 5`), a argument docelowy jest od niej większy, procesor automatycznie dokona **rozszerzenia ze znakiem** tej stałej do rozmiaru argumentu docelowego. Dzięki temu nie trzeba ręcznie wypełniać stałych jedynkami lub zerami z lewej strony.

*Przykłady:*
* `add al, [variable]` $\rightarrow$ Dodaj 8-bitową wartość z pamięci do rejestru AL. Wynik w AL.
* `add ax, [variable]` $\rightarrow$ Dodaj 16-bitową wartość z pamięci do rejestru AX. Wynik w AX.
* `sub ebx, edx` $\rightarrow$ Odejmij zawartość EDX od EBX (`ebx = ebx - edx`).
* `sub rax, 0x1234567812345678` $\rightarrow$ Odejmij gigantyczną, 64-bitową stałą od rejestru RAX.

### Dodawanie z przeniesieniem i odejmowanie z pożyczką
Rozkazy `ADC` (Add with Carry) oraz `SBB` (Subtract with Borrow) działają identycznie jak ich podstawowe odpowiedniki, ale dodatkowo uwzględniają stan flagi przeniesienia (`CF` - Carry Flag) z poprzedniej operacji. Są one niezbędne do programowego wykonywania działań na bardzo dużych liczbach (tzw. arytmetyka wielkiej precyzji), które nie mieszczą się w pojedynczym rejestrze.

**Ogólna postać i matematyka:**
* `adc <dest>, <src>` $\rightarrow$ `dest = dest + src + CF`
* `sbb <dest>, <src>` $\rightarrow$ `dest = dest - (src + CF)`