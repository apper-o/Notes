Niech $L\subseteq \Sigma^*$. Następujące warunki są równoważne
1. Istnieje gramatyka bezkontekstowa $\mathcal G$ taka, że $L(\mathcal G) = L$
2. Istnieje $PDA$ $\mathcal A$ taki, że $L(\mathcal A) = L$

*Dowód.* 
$(1) \implies (2)$ Najpierw przekształcamy $\mathcal G$ do [[Postać normalna Chomskyego|postaci normalnej Chomskyego]] z ewentualnymi produkcjami $X \to \eps$.

Tworzymy automat $\mathcal A$ równoważny gramatyce $\mathcal G$, który akceptuje przez pusty stos i ma tylko jeden stan:
* jako symbol $\#$ wybieramy symbol startowy $S$ gramatyki $\mathcal G$
* dla każdej produkcji $X \to \eps$ tworzymy tranzycję $(\text{pop}(X),\eps)$
* dla każdej produkcji $X \to a$ tworzymy tranzycję $(\text{pop}(X), a)$
* dla produkcji $X \to X_1X_2$ tworzymy tranzycję $\text{pop}(X), \eps, X_1X_2)$

Powstały automat odtwarza dokładnie wyprowadzenie za pomocą drzewa parsowania, ponieważ o stosie możemy myśleć w ten sposób, że jeśli posiadamy symbole $X_1, X_2, ... X_k$ to najpierw musimy skończyć przetwarzanie $X_1$ dostając wygenerowane słowo $w_1$, następnie przetwarzamy $X_2$ dostając $w_2$, przetwarzamy po kolei wszystkie symbole ze stosu dostając na końcu słowo $w_1w_2 \ldots w_k$.

$(2) \implies (1)$ Przekształcamy PDA $\mathcal A$ do automatu akceptującego przez stos o dokładnie jednym stanie.

Zauważmy, że każdą tranzycję postaci $(\text{pop}(X), a, \text{push}(\gamma))$ można zastąpić tranzycjami
$$(\text{pop}(X), \eps, \text{push}(\gamma P_a)) \quad \quad (\text{pop}(P_a), a)$$
Możemy teraz symulować działanie automatu gramatyką bezkontekstową o produkcjach postaci
$$X \to a \quad \quad X \to \eps \quad \quad X \to X_1 \ldots X_k$$
$$\qed$$
