2-taśmowa Maszyna Turinga $\mathcal M$ jest **enumatorem** języka $L\subseteq \Sigma^*$, jeśli spełnia następujące warunki uruchomiona na słowie pustym:
* głowica taśmy wyjściowej $\mathcal M$ nigdy się nie cofa (nie przemieszczamy się w lewo)
* maszyna $\mathcal M$ wypisuje wszystkie słowa $w \in L$ na taśmę wyjściową (oddzielając je specjalnym symbolem $\#$). Maszyna $\mathcal M$ musi wypisywać na taśmę wyjściową w taki sposób, że dla każdego $w\in L$ słowo $\#w\#$ kiedyś zostanie wypisane na taśmę oraz dla każdego słowa $v$ niezawierającego znaku $\#$ takiego, że na taśmie pojawi się $\#v\#$ zachodzi $v \in L$.

O językach posiadających enumerator mówimy, że są **rekurencyjnie przeliczalne**.