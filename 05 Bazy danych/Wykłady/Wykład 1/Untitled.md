# Wykład 1: Języki zapytań dla relacyjnych baz danych

`#bazy-danych` `#wykład-1` `#logika-pierwszego-rzędu` `#algebra-relacji` `#SQL`

  

## 1. Fundament: Model relacyjny (E. F. Codd, 1970)

- **Intuicja:** Oddzielenie logicznej struktury danych od ich fizycznego zapisu na dysku (odejście od niskopoziomowego „chodzenia po wskaźnikach” znanego z czasów języka COBOL).
    
      
    
- **Formalizm:**
    
      
    - **Schemat bazy (metadane) $\Sigma$:** zbiór nazw relacji wraz z ich arnościami (liczbą kolumn), np. $\{Film^{(4)}, Seans^{(3)}, Kino^{(2)}\}$.
        
          
        
    - **Instancja bazy (dane) $I$:** przypisanie nazwom ze schematu skończonych zbiorów krotek, np. $Kino^I = \{(\text{Femina}, \text{Solidarności}), \dots\}$.
        
          
        
    - **Dziedzina aktywna $adom(I)$:** zbiór wszystkich wartości faktycznie występujących w danej instancji $I$.
        
          
        

## 2. Język deklaratywny: Logika pierwszego rzędu (FO)

> [!abstract] Intuicja: „CO chcemy otrzymać?” FO to **abstrakcja języka zapytań** — opisujesz wyłącznie warunki logiczne, jakie musi spełniać szukany wynik, nie określając kolejności ani sposobu jego obliczania.
> 
>   

- **Formalizm:**
    
      
    - **Formuły atomowe:** $R(x_1, \dots, x_n)$ (gdzie $R \in \Sigma$) oraz równość zmiennych $x = y$.
        
          
        
    - **Spójniki logiczne i kwantyfikatory:** $\land, \lor, \neg, \to, \leftrightarrow$ oraz $\exists x.\varphi$, $\forall x.\varphi$.
        
          
        
    - **Semantyka (wynik zapytania):** zbiór krotek z dziedziny aktywnej spełniających formułę w instancji $I$:
        
          
        
        $$\varphi^I = \{(a_1, \dots, a_k) \in adom(I)^k \mid I \models \varphi(a_1, \dots, a_k)\}$$
        
- **Przykład** _(adresy i godziny seansów filmu „Drogówka”)_:
    
      
    
    $$\varphi(x, y) = \exists z \; \big(Seans(z, \text{„Drogówka”}, y) \land Kino(z, x)\big)$$
    

## 3. Język imperatywny: Algebra relacji (RA)

> [!abstract] Intuicja: „JAK to policzyć?” RA to **abstrakcja silnika bazy danych** — zapisujesz zapytanie jako potok operacji krok po kroku przekształcających całe relacje (tabele) w relację wynikową.
> 
>   

- **Formalizm** _(dla wyrażeń atomowych $R$ oraz stałych $\{R(a_1, \dots, a_n)\}$)_:
    
      
    - **Selekcja ($\sigma_{i=j}(S)$, $\sigma_{i=b}(S)$):** filtrowanie wierszy spełniających warunek równości kolumn lub porównania ze stałą $b$.
        
          
        
    - **Rzut ($\pi_{i_1, \dots, i_k}(S)$):** wybór, zmiana kolejności lub duplikacja wskazanych kolumn.
        
          
        
    - **Produkt kartezjański ($S \times T$):** sklejenie każdej krotki z $S$ z każdą krotką z $T$.
        
          
        
    - **Suma ($S \cup T$) i różnica ($S - T$):** operacje teoriomnogościowe na relacjach o tej samej arności.
        
          
        
- **Przykład** _(ten sam problem co w FO)_:
    
      
    
    $$E = \pi_{5,3}\Big(\sigma_{1=4}\big(\sigma_{2=\text{„Drogówka”}}(Seans \times Kino)\big)\Big)$$
    

## 4. Równoważność języków a pisanie zapytań SQL

> [!important] Twierdzenie Codda (1972): $\text{FO} = \text{RA}$ Logika pierwszego rzędu i algebra relacji mają dokładnie tę samą siłę wyrazu — każde zapytanie wyrażalne w jednym z tych języków da się zapisać w drugim.
> 
>   

- **Zasada translacji:**
    
      
    - **$\text{RA} \to \text{FO}$:** tłumaczenie bezpośrednie przez indukcję (selekcja i produkt przechodzą w koniunkcję $\land$, rzut w kwantyfikator $\exists$, suma w alternatywę $\lor$, a różnica w $\land \neg$).
        
          
        
    - **$\text{FO} \to \text{RA}$:** wymaga jawnego wyliczenia dziedziny aktywnej $adom = \bigcup_{R \in \Sigma} \bigcup_{i=1}^n \pi_i(R)$, aby ograniczyć dopełnienie przy negacji ($\neg\varphi \mapsto adom^k - E_\varphi$) oraz wyrównać kolumny przy alternatywie ($\lor$).
        
          
        
- **Dlaczego ułatwia to pracę z SQL?**
    
      
    1. **Piszesz jak w FO:** składnia `SELECT ... FROM ... WHERE ...` pozwala skupić się na logice biznesowej (co ma się zgadzać), a kwantyfikatory egzystencjalne ($\exists$) realizujesz przez złączenia tabel w `FROM`.
        
          
        
    2. **Silnik wykonuje jak w RA:** optymalizator bazodanowy tłumaczy Twoje deklaratywne zapytanie na drzewo operatorów algebry relacji ($\sigma, \pi, \times$), aby wybrać najszybszy plan wykonania.
        
          
        
    3. **Przykład w SQL**:
        
          
        
        SQL
        
        ```
        SELECT adres, godzina
        FROM Seans, Kino
        WHERE Seans.kino = Kino.nazwa AND Seans.film = 'Drogówka';
        ```
        

Chcesz teraz przećwiczyć ręczne tłumaczenie jednego zapytania (np. z kwantyfikatorem ogólnym $\forall$ lub negacją $\neg$) pomiędzy FO, RA i SQL, żeby utrwalić ten mechanizm?