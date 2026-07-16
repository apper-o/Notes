Niech $a,b \in \R$ i $f \in C([a,b])$ (zobacz [[Hierarchia gładkości funkcji]]). Wówczas istnieje ciąg wielomianów $P_n$ o współczynnikach rzeczywistych taki, że $P_n \rrarrow f$ na $[a,b]$.

*Dowód.* 
**Krok 1.** Należy zauważyć, że wystarczy udowodnić twierdzenie dla $a=0, b=1$. Dla dowolnego przedziału wystarczy przeskalować $$[0, 1] \ni t \mapsto x = a + t(b-a) \in [a,b]$$
Faktycznie, możemy założyć, że dla dowolnego $f\in C([0, 1])$ istnieją wielomiany $P_n \rrarrow f_n$ na $[0, 1]$. Rozpatrując $g \in C([a,b]))$ możemy określić 
$$f(t) = g(a + t(b-a))$$ dla $t\in [0,1]$. Taka funkcja $f$ jest ciągła. Wybieramy $P_n \rrarrow f_n$ i niech
$$Q_n(x) = P_n\left(\frac{x-a}{b-a}\right)$$
Wtedy $Q_n$ są wielomianami oraz $Q_n \rrarrow g$ na $[a,b]$, bo $||Q_n - g||_\infty = ||P_n - f||_\infty$.

**Krok 2.** W przypadku $[0, 1]$ teza wynika z [[Twierdzenie Bernsteina|twierdzenia Bernstaina]].
