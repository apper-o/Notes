W redukcji $A \le B$ zawsze chodzi o to, że **tłumaczysz problem łatwiejszy (lub o znanej trudności) na problem trudniejszy (lub co najmniej tak samo trudny)**.

Zapiszmy to za pomocą matematycznej analogii, która sprawi, że na egzaminie nigdy nie pomylisz kierunku strzałki.
### Redukcja jako znak $\le$ (mniejsze-równe)

Znak $\le$ w symbolu redukcji ($A \le_p B$) nie znalazł się tam przypadkowo. Działa on dokładnie tak samo jak w zwykłej arytmetyce dla liczb (np. $2 \le 5$).

$$\text{Problem } A \le \text{Problem } B$$

$$\Downarrow$$

$$\text{Trudność}(A) \le \text{Trudność}(B)$$

To oznacza, że problem $B$ stanowi **górne ograniczenie** dla trudności problemu $A$, a problem $A$ stanowi **dolne ograniczenie** dla trudności problemu $B$.

### Jak z tej jednej intuicji wynikają oba rodzaje dowodów?

Skoro $B$ jest "trudniejszy" niż $A$, to z tej prostej nierówności logicznie wynikają dwa kierunki dowodzenia, które do tej pory rozważaliśmy:

#### 1. Chcesz udowodnić, że Twój problem jest TRUDNY (NP-trudny, nierozstrzygalny)

- **Co robisz:** Skoro chcesz pokazać, że Twój problem jest potworem, to musisz go postawić po prawej stronie znaku większości ($B$). Jako $A$ bierzesz coś, o czym już wiesz, że jest potworem (np. 3-SAT lub Problem Stopu).
    
- **Nierówność:** $\text{Znany Potwór} \le \text{Twój Problem}$
    
- **Wniosek:** Skoro Twój problem jest _co najmniej tak trudny_ jak Znany Potwór, to Twój problem też jest potworem.
    

#### 2. Chcesz udowodnić, że Twój problem jest ŁATWY (w klasie P, w klasie NP, rozstrzygalny)

- **Co robisz:** Skoro chcesz pokazać, że Twój problem jest "grzeczny", musisz go postawić po lewej stronie znaku mniejszości ($A$). Jako $B$ bierzesz znany, grzeczny problem.
    
- **Nierówność:** $\text{Twój Problem} \le \text{Znany Łatwy Problem}$
    
- **Wniosek:** Skoro Twój problem jest _co najwyżej tak trudny_ jak coś, co umiemy łatwo rozwiązać, to Twój problem też jest łatwy.
    

### Podsumowanie
Zapamiętaj to jedno zdanie: **Redukcja to zawsze tłumaczenie problemu o mniejszej (lub znanej) złożoności na problem o większej (lub szukanej) złożoności.** Mając tę intuicję, kierunki redukcji na egzaminie z Języków, Automatów i Obliczeń masz już w małym palcu!








### 1. Klasa NP-zupełna ($\text{NP-complete}$)

Problemy polegające na szukaniu (istnieniu) tzw. "świadka" w czasie wielomianowym. Redukcje w tej klasie to redukcje wielomianowe ($\le_p$).

- **3-SAT (Spełnialność w 3-CNF):** Czy istnieje wartościowanie zmiennych, które spełnia formułę logiczną w postaci koniunkcyjnej, gdzie każda klauzula ma dokładnie 3 literały?
    
    - _Dlaczego warto:_ Jest to absolutny wół roboczy redukcji. Ze względu na sztywną strukturę (zawsze 3 literały), idealnie nadaje się do mapowania na trójki wierzchołków czy gadżety logiczne.
        
- **KLIKA (Clique) / ZBIÓR NIEZALEŻNY (Independent Set) / POKRYCIE WIERZCHOŁKOWE (Vertex Cover):** Tak zwana "Trójca Grafowa".
    
    - _Dlaczego warto:_ Każdy z tych problemów w czasie liniowym redukuje się do pozostałych dwóch. Jeśli zadanie dotyczy wyboru wierzchołków grafu z pewnymi ograniczeniami, niemal zawsze używasz jednego z nich.
	
	### 1. Klika (Clique)
	- **Definicja:** Podzbiór wierzchołków w grafie, w którym **każde dwa wierzchołki są ze sobą połączone krawędzią** (tworzą graf pełny).
	### 2. Zbiór Niezależny (Independent Set)
	- **Definicja:** Podzbiór wierzchołków, w którym **żadne dwa wierzchołki nie są połączone krawędzią**.
	### 3. Pokrycie Wierzchołkowe (Vertex Cover)
	- **Definicja:** Podzbiór wierzchołków o takiej własności, że **każda krawędź w grafie dotyka co najmniej jednego wierzchołka z tego podzbioru**.
	- **Intuicja:** Wyobraź sobie, że krawędzie to ulice, a wierzchołki to skrzyżowania. Chcesz postawić kamery monitoringu (lub strażników) na skrzyżowaniach tak, aby **każda ulica była obserwowana** (przynajmniej z jednego końca). Problem polega na znalezieniu jak najmniejszej liczby takich kamer.
	
	### Matematyczne pokrewieństwo
	Te trzy problemy są matematycznie niemal tym samym problemem w różnych przebraniach. Często wykorzystuje się to w zadaniach z udowadniania NP-trudności:
	1. **Dopełnienie:** Podzbiór $S$ jest Zbiorem Niezależnym w grafie $G$ wtedy i tylko wtedy, gdy $S$ jest Kliką w grafie dopełniającym $\overline{G}$ (czyli takim, w którym zamieniamy brak krawędzi na krawędź i odwrotnie).
	2. **Odwrotność (Zbiór Niezależny a Pokrycie Wierzchołkowe):** Jeśli w grafie o wierzchołkach $V$ znajdziesz Zbiór Niezależny $S$, to wszystkie **pozostałe** wierzchołki w grafie ($V \setminus S$) automatycznie tworzą Pokrycie Wierzchołkowe! Jeśli nikt z grupy $S$ nie trzyma się za ręce, to znaczy, że wszystkie „uściski dłoni” (krawędzie) w grafie musiały zaangażować kogoś z pozostałej części sali.
	
- **CYKL HAMILTONA / ŚCIEŻKA HAMILTONA:** Czy w grafie istnieje cykl/ścieżka, która odwiedza każdy wierzchołek dokładnie jeden raz?
    - _Dlaczego warto:_ Startowy problem dla wszystkich zadań typu "znajdź trasę", "ułóż elementy w odpowiednim porządku", "zaplanuj trasę kuriera" (redukuje się wprost do TSP – Problemu Komiwojażera).
        
- **SUMA PODZBIORU (Subset Sum) / PROBLEM PLECAKOWY:** Czy istnieje podzbiór danych liczb, który sumuje się dokładnie do wartości $T$?
    
    - _Dlaczego warto:_ Kopalnia do redukcji problemów arytmetycznych, finansowych, podziału zasobów na równe części czy planowania pojemności.
        

### 2. Klasa co-NP-zupełna ($\text{co-NP-complete}$)
- **TAUTOLOGIA (TAUT):** Czy dana formuła boolowska jest prawdziwa dla _każdego_ możliwego wartościowania zmiennych?
    - _Dlaczego warto:_ Podstawowy punkt startowy dla dowodów $\text{co-NP}$-trudności. To lustrzane odbicie SAT.
- **UNSAT:** Czy formuła boolowska _nie ma żadnego_ wartościowania spełniającego?
- **BRAK ŚCIEŻKI HAMILTONA / BRAK KLIKI:** Dopełnienia wszystkich standardowych problemów $\text{NP}$-zupełnych z automatu są $\text{co-NP}$-zupełne.

RE - REKRUENCYJNIE PRZELICZALNE, a więc też częściowo obliczalne na mocy twierdzenia.
### 4. Teoria Obliczalności (Redukcje m-karpia $\le_m$)

Do tych klas stosujesz maszyny Turinga (MT) i redukcje obliczalne.
#### 4a. RE-zupełne (Częściowo rozstrzygalne, ale nierozstrzygalne)
Można powiedzieć "TAK", jeśli rozwiązanie istnieje, ale maszyna zapętla się, gdy go nie ma.
- $A_{TM}$ **(Problem Akceptacji):** Czy MT akceptuje słowo $w$? (Twój główny budulec).
    
- $HALT_{TM}$ **(Problem Stopu):** Czy MT zatrzymuje się na słowie $w$?
    
- **PCP (Problem Odpowiedniości Posta / Post Correspondence Problem):** Posiadając zbiór klocków domino z napisami na górze i na dole, czy da się ułożyć z nich ciąg taki, że połączony napis górny jest identyczny z połączonym napisem dolnym?
    
    - _Dlaczego warto:_ **Tajna broń na egzaminy z JAO.** O ile redukcje z $A_{TM}$ są dobre do maszyn Turinga, o tyle PCP to jedyny rozsądny punkt startowy do udowadniania nierozstrzygalności **problemów dotyczących gramatyk bezkontekstowych**. Chcesz udowodnić, że problem "Czy przecięcie dwóch języków bezkontekstowych jest puste?" jest nierozstrzygalny? Redukujesz z PCP (przez budowę dwóch prostych gramatyk odpowiadających górze i dołowi klocków).
        

#### 4b. co-RE-zupełne (Nierozstrzygalne i nie w RE)

Problemy polegające na udowadnianiu powszechnej pustki lub całkowitego braku (dopełnienia RE-zupełnych).

- $E_{TM}$ **(Pustość języka MT):** Czy MT akceptuje pusty język ($L(M) = \emptyset$)?
    
    - _Dlaczego warto:_ To absolutnie klasyczny start dla dowodów $\text{co-RE}$-trudności (jak robiliśmy w poprzednich krokach z redukcją maszyny symulującej, która akceptuje wszystko lub nic).
        
- $\overline{A_{TM}}$ **(Dopełnienie Akceptacji):** Czy MT NIE akceptuje słowa $w$?
    

#### 4c. Poza RE i co-RE (Wysoka hierarchia)

Problemy potwornie trudne, których weryfikacja wymaga nieskończoności w obu kierunkach (np. klasa $\Pi_2$ lub wyżej). Nie da się ich częściowo rozstrzygnąć w żadną stronę.

- $EQ_{TM}$ **(Równoważność maszyn):** Czy dwie maszyny Turinga akceptują dokładnie ten sam język ($L(M_1) = L(M_2)$)?
    
    - _Dlaczego warto:_ Pokazanie, że dany problem pyta o globalną, strukturalną zgodność dwóch abstrakcyjnych mechanizmów obliczeniowych, zazwyczaj wrzuca go właśnie tu.
        
- $ALL_{TM}$ **(Uniwersalność języka MT):** Czy maszyna Turinga akceptuje każde możliwe słowo ($L(M) = \Sigma^*$)?
    
    - Uważa się, że to dopełnienie problemu pustości, ale uwaga: o ile stwierdzenie "język jest niepusty" wymaga znalezienia jednego słowa (w RE), o tyle powiedzenie "język to NIE jest $\Sigma^*$" wymaga znalezienia słowa, którego maszyna _nie akceptuje_ (a na słowach, których nie akceptuje, może się zapętlać!). Dlatego $ALL_{TM}$ wyskakuje poza zasięg klasycznych konstruktorów z pojedynczą nieskończonością.