Dla każdego języka regularnego $L$ istnieje stała $N$ taka, że dla każdego słowa $w \in L$ spełniającego $|w| > N$ istnieje podział $w = w_1w_2w_3$ spełniający:
1. $w_2 \ne \eps$
2. $|w_1w_2| \le N$
3. $w_1w_2^kw_3 \in L$ dla każdego $k \ge 0$.

![[Pasted image 20260515135808.png]]

*Dowód.* Niech $L$ będzie ustalonym językiem regularnym, $\mathcal A$ automatem rozpoznającym język $L$. Niech $N = |Q|$, gdzie $Q$ to zbiór stanów automatu $\mathcal A$. Rozważmy dowolne słowo $w \in L$ takie, że $|w| > N$ oraz bieg akceptujący $\pi$ idący po $w$. Automat $\mathcal A$ ma $N$ stanów, więc po co najwyżej $N$ tranzycjach w $\pi$ wystąpi pierwsze powtórzenie stanu.

Dokonajmy podziału $w$ za pomocą pierwszego powtórzenia stanu w $\pi$, czyli jeśli pierwsze powtórzenie wystąpiło na pozycjach $(i,j)$ to $w=w_1w_2w_3$ gdzie
$$w_1 = w[1\ldots i] \quad \quad w_2 = w[(i+1) \ldots j] \quad \quad w_3 = w[(j+1)\ldots |w|]$$
Mając taki podział widzimy, że $|w_1w_2| \le N$, $w_2 \ne \eps$ oraz możemy "pompować" pętle $w_2$ (można też ją usunąć, dlatego lemat dopuszcza $k=0$). $$\qed$$
>[!hint] Wielkość stałej
>Jeśli wiemy, że $0 < |L| <\infty$, to wystarczy wziąc za stałą $N$ wartość nie mniejszą od długości wszystkich słów należących do języka $L$, na przykład $N = \max_{w \in L} |w|$. 
### Wzmocnienie lematu o pompowaniu
Dla każdego języka regularnego $L$ istnieje stała $N$ taka, że dla każdego słowa $w \in L$ i każdego podziału $w = utv$ spełniającego $|t| > N$ istnieje podział $w = uxyzv$ taki, że
1. $y \ne \eps$
2. $|xy| \le N$
3. $\forall k \ge 0. \; uxy^kzv \in L$

Aby otrzymać standardową wersję lematu ze wzmocnionej wersji wystarczy przyjąć $u=v=\eps$ oraz $t=w$.