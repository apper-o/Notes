Algorytm całkowania funkcji wymiernych oparty jest na następującym twierdzeniu.

Każda funkcja wymierna $W(x) = P(x)/ Q(x)$ jest sumą pewnego wielomianu oraz skończonej liczby [[Ułamki proste pierwszego rodzaju|ułamków prostych pierwszego]] i [[Ułamki proste drugiego rodzaju|drugiego]] rodzaju. Mianowniki tych ułamków prostych są dzielnikami wielomianu $Q$.

#### Dowód. 
**Krok 1: Sprowadzenie do ułamka właściwego**
Wykonując dzielenie wielomianu $P$ przez $Q$ z resztą, możemy zapisać $W(x) = P_1(x) + \frac{P_2(x)}{Q(x)}$, gdzie $\deg P_2 < \deg Q$. Wielomian $P_1$ stanowi pierwszą część naszej tezy. Wystarczy więc udowodnić twierdzenie dla ułamka $\frac{P(x)}{Q(x)}$ przy założeniu, że $\deg P < \deg Q$.

**Krok 2: Rozkład na czynniki względnie pierwsze**
Na mocy [[Algorytm Euklidesa dla wielomianów|algorytmu Euklidesa dla wielomianów]] wiemy, że dla dowolnych wielomianów $Q_1, Q_2$, które są względnie pierwsze istnieją wielomiany $V_1, V_2$ o współczynnikach z $\R$ takie, że $V_1(x)Q_1(x) + V_2(x)Q_2(x) =1$ dla każdego $x \in \R$. 

Niech $Q = Q_1Q_2$, gdzie $Q_1, Q_2$ względnie pierwsze. Dobieramy $V_1, V_2$ i otrzymujemy
$$\frac P Q = \frac {P(V_1Q_1 + V_2Q_2)}{Q_1Q_2} = \frac{PV_1}{Q_2} + \frac{PV_2}{Q_1}$$

W ten sposób rozbiliśmy ułamek na dwa ułamki o mianownikach $Q_1$ i $Q_2$. Ponieważ liczniki $P V_1$ i $P V_2$ mogą mieć wyższy stopień niż ich mianowniki, w każdym z nich ponownie wykonujemy dzielenie z resztą (wynikowe wielomiany "uciekają" na zewnątrz i redukują się do zera, bo wyjściowy ułamek był właściwy).

Procedurę tę powtarzamy indukcyjnie tak długo, aż mianowniki każdego z ułamków będą potęgami wielomianów nierozkładalnych, czyli będą miały postać $M(x) = (x-a)^k$ lub $M(x) = (x^2+bx+c)^m$.

**Krok 3: Ostateczne formowanie ułamków prostych**
Otrzymaliśmy ułamki postaci $\frac{L(x)}{S(x)^k}$, gdzie $S(x)$ jest nierozkładalne ($\deg S = 1$ lub $\deg S = 2$), a $\deg L < \deg(S^k)$.

Aby otrzymać docelowe ułamki proste, dzielimy wielomian $L(x)$ przez $S(x)$ z resztą:
$$L(x) = M_1(x)S(x) + R_0(x)$$
gdzie $\deg R_0 < \deg S$.

Wielomian $M_1(x)$ dzielimy ponownie przez $S(x)$, i tak dalej, rozwijając licznik według potęg wielomianu $S(x)$:
$$L(x) = R_{k-1}(x)S(x)^{k-1} + \dots + R_1(x)S(x) + R_0(x)$$
Podstawiając ten rozkład do naszego ułamka i rozbijając go na sumę, otrzymujemy:
$$\frac{L(x)}{S(x)^k} = \frac{R_{k-1}(x)}{S(x)} + \dots + \frac{R_1(x)}{S(x)^{k-1}} + \frac{R_0(x)}{S(x)^k}$$
Ponieważ stopnie wszystkich reszt $R_i$ są mniejsze od stopnia $S$ (czyli wynoszą 0 dla $S$ stopnia 1, lub co najwyżej 1 dla $S$ stopnia 2), powyższe składniki spełniają definicję ułamków prostych pierwszego i drugiego rodzaju.

