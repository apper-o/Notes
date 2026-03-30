Jeśli język $L \subseteq A^*$ jest bezkontekstowy, a język $R \subseteq A^*$ jest regularny to język $L \cap R$ jest bezkontekstowy.

*Dowód 1.* Niech $\mathcal A$ będzie automatem niedeterministycznym rozpoznającym $R$, a $\mathcal G$ będzie gramatyką generującą język $L$. Załóżmy, że produkcje w $\mathcal G$ są postaci $X \to X_1\ldots X_k$ lub $X\to a$, gdzie $X, X_1,\ldots X_k$ to nieterminale oraz $a \in A \cup \{\eps\}$.

Zdefiniujmy gramatykę $\mathcal H$ w następujący sposób.
- nieterminale to trójki $(p, X, q)$, gdzie $X$ to nieterminal w $\mathcal G$, a $p, q$ są stanami automatu $\mathcal A$.
- produkcje są postaci 
 $$(p, X,q) \to (q_0, X_1, q_1)(q_1,X_2,q_2) \ldots (q_{k-1},X_k,q_k)$$ dla każdej produkcji $X\to X_1\ldots X_k$ oraz stanów $q_0, \ldots q_k$ takich, że $q_0 = p$ oraz $q_k = q$. Dodatkowo są produkcje 
$$(p,X,q) \to a$$
dla $a \in A \cup \{\eps\}$ takiego, że $X \to a$ jest produkcją oraz $p \to q$ jest tranzycją po literze $a$ lub $p = q$ jeśli $a = \eps$.

Następujące warunki są równoważne:
1. Słowo $w$ można wygenerować z nieterminala $(p, X, q)$ w gramatyce $\mathcal H$
2. Słowo $w$ można wygenerować z nieterminala $X$ w gramatyce $\mathcal G$ oraz automat $\mathcal A$ ma bieg ze stanu $p$ do stanu $q$ po słowie $w$.

$(1.) \implies (2.)$ Indukcja po rozmiarze drzewa wyprowadzenia. 

W bazie indukcji rozważamy drzewa, gdzie każde dziecko korzenia jest liściem. Z definicji gramatyki $\mathcal H$ teza jest prawdziwa, bo w korzeniu $\mathcal H$ znajduje się symbol $(p, X, q)$, a w liściu $a \in A \cup \{\eps\}$ taki, że $X \to a$ jest produkcją gramatyki $\mathcal G$, a automat $\mathcal A$ ma tranzycję ze stanu $p$ do stanu $q$ po literze $a$ (ewentualnie $\eps$).

W kroku indukcyjnym dzielimy drzewo na poddrzewa zaczepione w sąsiadach korzenia. Skoro tez jest prawdziwa dla takich poddrzew to po złączeniu wyniku teza nadal będzie prawdziwa.

Z równoważności wynika, że $w \in L \cap R \iff w$ można wygenerować z pewnego nieterminala $(p, S, q)$ gramatyki $\mathcal H$, gdzie $S$ to symbol startowy $\mathcal G$, $p$ to stan początkowy, a $q$ to stan akceptujący $\mathcal A$.