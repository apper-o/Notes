Stos to wydzielony obszar pamięci RAM używany do tymczasowego przechowywania danych oraz zarządzania wywołaniami podprogramów. W architekturze x86 ma on jedną specyficzną cechę: **rośnie w dół**, czyli od wyższych adresów pamięci w kierunku niższych.
#### Rejestr RSP i Podstawowe Instrukcje
Wskaźnik wierzchołka stosu jest zawsze przechowywany w rejestrze **`RSP`** (Stack Pointer). Wskazuje on na ostatnio dodany, "najwyższy" element (który fizycznie znajduje się pod najmniejszym adresem w tym bloku pamięci).
- **`PUSH <op>`**: Odkłada wartość na stos. Procesor najpierw automatycznie zmniejsza wskaźnik `RSP` (zazwyczaj o 8 bajtów), a następnie zapisuje dane pod nowym adresem.
    - _Praktyka:_ Ze względu na wydajność i wyrównanie pamięci, najlepiej zawsze odkładać wartości 8-bajtowe.
- **`POP <op>`**: Zdejmuje wartość ze stosu. Kopiuje dane spod obecnego wskaźnika `RSP` do argumentu docelowego `<op>`, a następnie automatycznie zwiększa `RSP`.
- **`PUSHF` / `POPF`**: Specjalne, bezargumentowe warianty służące do odłożenia na stos lub pobrania ze stosu całego rejestru znaczników (`RFLAGS`).
#### Typy danych na stosie
Stos to fundament strukturalny każdego programu. Trafiają na niego:
1. **Adresy powrotu z podprogramu:** Generowane automatycznie przez instrukcję `CALL`.
2. **Zmienne lokalne funkcji:** Dane, które muszą istnieć tylko w trakcie wykonywania danej funkcji.
3. **Zachowane wartości rejestrów:** Stan rejestrów _callee-saved_ (np. RBX, R12), które funkcja modyfikuje, ale musi je odtworzyć przed swoim zakończeniem.
4. **Nadmiarowe argumenty wywołania:** Zgodnie z konwencją System V ABI, argumenty od siódmego wzwyż są przekazywane na stosie.

> ⚠️ **Złota zasada:** O stos trzeba dbać! Liczba bajtów odłożonych (`push`, `sub rsp`) musi idealnie zgadzać się z liczbą bajtów zdjętych (`pop`, `add rsp`). Jeśli wskaźnik przesunie się o choćby 1 bajt, instrukcja `RET` pobierze zły adres powrotu i program "wybuchnie" (błąd _Segmentation Fault_).

#### Typowa konfiguracja
Ponieważ wskaźnik `RSP` ciągle "skacze" podczas działania funkcji (gdy używamy `push`/`pop`), odwoływanie się do zmiennych względem `RSP` byłoby koszmarem. Dlatego używa się drugiego wskaźnika: **`RBP`** (Base Pointer), który służy jako stała "kotwica" dla danej funkcji. Tworzy to tzw. **ramkę stosu**.

Dla funkcji w C: `void f(long x1 ... long x7) { long y; y++; g(x7); }`
```
; --- Tworzenie ramki stosu ---
push rbp            ; 1. Zabezpieczamy bazę poprzedniej funkcji
mov rbp, rsp        ; 2. Ustawiamy nową, stabilną bazę dla naszej funkcji
sub rsp, 8          ; 3. Rezerwujemy 8 bajtów na stosie na zmienną lokalną 'y'

; --- CIAŁO FUNKCJI ---
inc qword [rbp-8]   ; y++ (Zmienne lokalne są ZAWSZE na minusie względem RBP)
mov rdi, [rbp+16]   ; Przygotowanie x7 dla funkcji g(). 
                    ; (Argumenty ze stosu są ZAWSZE na plusie względem RBP)
call g

; --- Sprzątanie ramki stosu ---
mov rsp, rbp        ; 1. Błyskawicznie sprzątamy zmienne lokalne (RSP wraca na miejsce RBP)
pop rbp             ; 2. Odtwarzamy bazę poprzedniej funkcji
ret                 ; 3. Wracamy (na szczycie stosu jest teraz czysty adres powrotu)
```

#### Mapa pamięci Ramki Stosu
Gdy wykonuje się wnętrze naszej funkcji, układ stosu wygląda dokładnie tak, jak w tabeli na Twoim slajdzie:

|**Pozycja**|**Wskaźnik**|**Zawartość pamięci**|**Opis**|
|---|---|---|---|
|`[RBP + 16]`||`x7`|Siódmy argument przekazany przez funkcję wywołującą|
|`[RBP + 8]`||`Adres powrotu`|Ślad zostawiony przez instrukcję `CALL`|
|**`[RBP]`**|**$\leftarrow$ RBP**|**Stary RBP**|Skopiowana baza poprzedniej funkcji (Nasza "kotwica")|
|`[RBP - 8]`|**$\leftarrow$ RSP**|`y`|Nasza zmienna lokalna (wierzchołek stosu)|
#### Przykład
```nasm
bar1:
  sub    rsp, 0x8
  mov    r9d, 0x6
  mov    r8d, 0x5
  push   0x8
  mov    ecx, 0x4
  mov    edx, 0x3
  mov    esi, 0x2
  mov    edi, 0x1
  push   0x7
  call   foo1
  add    rsp, 0x18
  ret
```

