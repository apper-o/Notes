Mój pomysł jest taki:

Kontruujemy maszynę, która jeśli zobaczy puste wejście to na taśmie wstawie 1 i akceptuje. Jest to przypadek dla n = 0. Formalnie będąc w konfiguracji $q_{init}$ maszyna wykonuje tranzycje do konfiguracji $1q_{acc}$ i akceptuje.

W przeciwnym razie, gdy n > 0 maszyna najpierw przechodzi do konfiguracji $Xq_{right} 1^{n-2}$, następnie idzie do konfiguracji aż $X1^{n-1}q_{right}$. W tym momencie głowica wskazuje na symobol blank. W miejsce tego symbolu wstawiamy $\#$ który pełni rolę separatora. Teraz za każdym razem wracamy do pierwszego symbolu 1, odnaczamy go jako x i podwajamy słowo za separatorem. Gdy nie napotkamy juz 1 to maszyna zamienia wszystkie X na blank i akceptuje.