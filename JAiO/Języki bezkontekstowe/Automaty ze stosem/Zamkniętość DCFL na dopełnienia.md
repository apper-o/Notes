Klasa DCFL jest zamknięta na dopełnienia.

*Dowód.* Niech $\mathcal A$ będzie zupełnym DPDA. Niech $\mathcal B$ będzie automatem powstałym z $\mathcal A$ przez zamianę zbioru stanów akceptujących na zbiór $Q_\mathcal A \setminus F_\mathcal A$. Z faktu, że w automacie $\mathcal A$ istnieje dokładnie jedne bieg po każdym słowie wynika, że $L(\mathcal B) = \Sigma^* \setminus L(\mathcal A)$.