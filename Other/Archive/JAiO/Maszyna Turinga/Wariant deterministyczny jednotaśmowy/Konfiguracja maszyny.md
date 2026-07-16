Konfiguracja maszyny składa się z 
* stanu $q \in Q$
* pozycji głowicy $n \in \N$
* nieskończonego słowa $w \in \Gamma^\omega$ napisanego na taśmie, którego tylko skończona ilość liter jest różna od $\_$ (tę część można utożsamiać z najkrótszym słowem skończonym będącym prefiksem $w$ zawierającym wszystkie pozycje słowa $w$ różne od $\_$) 

Konfigurację oznaczamy przez $[q, n, w]$. Konfiguracja jest **początkowa** jeśli $q = q_{init}$, natomiast jeśli $q= q_f$ to konfiguracja jest **końcowa**. Tranzycje wykonywane są zgodnie z funkcją przejścia, jeżeli $\delta$ pozwala przejść z konfiguracji $[q,n,w]$ do $[p,n',w']$ to piszemy
$$[q,n,w] \to [p,n',w']$$

