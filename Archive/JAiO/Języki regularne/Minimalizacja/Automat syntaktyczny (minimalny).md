Automat syntaktyczny (minimalny) języka $L \subseteq \Sigma^*$ to automat składający się z:
* alfabetu $\Sigma$
* zbioru stanów $Q = \Sigma^* | _{\sim L}$
* zbioru stanów początkowych $I = \{[\eps]_{\sim L}\}$
* zbioru stanów akceptujących $F = \{[w]_{\sim L} : w \in L\}$
* funkcji przejścia $\delta = \{[w]_{\sim L} \overset{a}{\to} [w \cdot a]_{\sim L} : a \in \Sigma, w \in \Sigma^*\}$

Standardowy automat syntaktyczny języka $L$ oznaczamy przez $\mathcal A_L$.
![[Pasted image 20260521210047.png]]

