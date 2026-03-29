
Niech $p_0\dots,p_k$ będą punktami przestrzeni afinicznej $H$. Następujące warunki są równoważne
1. $H = \text{af}(p_0,\dots , p_k)$
2. $T(H) = \lin(\overrightarrow{p_0p_1}, \dots, \overrightarrow{p_0p_k})$

*Dowód.* $(1) \implies (2)$. Z definicji przestrzeni afinicznej $H$ mamy dla każdego $q \in H$:
$$ T(H) = \{\overrightarrow{qp}: p \in H\}$$
    Jeśli $H = \text{af}(p_0,\dots,p_k)$ to biorąc $q = p_0$ otrzymujemy
    $$\begin{align*}
        T(H) &= \{\overrightarrow{p_0p}:p \in H\} \\ 
        &= \{\overrightarrow{p_0p}:p = a_0p_0+\dots + a_kp_k, \text{ dla } a_0+\dots +a_k =1\} \\
        &=\{0 + a_1\overrightarrow{p_0p_1} + \dots + a_n\overrightarrow{p_{0}p_n} : a_1,...,a_k \in k\} \\ 
        &= \lin(\overrightarrow{p_0p_1}, \dots, \overrightarrow{p_0p_k}\}
    \end{align*}
    $$
$(2) \implies (1)$.  Jeśli $T(H) = \lin(\overrightarrow{p_0p_1},\dots \overrightarrow{p_0p_k})$ to dla każdego $p\in H$ mamy
$$ \overrightarrow{p_0p} = a_1\overrightarrow{p_0p_1} + \dots + a_k\overrightarrow{p_0p_k}$$
Przyjmując $a_0=1-a_1-\ldots - a_k$ mamy     $$p = p_0 + \overrightarrow{p_0p} = (a_0+\ldots+a_k)p_0 + a_1(p_1-p_0) + \ldots +a_k(p_k-p_0)$$
co po uproszczeniu daje $p = a_0p_0 + \ldots+a_kp_k$, a zatem $p \in \text{af}(p_0,\ldots,p_k)$.
