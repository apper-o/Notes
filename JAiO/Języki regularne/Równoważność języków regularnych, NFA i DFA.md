Dla każdego języka $L \subseteq \Sigma ^*$ następujące warunki są równoważne:
1. Istnieje NFA $\mathcal A$ taki, że $L(\mathcal A) = L$.
2. Istnieje zupełny DFA $\mathcal B$ takie, że $L(\mathcal B) = L$.
3. Istnieje wyrażenie regularne $\mathcal E$ takie, że $L(\mathcal E) = L$.

*Dowód.*
$(2) \implies (1)$ DFA to szczególny przypadek NFA.
$(1) \implies (2)$ Niech $\mathcal A = \langle \Sigma, Q, I, F, \delta \rangle$. Konstruujemy tak zwany automat potęgowy $\mathcal B$, w którym stanami będą podzbiory stanów automatu $\mathcal A$. Zdefiniujmy
$$\mathcal B = \langle \Sigma, Q_\mathcal B, I_\mathcal B, F_\mathcal B, \delta_\mathcal B \rangle$$
gdzie
* $Q_\mathcal B = P(Q)$
* $I_\mathcal B = \{I\}$
* $F_B = \{X : X \subseteq Q, X \cap F \ne \varnothing\}$
* $\delta_{\mathcal B}(X, a) = \{y : \exists x \in X. \; \exists t \in \delta. \; t=(x,a, y)\}$

Z definicji jest to DFA zupełny, bo $|I_\mathcal B| = 1$ oraz $\delta_\mathcal B$ jest funkcją. Wystarczy więc pokazać, że akceptuje te i tylko te słowa, dla których istnieje bieg akceptujący w $A$. Zauważmy jednak, że jeśli po słowie $w$ istnieje bieg akceptujący w $A$, to w $B$ możemy w kolejnych zbiorach będących stanami na ścieżce $\delta_B(I, w)$ wskazać stany z biegu akceptującego $w$ w $A$, więc stan $\delta_B(I, w)$ na pewno spełnia $\delta_B(I, w) \cap F \neq \emptyset$, czyli $B$ akceptuje słowo $w$. 

Implikacja odwrotna również zachodzi. Jeśli $\delta_B(I, w) \in F_B$, to wystarczy wybrać stan akceptujący automatu $A$ zawarty w $\delta_B(I, w)$, a następnie odtwarzać „idąc w tył” dowolną ścieżkę do tego stanu. Wprost z definicji automatu jest to możliwe, a gdy dojdziemy do początku, znajdziemy się w jakimś elemencie $I$, więc $A$ akceptuje słowo $w$. Uzyskaliśmy więc $L(B) = L(A)$.

![[Pasted image 20260509190127.png]]
*Przykładowa konstrukcja automatu potęgowego.*

$(1) \implies (3)$. Ustalmy alfabet $\Sigma$. Przeprowadzimy dowód indukcyjny ze względu na $|\delta|$ – liczbę tranzycji. 

**Baza indukcyjna:** $\delta = \emptyset$, język automatu jest więc równy $\emptyset$ lub $\{\varepsilon\}$; wyrażenia regularne dla tych przypadków to odpowiednio: $\emptyset$ oraz $\varepsilon$. Wystarczy więc wykonać krok indukcyjny.

**Krok indukcyjny:** Załóżmy, że dla każdego automatu niedeterministycznego $A$ o co najwyżej $n$ tranzycjach potrafimy skonstruować wyrażenie regularne rozpoznające $L(A)$. Należy pokazać, że dla dowolnego automatu posiadającego dokładnie $n + 1$ tranzycji również jesteśmy w stanie wskazać takie wyrażenie. 

Ustalmy NFA $A$ o $n+1$ tranzycjach oraz dowolną tranzycję $t = (p, a, q) \in \delta_A$. Zauważmy, że każdy bieg akceptujący w tym automacie albo:
* Przypadek 1: nie używa tranzycji $t$,
* Przypadek 2: używa jej $m \geqslant 1$ razy i jest postaci $\pi_1 \pi_2 \dots \pi_3$, gdzie $\pi_1$ jest fragmentem biegu do pierwszego użycia $t$, natomiast $\pi_3$ jest fragmentem po ostatnim użyciu $t$. Ponadto $\pi_1$ prowadzi z pewnego stanu $q_{init} \in I$ do $p$, a $\pi_3$ prowadzi z $q$ do jakiegoś stanu akceptującego $q_f \in F$. 
![[Pasted image 20260509192024.png]]
Dla biegów, które nie używają $t$, możemy z założenia indukcyjnego otrzymać wyrażenie generujące równoważny język – niech więc $\mathcal E$ będzie wyrażeniem rozpoznającym język automatu $A$ z usuniętą tranzycją $t$ (co rozwiązuje przypadek 1). Niech $\mathcal E_1, \mathcal E_3$ będą wyrażeniami rozpoznającymi języki $A$ bez $t$ z odpowiednio zmodyfikowanymi zbiorami $I, F$:
* dla $\mathcal E_1$ pozostawiamy zbiór $I$, a przyjmujemy $F = \{p\}$,
* dla $\mathcal E_3$ przyjmujemy $I = \{q\}$, a zbiór $F$ pozostawiamy bez zmian.
Zdefiniujmy $\mathcal E_2$ jako wyrażenie dla $A$ bez tranzycji $t$, z $I = \{q\}$ oraz $F = \{p\}$. Otrzymujemy, że biegi z przypadku 2 akceptują dokładnie słowa postaci $\mathcal E_1 a (\mathcal E_2 a)^{m-1} \mathcal E_3$. W ogólności, po zsumowaniu obu przypadków, otrzymujemy:
$$ \mathcal E + \mathcal E_1 a (\mathcal E_2 a)^* \mathcal E_3 $$
Jest to szukane wyrażenie, co kończy dowód.

$(3) \implies (1)$. W tym przypadku również stosujemy indukcję - tym razem po strukturze wyrażenia. Ustalmy alfabet $\Sigma$. Dla wyrażeń $\varnothing, \eps, a\in \Sigma$ wystarczy rozważyć odpowiednie automaty:
![[Pasted image 20260509192433.png]]
co stanowi bazę indukcyjną. Pozostaje udowodnić, że dla ustalonych wyrażeń regularnych $\mathcal {E, F}$ oraz automatów $\mathcal {A_E, A_F}$ spełniających $L(\mathcal E) = L(\mathcal{A_E})$, $L(\mathcal F) = L(\mathcal{A_F})$ istnieje konstrukcja automatów rozpoznających języki wyrażeń: $\mathcal E^*, \mathcal{EF}, \mathcal {E}+\mathcal{F}$.

$