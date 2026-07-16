Niech $L \subseteq A^*$ jest bezkontekstowy. 

Istnieje taka stała $N\in \N$, że każde słowo $w$ takie, że $|w| \ge N$ posiada faktoryzację
$$ w = \text{prefix} \cdot \text{left} \cdot \text{infix} \cdot \text{right} \cdot \text{suffix} $$
o następujących własnościach
- słowo $\text{left} \cdot \text{right}$ jest niepuste
- słowo $\text{left} \cdot \text{infix} \cdot \text{right}$ ma długość co najwyżej $N$
- dla $k\ge0$ słowo $w_k =$ $\text{prefix} \cdot \text{left}^k \cdot \text{infix} \cdot \text{right}^k \cdot \text{suffix}$ należy do języka $L$

*Dowód.* Należy zauważyć, że jeśli gramatyka w każdym nieterminalu rozgałęzia się na maksymalnie $d$ nowych wierzchołków to wówczas  każde słowo o wielkości $d^K$, gdzie $K$  jest liczbą nieterminali musi być zbudowane na co najmniej $K$ poziomach.

Niech $w$ będzie słowem, takim że $|w|> d^K$. Na ścieżce generującej $w$ pewien nieterminal $q$ musiał się powtórzyć (zasada szufladkowa). Oznaczmy przez $q^{(1)}$ i $q^{(2)}$ kolejno pierwsze i drugie wystąpienie $q$. Możemy podzielić słowo $w$ na segmenty:
1. $prefix$ to, co powstało przed $q^{(1)}$ po lewej stronie.
2. $left$ - to, co jest wygenerowane przez $q^{(1)}$, ale przed $q^{(2)}$ .
3. $infix$ - to, co zostaje wygenerowane przez $q^{(2)}$.
4. $right$ - to, co jest wygenerowane przez $q^{(1)}$, ale po $q^{(2)}$.
5. $suffix$ - to, co wyrasta przed $q^{(1)}$ po prawej stronie.
Zatem $w = \text{prefix} \cdot \text{left} \cdot \text{infix} \cdot \text{right}\cdot \text{suffix}$.

Możemy teraz pompować słowo zamieniając wystąpienia $q^{(1)}$ i $q^{(2)}$
1. Podstawiając $q^{(2)}$ pod $q^{(1)}$ mamy $w = \text{prefix} \cdot \text{infix} \cdot \text{suffix}$
2. Podstawiając $q^{(1)}$ pod $q^{(2)}$ mamy $w = \text{prefix} \cdot \text{left}^2 \cdot \text{infix} \cdot \text{right}^2 \cdot \text{suffix}$
Analogicznie możemy $k-$razy podstawić $q^{(1)}$ pod $q^{(2)}$ otrzymując 
$$w = \text{prefix} \cdot \text{left}^k \cdot \text{infix} \cdot \text{right}^k \cdot \text{suffix}$$
![[LematOPompowaniu.png]]

### [[Other/Archive/JAiO/Języki bezkontekstowe/Twierdzenia/Lemat o pompowaniu/Przykłady|Przykłady]]

### [[Wzmocniony lemat o pompowaniu]]
