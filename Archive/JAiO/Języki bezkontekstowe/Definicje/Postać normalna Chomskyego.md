Gramatyka jest w **postaci normalnej Chomskyego** (*CNF - Chomsky Normal Form*), gdy każda jej produkcja jest postaci
$$X \to a \quad \quad X\to X_1X_2 \quad \quad S \to \eps$$
gdzie $a\in \Sigma$, $X_1,X_n \in N, X_1\ne S \ne X_2$.

We wzorze $X$ jest dowolnym nieterminalem - a więc też można podstawić $S$ (dlatego taka postać ma sens).

>[!abstract] Lemat
>Niech $\mathcal G$ będzie gramatyką bezkontekstową. Wówczas istnieje równoważna $\mathcal G$ gramatyka $\mathcal G'$ będąca w postaci normalnej Chomskyego.

*Dowód.* Konstrukcję gramatyki $\mathcal G'$ przeprowadzamy w $4$ krokach.
1. Jeśli nieterminal $S$ występuje po prawej stronie jakiejkolwiek produkcji to zamieniamy wszystkie wystąpienia $S$ na $S'$ (również te po lewej stronie) i tworzymy produkcję $S \to S'$.
2. Usuwamy produkcje typu $X\to \eps$ dla $X \ne S$. 
	1. Najpierw obliczamy zbiór nieterminali, które wyprowadzają słowo $\eps$. 
	2. Jeśli $\eps \in L(\mathcal G)$ to dodajemy produkcję $S \to \eps$. 
	3. Dla produkcji $C \to aBb$, gdzie z $B$ możemy otrzymać tylko $\eps$ tworzymy nową produkcję $C\to ab$, a następnie usuwamy $B$.
3. Jeśli gramatyka ma produkcje $X\to Y$ to usuwamy tą produkcje i zamieniamy wszystkie produkcje z $X$ po lewej stronie na produkcje z $Y$ po lewej stronie.
4. Dla każdej litery $a\in \Sigma$ tworzymy nieterminal $X_a$ posiadający tylko jedną produkcję $X_a \to a$.
Przekształciliśmy gramatykę $\mathcal G$ do takiej, która zawiera tylko produkcje typów:
$$X \to a \quad \quad X \to X_1\ldots X_k \quad \quad S \to \eps$$
Teraz wystarczy zmodyfikować tranzycje typu $X\to X_1\ldots X_k$ tak, aby zmniejszyć ilość nieterminali w produkcji. Możemy w tym celu dodać nieterminal taki, że 
$$Y \to X_1X_2 \quad \quad X \to YX_2\ldots X_k$$
Postępujemy tak, dopóki nie zostaną tylko 2 nieterminale w produkcji.
$$\tag*{$\square$}$$