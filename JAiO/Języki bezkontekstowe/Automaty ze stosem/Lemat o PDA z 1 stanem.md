Niech $\mathcal A$ będzie PDA akceptującym przez stany. 

Istnieje równoważny mu językowo jednostanowy PDA $\mathcal B$ akceptujący przez pusty stos.

*Dowód.* Najpierw zamieniamy $\mathcal A$ na równoważny PDA $\mathcal A'$ akceptujący przez pusty stos (algorytm opisany w [[Automaty ze stosem akceptujące przez pusty stos]]). 

Aby skonstruować $\mathcal B$ musimy pamiętać informację o stanach na stosie. W tym celu zmieniamy alfabet stosowy. Literami nowego alfabetu są trójki
$$(p, X, q) \in Q \times \Gamma \times Q$$
gdzie $Q$ to zbiór stanów, a $\Gamma$ to alfabet stosowy automatu $\mathcal A$.

Dla każdej tranzycji $(p, Z, a, \gamma, q)$ automatu $\mathcal A$ dodajemy do $\mathcal B$ tranzycje wedle przypadków:
* Jeśli $\gamma = \eps$ dodajemy tranzycje $$(a, [p, Z, q], \eps)$$
* Gdy $\gamma = X$ dla $X \in \Gamma$ dodajemy dla każdego $b\in Q$ tranzycje $$(a, [p, Z, b], [q, X, b])$$ (musimy zgadywać w jakim stanie automat $\mathcal A$ kończy po wczytaniu symbolu $X$)
* Dla $\gamma = X_1\ldots X_m$ dodajemy dla każdych $b_1, \ldots b_m \in Q$ tranzycje $$(a, [p,Z, b_m], [q,X_1,b_1][b_1,X_2,b_2]\ldots[b_{m-1}X_mb_m])$$
Warto zauważyć, że w zapisie tranzycji w $\mathcal B$ zostały pomięte informacje o stanie, bo automat ten ma tylko 1 stan. Dlatego tranzycje są postaci $$(\text{symbol wczytany},\text{symbol zdejmowany ze stosu}, \text{symbole wrzucane na stos})$$
