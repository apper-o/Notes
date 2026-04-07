Niech $H$ będzie niepustym podzbiorem $V$ nad $K$.

Następujące warunki są równoważne. 
1. $H$ jest zamknięty ze względu na kombinacje afiniczne
2. $H$ jest warstwą podprzestrzeni przestrzeni $V$
3. $H$ jest przestrzenią afiniczną

*Dowód.* $(2.) \iff (3.)$ wynika z definicji. 
$(1.) \implies (2.)$ Załóżmy, że $H$ jest zamknięty ze względu na kombinacje afiniczne. Niech $p_0 \in H$, zdefiniujmy $W=\{\overrightarrow{p_0p} : p \in H\}$. Żeby udowodnić, że $H$ jest warstwą $V$ należy wykazać, że $W$ jest podprzestrzenią $V$. 

Weźmy $\alpha_1, \alpha_2\in W$ takie, że $\alpha_1 = \overrightarrow{p_0p1}$ oraz $\alpha_2 = \overrightarrow{p_0p_2}$ dla pewnych $p_1, p_2 \in H$. Niech $a_1, a_2\in K$ takie, ze $a_0 = 1 - a_1 - a_2$. Skoro $H$ jest zamknięty na kombinacje afiniczne to
$$ p = a_0p_0 + a_1p_1 + a_2p_2 \in H$$
a zatem $\overrightarrow{p_op}\in W$. Z drugiej strony wnioskujemy, że $\overrightarrow{p_0p} = a_1\overrightarrow{p_0p_1} + a_2\overrightarrow{p_0p_2} = a_1\alpha_1 + a_2\alpha_2 \in W$. Wobec dowolności $a_1, a_2, \alpha_1, \alpha_2$ wnioskujemy, że $W$ zamknięty na kombinacje liniowe, a więc jest podprzestrzenią $V$, a zatem $H$ jest warstwą $V$. 

$(2) \implies (1)$. Niech $H = q + W$ dla $q \in V$ oraz $W \subseteq V$. Wybierzmy dowolną kombinację afiniczną wektorów $p_0, \ldots, p_k \in H$. Wówczas $p_i = q+\alpha_i$ dla $\alpha_i \in W$, a zatem:
$$\Sum_{i=0}^k a_ip_i = \Sum_{i=0}^ka_i(q+\alpha_i) = \Sum_{i=0}^k a_iq + \Sum_{i=0}^k a_i\alpha_i = q + \gamma$$
gdzie $\gamma \in W$, a zatem $q + \gamma \in q + W = H$, czyli $H$ zamknięte na kombinacje afiniczne. 