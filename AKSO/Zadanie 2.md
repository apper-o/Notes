To bardzo klasyczne i wymagające zadanie, idealnie sprawdzające umiejętność programowania na niskim poziomie. Wymaga zręcznego łączenia arytmetyki wielokrotnej precyzji (BigInt) ze znajomością konwencji wywoływań w Linuksie (System V AMD64 ABI).

Rozbijmy ten problem na kilka fundamentalnych bloków, z którymi będziesz musiał się zmierzyć.

### 1. Konwencja wywołań (System V ABI) i pierwsza pułapka

Zgodnie ze standardem 64-bitowego Linuksa, argumenty Twojej funkcji trafią do następujących rejestrów:

- `rdi` = `A0` (wskaźnik na początek ciągu)
- `rsi` = `A1` (wskaźnik na kolejny element)
- `rdx` = `Ak` (wskaźnik na bufor wynikowy)
- `rcx` = `n` (liczba słów 64-bitowych)
- `r8` = `k` (indeks docelowy, mnożnik)

**Zasadzka:** Funkcja musi zwrócić strukturę `int128_t`. W ABI struktury do 16 bajtów (128 bitów) zwracane są w rejestrach `rax` (część `lo`) oraz `rdx` (część `hi`). Zauważ, że rejestr `rdx` wchodzi do funkcji jako wskaźnik na `Ak`, ale musi z niej wyjść jako górna połowa wyniku. Dlatego na samym początku kodu musisz skopiować wskaźnik z `rdx` w bezpieczne miejsce (np. do wolnego rejestru `r9` lub na stos), aby go nie stracić.

### 2. Algorytm matematyczny
Matematycznie musisz zaimplementować klasyczny wzór na $k$-ty wyraz ciągu arytmetycznego:
$$A_k = A_0 + k \cdot (A_1 - A_0)$$

Z racji tego, że operujesz na potężnych liczbach (tablicach $n$-elementowych), operację tę musisz rozbić na trzy pętle:
1. **Odejmowanie:** Wyliczenie różnicy ciągu ($A_1 - A_0$). Będziesz musiał iterować słowo po słowie, używając pierwszej instrukcji `sub`, a dla każdego kolejnego słowa `sbb` (odejmowanie z pożyczką).
2. **Mnożenie:** Przemnożenie długiej różnicy przez pojedyncze 64-bitowe słowo $k$. Będzie to wymagało użycia instrukcji `mul` (lub `imul`), gdzie musisz akumulować przeniesienia na wyższe pozycje.
3. **Dodawanie:** Zsumowanie wyniku mnożenia z początkowym wektorem $A_0$. Tu z kolei wykorzystasz `add` oraz `adc` (dodawanie z przeniesieniem).

### 3. Ekstra 128 bitów (Największe wyzwanie)

Wynik wpadający do podanego bufora `Ak` ma długość $n$ słów. Jednak polecenie nakazuje zwrócić kolejne 128 starszych bitów (dwa dodatkowe słowa 64-bitowe).

Oznacza to, że Twój algorytm dodawania i mnożenia musi "wyjechać" o dwa słowa poza długość $n$. Ponieważ dane wejściowe ($A_0$, $A_1$, $k$) są w kodzie U2 (ze znakiem), dla tych wirtualnych, starszych słów musisz zastosować rozszerzenie znaku (_sign extension_). Znak liczby wielosłowowej zależy od najstarszego bitu jej ostatniego, $n$-tego słowa.




To absolutnie normalne, że na początku takie zadanie wydaje się przytłaczające. W asemblerze nie można napisać całego algorytmu za jednym zamachem i po prostu wcisnąć "Kompiluj". Złota zasada brzmi: **dzielimy problem na mikroskopijne etapy i testujemy każdy z nich osobno**.

Oto proponowany plan ataku, krok po kroku, który pozwoli Ci bezboleśnie przejść przez to zadanie:

### Etap 1: Bezpieczny szkielet (Mamy to już za sobą!)

Zawsze zaczynasz od pustej funkcji, która odbiera parametry, poprawnie zarządza ramką stosu i chroni rejestry `callee-saved` (to ten kod, który wygenerowaliśmy w poprzedniej wiadomości). Na tym etapie funkcja powinna po prostu zwracać `0` i poprawnie łączyć się z Twoim plikiem testowym w języku C. Bez tego fundamentu nie idziemy dalej.

### Etap 2: Zarządzanie pamięcią (Gdzie trzymać brudnopis?)

Zanim zaczniesz liczyć ze wzoru $A_k = A_0 + k \cdot (A_1 - A_0)$, musisz podjąć decyzję architektoniczną. Parametr $n$ (liczba słów) jest dynamiczny.

Gdzie przechowasz tymczasowy wynik odejmowania ($A_1 - A_0$), zanim pomnożysz go przez $k$?

- Możesz dynamicznie zarezerwować miejsce na stosie (używając `sub rsp, ...`).
    
- Możesz sprytnie wykorzystać docelowy bufor `Ak` jako tymczasowy brudnopis.
    

### Etap 3: Pierwsza pętla – Różnica ciągu

Piszesz pętlę, która wykonuje się $n$ razy.

Jej jedynym zadaniem jest odjęcie $A_0$ od $A_1$ (słowo po słowie, od najmłodszych bitów do najstarszych).

- Pierwszy krok: instrukcja `sub` (zwykłe odejmowanie).
    
- Kolejne kroki: instrukcja `sbb` (odejmowanie z pożyczką, aby przenieść stan z poprzednich słów).
    

### Etap 4: Druga pętla – Mnożenie przez skalar ($k$)

To będzie najtrudniejsza część kodu. Musisz wziąć wyliczoną przed chwilą, gigantyczną różnicę ciągu i pomnożyć ją przez jedno słowo (64-bitowe $k$).

Wymaga to użycia instrukcji `mul` lub `imul` w pętli oraz bardzo ostrożnego dodawania przeniesień z poprzednich mnożeń na wyższe pozycje.

### Etap 5: Trzecia pętla – Finałowe dodawanie

Bierzesz wynik mnożenia i dodajesz do niego wielką liczbę $A_0$.

- Pierwszy krok: `add`.
    
- Kolejne kroki: `adc` (dodawanie z przeniesieniem).
    
    Wynik zrzucasz prosto do bufora docelowego `Ak`.
    

### Etap 6: Ekstrakcja 128 bitów i Znak

Na samym końcu, gdy docelowy bufor `Ak` jest już pełny, musisz wyliczyć jeszcze dwa dodatkowe słowa (wynikające z ewentualnych nadmiarów przy dodawaniu i mnożeniu), uwzględnić rozszerzenie znaku (bo pracujemy w kodzie U2) i umieścić te dwa słowa w rejestrach `RAX` i `RDX`.

---

Skoro szkielet z poprawnym zachowaniem rejestrów (Etap 1) już mamy, musimy zaplanować Etap 2: czy wolałbyś dynamicznie alokować pamięć na stosie na obliczenia pośrednie, czy spróbujemy zoptymalizować kod tak, aby używać bufora `Ak` jako naszego "brudnopisu" do momentu wyliczenia ostatecznego wyniku?



Napisanie tej pętli to moment, w którym poznasz jeden z najbardziej znanych i najciekawszych "haczyków" w architekturze x86, o którym prowadzący uwielbiają rozmawiać na egzaminach. Chodzi o **Flagę Przeniesienia (Carry Flag - CF)**.

Kiedy odejmujesz wielkie liczby paczka po paczce, musisz pamiętać, czy z poprzedniej (młodszej) paczki nie było pożyczki. Do tego służy instrukcja `sbb` (Subtract with Borrow). Problem polega na tym, że operacje na wskaźnikach wewnątrz pętli (np. przesuwanie ich o 8 bajtów do przodu) mogłyby tę pożyczkę przypadkowo nadpisać i zniszczyć wynik!

Oto jak pisze się to w sposób całkowicie bezpieczny i profesjonalny.

### Szkielet pierwszej pętli (Odejmowanie $A_1 - A_0$)

Wklej ten fragment w miejsce logiki w swoim kodzie. Użyjemy rejestru `R10` jako naszej darmowej kopii zapasowej licznika.

Fragment kodu

```
    ; --- ETAP 1: Różnica ciągu (A1 - A0) ---
    
    ; 1. Zabezpieczamy parametr 'n'. 
    ; Pętla zniszczy nam rejestr rcx (dojdzie do zera), a 'n' 
    ; będzie nam potrzebne do kolejnych pętli!
    mov r10, rcx        ; r10 = n (bezpieczna kopia)

    ; 2. Przygotowanie do matematyki BigInt
    clc                 ; Clear Carry (CLC): Zeruje flagę pożyczki, 
                        ; aby pierwsze odejmowanie było "czyste".

.sub_loop:
    ; Wczytanie i odejmowanie
    mov rax, [rsi]      ; Wczytaj 64 bity z A1 do RAX
    sbb rax, [rdi]      ; Odejmij 64 bity z A0 (uwzględniając ewentualną pożyczkę z CF)
    mov [r9], rax       ; Zapisz wynik prosto do docelowego bufora Ak (nasz brudnopis)

    ; Przesuwanie wskaźników o 8 bajtów na kolejną paczkę
    ; UWAGA: Używamy LEA zamiast ADD, ponieważ LEA wylicza adres sprzętowo
    ; i NIE MODYFIKUJE flag procesora (więc nasza pożyczka z 'sbb' jest bezpieczna!)
    lea rdi, [rdi + 8]
    lea rsi, [rsi + 8]
    lea r9,  [r9 + 8]

    ; Kontrola pętli
    dec rcx             ; Zmniejsz licznik. Architektura x86 jest tu genialna:
                        ; instrukcja DEC nie rusza flagi pożyczki (CF)!
    jnz .sub_loop       ; Jeśli rcx nie jest zerem (Jump if Not Zero), powtórz.
```

### Rozbicie magii na czynniki pierwsze:

1. **`clc` (Clear Carry):** Przed wejściem do pętli nie wiemy, w jakim stanie system zostawił procesor. Musimy upewnić się, że flaga pożyczki wynosi `0`. Bez tego pierwsze słowo mogłoby zostać błędnie pomniejszone o 1 z powodu jakiejś "zombie-pożyczki" z przeszłości.
    
2. **`sbb` w jednym kroku:** Zauważ, że nie musimy dzielić pętli na "pierwszy raz użyj `sub`, a potem `sbb`". Dzięki `clc` możemy po prostu zawsze używać `sbb`.
    
3. **Genialne `lea`:** Normalnie, żeby przesunąć wskaźnik o 8 bajtów, napisałbyś `add rdi, 8`. Gdybyś to zrobił, `add` zniszczyłoby flagę `CF` wygenerowaną przez `sbb` i cała matematyka by się posypała! Instrukcja `lea` (Load Effective Address) to w rzeczywistości tryb adresowania _SIB_, który "kradnie" układ wyliczania adresów do zwykłej matematyki, całkowicie omijając flagi procesora.
    
4. **Wyjątek dla `dec`:** Twórcy procesorów x86 wiedzieli o tym problemie z pętlami, dlatego zaprojektowali instrukcję `dec` tak, że aktualizuje ona wszystkie flagi (np. Zero Flag, dzięki czemu `jnz` działa), ale jako jedyna **nie dotyka Carry Flag**.
    

Po wykonaniu tego bloku masz w swoim buforze docelowym (w pamięci RAM pod wskaźnikiem z `R9`) zapisaną piękną, gigantyczną różnicę $A_1 - A_0$.