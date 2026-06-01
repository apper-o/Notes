### Gramatyka kontekstowa
Gramatyka $\mathcal{G} = (A, N, S, P)$ jest kontekstowa, jeśli jej produkcje są postaci:
$$uXv \longrightarrow uwv$$
Gdzie $X \in N$ jest symbolem nieterminalnym, $u, v, w \in (A \cup N)^*$, przy czym $w \neq \epsilon$ oraz $S \notin uwv$ (dopuszcza się startową produkcję $S \longrightarrow \epsilon$, o ile $S$ nie pojawia się po prawej stronie żadnej produkcji).
### Gramatyka monotoniczna
Gramatyka jest monotoniczna, jeśli każda jej produkcja ma postać:
$$v \longrightarrow w, \quad \text{gdzie } |v| \le |w| \text{ oraz } S \notin w \text{ (z wyjątkiem } S \longrightarrow \epsilon \text{)}$$
### Twierdzenie o równoważności gramatyk
$$\text{Gramatyki kontekstowe} = \text{Gramatyki monotoniczne}$$
> [!INFO] Info 
> - W gramatyce _kontekstowej_ modyfikujesz **tylko jeden** nieterminal $X$ w otoczeniu niezmiennych $u$ oraz $v$. W gramatyce _monotonicznej_ możesz modyfikować **całe bloki** symboli jednocześnie (np. $AB \to CDE$), pod jedynym warunkiem, że prawa strona nie jest krótsza niż lewa.
> - Język $\{a^n b^n c^n\}$ jest kontekstowy. Najłatwiej udowodnić to, pisząc prostą gramatykę _monotoniczną_, a nie _kontekstową_, korzystając z powyższego twierdzenia o równoważności.
> - **Warunek $w \neq \epsilon$:** Gwarantuje, że nie można "skracać" ani "mazać" słów w trakcie derywacji. Długość formy zdaniowej monotonicznie rośnie, co pozwala LBA na rozstrzyganie problemu słowa.
### Model automatowy: Maszyny Liniowo Ograniczone (LBA)
Niedeterministyczna maszyna Turinga jest liniowo ograniczona (ang. _Linear Bounded Automaton_ – LBA), jeżeli jej głowica nigdy nie zapisuje pozycji taśmy zajętych przez symbol pusty $\mathbb{B}$ ograniczający słowo wejściowe. Zabronione są przejścia nadpisujące barierę:
$$(q, \mathbb{B}, q', a, \times), \quad \text{dla } a \neq \mathbb{B}$$
### Twierdzenie o równoważności modeli
Klasa języków generowanych przez gramatyki monotoniczne (kontekstowe) odpowiada dokładnie klasie języków akceptowanych przez niedeterministyczne maszyny liniowo ograniczone (LBA).
$$\text{Języki Kontekstowe} = \text{NSPACE}(n)$$
> [!INFO] Info
> - **Pamięć to dokładnie $n$:** Maszyna LBA dostaje na starcie słowo o długości $n$ zamknięte w "kapsule" pomiędzy dwoma strażnikami $\mathbb{B}$. Pamięć robocza maszyny to **dokładnie taśmy o długości wejścia**. Maszyna nie może dokupić ani jednej nowej komórki pamięci, może jedynie modyfikować to, co dostała.
> - **Dlaczego akurat $\text{NSPACE}(n)$?** Ponieważ skończony alfabet roboczy $\Gamma$ pozwala zakodować wielokrotność długości taśmy (np. jeśli LBA potrzebuje pamięci $3n$, to zwiększamy alfabet roboczy, kompresując 3 symbole w jedną komórkę). Dlatego asymptotycznie liniowe ograniczenie pamięci sprowadza się dokładnie do fizycznej długości słowa wejściowego.
### Złożoność obliczeniowa i rozstrzygalność Typu 1
- **Problem słowa:** Rozstrzygnięcie, czy słowo $w$ należy do języka kontekstowego $L(\mathcal{G})$, jest $\text{PSPACE}$-zupełne.
- **Problem stopu dla LBA:** Jest $\text{PSPACE}$-zupełne.
- **Problem pustości języka:** Dla języków kontekstowych problem sprawdzenia, czy $L(\mathcal{G}) = \emptyset$, jest **nierozstrzygalny**. Dowód przeprowadza się przez redukcję z problemu PCP (odpowiedniości Posta) lub problemu stopu Maszyny Turinga.

> [!INFO] **Co się przydaje? (Komentarz egzaminacyjny)**
> 
> - **Problem słowa JEST rozstrzygalny:** W przeciwieństwie do Typu 0, dla gramatyk kontekstowych potrafimy odpowiedzieć na pytanie "czy słowo $w$ należy do języka". Skoro długość słowa w derywacji nigdy nie maleje, liczba możliwych konfiguracji LBA dla słowa o długości $n$ jest skończona (wynosi $2^{O(n)}$). Jeśli maszyna wykona więcej kroków – zapętliła się. Zatem algorytm zawsze potrafi się zatrzymać i podać werdykt.
>     
> - **Asymetria pustości:** Pamiętaj o paradoksie: potrafimy sprawdzić, czy _konkretne_ słowo należy do języka kontekstowego (problem słowa), ale nie istnieje algorytm, który potrafi sprawdzić, czy język kontekstowy zawiera _jakiekolwiek_ słowo (problem pustości).
>     
## Zbiorcza Hierarchia Chomsky'ego (Uporządkowana)

|**Typ**|**Klasa języków**|**Model automatu**|**Postać gramatyki**|**Klasa złożoności**|
|---|---|---|---|---|
|**Typ 0**|Częściowo rozstrzygalne|Maszyna Turinga (TM)|Dowolne produkcje ($v \to w$, gdzie $v \in (A \cup N)^+$)|$\text{RE}$ (brak górnych ograniczeń czasowych)|
|**Typ 1**|Kontekstowe|Maszyna liniowo ograniczona (LBA)|Monotoniczne ($|v|
|**Typ 2**|Bezkontekstowe|Automat ze stosem (PDA)|Bezkontekstowe ($X \to w$, gdzie $X \in N$)|$\text{P}$ (Algorytm CYK działa w czasie $O(n^3)$)|
|**Typ 3**|Regularne|Automat skończony (DFA/NFA)|Regularne ($X \to aY$ lub $X \to a$, gdzie $a \in A$)|$\text{NSPACE}(1) = \text{DSPACE}(1)$|

> [!INFO] **Dlaczego ta tabela jest niezbędna w notatkach?**
> 
> Tabela to Twoja "mapa drogowa" na egzaminie. Pozwala błyskawicznie kojarzyć relacje inkluzji ($\text{Typ 3} \subset \text{Typ 2} \subset \text{Typ 1} \subset \text{Typ 0}$). Pokazuje również drastyczny skok złożoności: przejście z Typu 2 do Typu 1 to przejście z łatwej klasy wielomianowej ($\text{P}$) do bardzo trudnej klasy problemów trudniejszych niż $\text{NP}$ ($\text{PSPACE}$).