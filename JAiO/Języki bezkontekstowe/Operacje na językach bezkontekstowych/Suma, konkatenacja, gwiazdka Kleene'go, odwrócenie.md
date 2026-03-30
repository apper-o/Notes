Niech $K$, $L$ będą językami bezkontekstowymi nad alfabetem $A$ oraz $\mathcal G, \mathcal H$ to gramatyki dla tych języków

Wynikiem poniższych operacji będzie język bezkontekstowy:
1. **Suma** $K \cup L$: Rozpatrujemy gramatykę $\mathcal G \cup \mathcal H$, w której dodajemy korzeń $S$ taki, że $S \to S_\mathcal G | S_\mathcal H$
2. **Konkatenacja** $K\cdot L$: Tak samo, tylko dodajemy $S \to S_\mathcal GS_\mathcal H$
3. **Gwiazdka Kleene'go** $K^*$: Tak samo, tylko dodajemy $S\to SS_\mathcal G$
4. **Odwrócenie** $K^R$: Wystarczy każdą produkcję $q \to w$ zamienić na $q\to w ^R$.

**Przykład.** Język $L = \{a^ib^j : i, j \ge 0, i \ne j\}$ jest bezkontekstowy. Wystarczy wykazać, że $L_1 = \{a^ib^j : i > j\}$ oraz $L_2 = \{a^ib^j : i < j\}$ są bezkontekstowe bo $L = L_1 \cup L_2$.