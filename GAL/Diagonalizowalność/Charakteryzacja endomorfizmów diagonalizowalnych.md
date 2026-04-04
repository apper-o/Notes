Niech $a_1, \ldots, a_k$ będą parami różnymi wartościami własnymi $\varphi \in \text{End}(V)$. Wówczas
$$\dim V_{(a_1)} + \ldots + \dim V_{(a_k)} \le \dim V$$

W szczególności, jeśli $\dim V < \infty$ to następujące warunki są równoważne
1. $\varphi$ jest diagonalizowalny 
2. $\dim V_{(a_1)} + \ldots + \dim V_{(a_k)} = \dim V$

*Dowód.* Najpierw należy zauważyć, że biorąc zestaw wektorów liniowo niezależnych z różnych podprzestrzeni własnych otrzymamy układ liniowo niezależny. Faktycznie, rozważając równość
$$ (a_{11}\alpha_{11} + ... + a_{1m_1}\alpha_{1m_1}) + ... + (a_{k1}\alpha_{k1} + a_{km_k}\alpha_{km_k}) = 0$$
Możemy ją przepisać jako 
$$\beta_{1}+...+\beta_k = 0$$
Skoro są to wektory z różnych podprzestrzeni własnych to są one liniowo niezależne co za tym idzie $a_{i1},...,a{im_i} = 0$ dla $i = 1, ..., k$, czyli układ jest liniowo niezależny. 
\vspace{0.25cm}
Możemy teraz wnioskować, że jeśli sumując wymiary podprzestrzeni własnych $V_{a_i}$ dostaniemy wymiar $V$ to oznacza to, że możemy utworzyć bazę $V$ ze wszystkich wektorów z baz $V_{a_i}$, a przekształcenie w takiej bazie jest diagonalne. 
\vspace{0.25cm}
W drugą stronę mając $n_{i}$ wektorów w podprzestrzeni własnej $V_{a_i}$ otrzymujemy nierówność
$$ \dim V = n_1 + ...+n_k \leq \dim V_{a_1} + ... + \dim V_{a_k} \leq \dim V$$
a zatem prawdziwa jest równość $\dim V_{a_1} + ... + \dim V_{a_k} = \dim V$