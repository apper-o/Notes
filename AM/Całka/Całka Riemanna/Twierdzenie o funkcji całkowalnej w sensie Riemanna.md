Podział $P_1$ jest **zagęszczeniem** podziału $P$, jeśli każdy punkt podziału $P$ jest także punktem $P_1$. Inaczej mówiąc $P_1$ powstaje z $P$ przez dorzucenie skończenie wielu punktów.
### Stwierdzenie
Jeśli $P_1$ jest zagęszczeniem $P$, a $f$ funkcją ograniczoną na $[a,b]$ to
$$D(P, f) \le D(P_1, f) \quad \text{ oraz } \quad G(P_1,f) \le G(P, f)$$
czyli zagęszczenie podziału zwiększa dolne sumy Riemanna i zmniejsza sumy górne.

*Dowód.* Wykażemy pierwszą nierówność. Jeśli $P_1$ powstaje z $P$ przez dorzucenie jednego punkty $y$ do odcinka $[x_{s-1}, x_s]$ to wówczas
$$m_1 := \inf_{x_{s-1},y} f \ge \inf_{x_{s-1},x_s}f = : m \quad \text{ oraz }\quad m_2 := \inf_{[y, x_s]}f \ge \inf_{[x_{s-1}, x_s]} f =: m$$
czyli kres dolny funkcji nie spada, gdy zawężamy jej dziedzinę. Sumy całkowe $D(P, f)$ i $D(P_1, f)$ różnią się tylko składnikami, odpowiadającym podzbiorom odcinka $[x_{s-1}, x_s]$, dlatego:
$$\begin{align*} 
D(P_1,f)-D(P,f) &= m_1(y-{x_{s-1}}) + m_2(x_s-y) - m(x_s-x_{s-1}) \\
&\ge m(y-x_{s-1}+x_s - y - (x_s - x_{s-1})) = 0
\end{align*}$$
Dowód drugiej nierówności jest analogiczny.
$$\qed$$
### Wniosek
Całka dolna Riemanna funkcji ograniczonej nie przekracza całki górnej tej funkcji

*Dowód.* Niech $P_1, P_2 \in \mathscr P$ i niech $P_3$ będzie zagęszczeniem zarówno $P_1$ jak i $P_2$. Z stwierdzenia wiemy, że
$$D(P_1, f) \le D(P_3,f) \le G(P_3, f) \le G(P_2,f)$$
a zatem dla dowolnych $P_1, P_2$ mamy $D(P_1, f) \le G(P_2, f)$. Biorąc przy ustalonym $P_1$ kres dolny prawej strony względem $P_2 \in \mathscr P$ oraz kres górny lewej strony względem $P_1 \in \mathscr P$ otrzymujemy tezę wniosku.
### Wniosek 
Niech $f$ będzie funkcją ograniczoną.
$$f \in \mathscr R([a,b]) \iff \forall \eps. \; \exists P \in \mathscr P. \; G(P,f) - D(P,f) < \eps$$
*Dowód.*
($\Rightarrow$) Niech $I_g$ oznacza całkę górną i $I_d$ całkę dolną funkcji $f$. Jeśli $I_g = I_d$ i $\eps > 0$ to wobec definicji kresu górnego i dolnego znajdziemy podziały $P_1, P_2 \in \mathscr P$ takie, że
$$I_d - \frac \eps 2 < D(P_1,f) \le I_d = I_g \le G(P_2, f) < I_g + \frac \eps 2 = I_d + \frac \eps 2$$
Niech $P_3$ będzie zagęszczeniem zarówno $P_1$ jaki i $P_2$. Wówczas:
$$I_d - \frac \eps 2 < D(P_1, f) \le D(P_3, f) \le G(P_3, f) \le G(P_2,f) < I_d + \frac \eps 2$$
zatem $G(P_3, f) \ge D(P_3, f)$ należą do tego samego przedziału, krótszego niż $\eps$.
$(\Leftarrow)$ Jeśli dla każdego $\eps>0$ istnieje podział $P$ taki, że suma górna i dolna różnią się o mniej, niż $\eps$ to z definicji kresu górnego i dolnego
$$0 \le I_g - I_d < \eps$$
dla każdego $\eps > 0$. Zatem $I_d = I_g$.