### Funkcja mapująca litery na języki
Niech $L$ będzie językiem regularnym nad alfabetem $\Sigma$, a $f: \Sigma \to P(\Gamma^*)$ funkcją przypisującą literom alfabetu $\Sigma$ języki regularne nad alfabetem $\Gamma$. Wówczas język
$$f(L) = \bigcup_{a_1,\ldots,a_n \in L}f(a_1)\cdot f(a_2) \cdot \ldots \cdot f(a_n)$$
jest regularny.

*Dowód.* Konstruujemy wyrażenie regularne rozpoznające ten język. Niech $\mathcal E$ będzie wyrażeniem regularnym język $L$. Niech $L(\mathcal E_a) = f(a)$ oraz niech $\mathcal E_f$ będzie wyrażeniem powstającym w wyniku podstawienia w miejsce liter wyrażenia $\mathcal E$ odpowiadających im wyrażeń z rodziny $(\mathcal E_a)$. Można udowodnić indukcyjnie, że $\mathcal E_f$ generuje $f(L)$ (pokazując w bazie, że zbiór pusty, słowo puste i litera zachowują własność, a później wykazać dla operacji regularnych).

### Homomorfizm
**Definicja:** Funkcja $h : \Sigma^* \to \Gamma^*$ jest homomorfizmem, jeśli spełnia warunki:
1. $f(\eps) = \eps$
2. $\forall w,v \in \Sigma^*. \; f(w \cdot v) = f(w) \cdot f(v)$

Niech $h: \Sigma^* \to \Gamma^*$ będzie homomorfizmem. Jeśli $L \subseteq \Gamma^*$ jest językiem regularnym, to również $h^{-1}(L)$ jest językiem regularnym.

*Dowód.* Niech $\mathcal A$ będzie DFA rozpoznającym $L$. Skonstruujmy niedeterministyczny automat $\mathcal B$ biorąc $Q, \Sigma, I, F$ z automatu $\mathcal A$. Tranzycje automatu $\mathcal B$ tworzymy w następujący sposób:
* Jeżeli $\delta_\mathcal A(p, h(a)) = q$ to w $\mathcal B$ dodajemy tranzycję $p \overset{a}{\to} q$.
Automat $\mathcal B$ rozpoznaje $h^{-1}(L)$, bo można pokazać zawierania:
$(\subseteq)$ Jeśli $\mathcal B$ akceptuje $w = w_1\ldots w_n$ to $h(w) = h(w_1)\ldots h(w_n)$ jest akceptowane przez $\mathcal A$.
$(\supseteq)$ Jeśli słowo $w$ należy do $h^{-1}(L)$ to dla każdego jego podziału $w = h(v_1) \ldots h(v_n)$, któremu wprost odpowiada słowo $v_1 \ldots v_n$ istnieje w $\mathcal B$ bieg akceptujący po literach $v_1, \ldots, v_n$.

Zatem języki regularne są zamknięte na obrazy przy funkcjach homomorficznych. Fakt ten wynika z twierdzenia o funkcjach oraz o homomorfizmie.

### Iloraz lewostronny i prawostronny
Dla słów $w,v$ gdzie $w = c_1,\ldots c_k$ jest prefiksem $v =c_1 \ldots c_n$ definiujemy **iloraz lewostronny** słowa $v$ przez słowo $w$ jako
$$w^{-1}v = c_{k+1} \ldots c_n$$
Analogicznie, jeśli $w = c_{k+1} \ldots c_n$ jest sufiksem słowa $v = c_1\ldots c_n$ to **prawostronnym ilorazem** $v$ przez $w$ nazywamy
$$vw^{-1} = c_{k+1} \ldots c_n$$
Dla języków $L, K$ **ilorazem lewostronnym** języka $L$ przez $K$ nazywamy język:
$$K^{-1}L = \{w : \exists v. \; v \in K \wedge vw \in L\}$$
Odpowiednio **ilorazem prawostronnym** języka $L$ przez język $K$ jest:
$$LK^{-1} = \{w : \exists v. \; v \in K \wedge wv \in L\}$$
**Twierdzenie.** Niech $L, K\subseteq \Sigma^*$ będą językami regularnymi, wtedy języki $K^{-1}L$ oraz $LK^{-1}$ również są regularne.

*Dowód.*