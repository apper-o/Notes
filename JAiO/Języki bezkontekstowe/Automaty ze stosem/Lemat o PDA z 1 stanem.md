Niech $\mathcal A$ będzie PDA akceptującym przez stany. 

Istnieje równoważny mu językowo jednostanowy PDA $\mathcal B$ akceptujący przez stos.

*Dowód.* Najpierw zamieniamy $\mathcal A$ na równoważny PDA $\mathcal A'$ akceptujący przez stos (algorytm opisany w [[Automaty ze stosem akceptujące przez pusty stos]]). 

Aby skonstruować $\mathcal B$ musimy pamiętać informację o stanach na stosie. W tym celu zmieniamy alfabet stosowy. Literami nowego alfabetu są trójki
$$(p, X, q) \in Q \times \Gamma \times Q$$
gdzie $Q$ to zbiór stanów, a $\Gamma$ to alfabet stosowy automatu $\mathcal A$.

Dla każdej tranzycji $(p, Z, a, \gamma, q)$ automatu $\mathcal A$ dodajemy do $\mathcal B$ traznycje wedle przypadków:
* Jeśli $\gamma = \eps$ dodajemy $(a, [p, Z, q], \eps)$