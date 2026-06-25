Następujące warunki są równoważne.
(a) Macierze $A, B$ są podobne
(b) istnieje $\phi \in \End(K^n)$ oraz bazy $\mathcal A, \mathcal B$ przestrzeni $K^n$ takie, że $A = M(\phi)_\mathcal A^\mathcal A$ oraz $B = M(\phi) _ \mathcal B^\mathcal B$.

*Dowód.* $(a\Rightarrow b)$ Niech $A = M(\varphi)_{st} ^{st}$. Z podobieństwa wiemy, że $B = C^{-1}AC$. Skoro $C$ odwracalna to jej kolumny tworzą bazę przekształcenia. Zdefiniujmy $\mathcal B$ jako bazę $K^n$ złożoną z kolumn macierzy $C$. Wówczas $C = M(\id)_\mathcal B ^ {st}$. Mamy zatem $B = C^{-1}AC = M(\id)_{st}^\mathcal B \cdot M(\varphi)_{st}^{st} \cdot M(\id)_\mathcal B ^{st} = M(\varphi)_\mathcal B ^ \mathcal B$.

$(a\Leftarrow b)$ Mamy $B=M(\varphi)_\mathcal{B}^\mathcal{B}$ oraz $A=M(\varphi)_\mathcal{A}^\mathcal{A}$, a zatem $B = M(\id)_\mathcal A^\mathcal B \cdot A \cdot M(\id)_{\mathcal B}^\mathcal{A} = C^{-1}AC$.