Ustalmy skończony alfabet $\Sigma$ oraz język $L \subseteq \Sigma^*$. Następujące warunki są równoważne
1. istnieje deterministyczna MT $\mathcal M_D$ taka, że$L(\mathcal M_D) = L$
2. istnieje niedeterministyczna MT $\mathcal M_N$ taka, że $L(\mathcal M_N) = L$

*Dowód.* 
$(1) \implies (2)$ wynika z tego, że $\mathcal M_D$ jest szczególnym przypadkiem niedeterministycznej MT.

$(2) \implies (1)$. Ustalmy niedeterministyczną MT $\mathcal M_N$ Skonstruujemy deterministyczną maszynę $\mathcal M_D$ równoważną językowo maszynie $\mathcal M_N$. Maszyna $\mathcal M_D$ na początku swojego działania zamienia wejściowe słowo $w$ na konfigurację początkową $c_0$ maszyny $\mathcal M_N$ na słowie $w$. 
Od tego momentu $\mathcal M_D$ będzie utrzymywać listę konfiguracji do rozważenia na swojej taśmie. W "nieskończonej pętli" czyta pierwszą konfigurację $c_i$ z listy, jeśli posiada ona stan końcowy, to $\mathcal M_D$ terminuje. W przeciwnym przypadku maszyna $\mathcal M_D$ rozważa wszystkie tranzycje, których może użyć maszyna $\mathcal M_N$ będąc w konfiguracji $c_i$. Dla każdej możliwej do użycia tranzycji dopisuje wynikową konfigurację na koniec przechowywanej listy. 
Opisana procedura przeszukuje wszerz drzewo osiągalnych konfiguracji maszyny $\mathcal M_N$, więc jeśli maszyna niedeterministyczna może zakończyć dwoje działanie na słowie $w$, to $\mathcal M_D$ też terminuje. W drugą stronę, jeśli $\mathcal M_D$ terminuje to musi istnieć terminujący bieg po słowie $w$ dla maszyny $\mathcal M_N$.

>[!warning] Ilość operacji
>Należy zwrócić uwagę na wykonywanie wykładniczo większej liczby kroków względem maszyny $\mathcal M_N$ przy przedstawionym sposobie symulowania działania taj maszyny. 
>
>Przykładowo wyobraźmy sobie, że nasza niedeterministyczna maszyna $\mathcal{M}_N$ w każdym kroku ma do wyboru tylko **2** możliwe opcje. Wówczas po $n$ krokach maszyna $\mathcal M_D$ będzie miała $2^n$ konfiguracji.

