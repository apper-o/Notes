Niech $P\subset \R$ będzie dowolnym przedziałem. 

Załóżmy, że
1. $f_n: P \to \R$ są funkcjami ciągłymi na $P$ 
2. $f_n \rrarrow f$ na $P$

Wówczas 
1. $f$ jest ciągła na $P$.

*Dowód.* Ustalmy $x\in P$ oraz $\eps >0$, a także $\eta > 0$, które później dobierzemy pod $\eps$ koniec dowodu. Chcemy wskazać liczbę $\delta > 0$ taką, że otrzymamy
$$ |f(x)-f(y)| < \eps \quad \text{ dla } y\in P, |y-x| < \delta$$
co jest definicją ciągłości w punkcie $x$.

Skoro $f_n \rrarrow f$ to istnieje $n_0 \in \N$ takie, że $|f_n(t) - f(t)| < \eta$ dla $t \in P, n>n_0$. Otrzymujemy z nierówności trójkąta:
$$
\begin{align*}
|f(x) -f(y)| &\le |f(x) - f_n(x)| + |f_n(x)-f_n(y)|+|f_n(y)-f(y)| \\ 
&< \eta + |f_n(x)-f_n(y)| + \eta
\end{align*}
$$
Z ciągłości $f_n$ istnieje $\delta$, że dla $|x-y| < \delta$ prawdziwa jest nierówność $|f_n(x)-f_n(y)| < \eta$, a zatem
$$|f(x) -f(y)| < 3 \eta = \eps$$
dla $\eta = \frac \eps 3$.  
