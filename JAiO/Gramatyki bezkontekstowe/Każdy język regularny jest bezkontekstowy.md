**Lemat.** Każdy język regularny jest bezkontekstowy.

*Dowód*. Niech $\mathcal A$ będzie NFA nad $A$ o stanach $Q$ i stanie początkowym $q_0 \in Q$. Tworzymy gramatykę o:
- terminalach $A$
- nieterminalach $Q$
- symbolu startowym $q_0$
- produkcjach $p \to aq$ dla każdej tranzycji $p\overset a \to q$

Ta gramatyka rozpoznaje dokładnie język $L(\mathcal A)$, bo każdy bieg po słowie $a_1\ldots a_n$ wyznacza drzewo parsowania gramatyki $\mathcal G$ dla tego słowa (tak jak na rysunku).
![[Pasted image 20260327110300.png|center|370]]
