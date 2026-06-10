Niech $f:[0, \infty) \to [0, \infty)$ będzie funkcją ciągłą. Następujące warunki są wówczas równoważne:
1. Całka niewłaściwa $\int_0^\infty f(x)dx$ jest zbieżna
2. Dla *każdego* rosnącego ciągu liczb nieujemnych $(a_m)$ dążącego do $+ \infty$ następujący szereg jest zbieżny:
$$S = \sum_{m=1}^\infty \int_{a_m}^{a_{m+1}}f(x) dx$$
3. Dla *pewnego* rosnącego ciągu liczb nieujemnych $(a_m)$ dążącego do $+\infty$ następujący szereg jest zbieżny:
$$S = \sum_{m=1}^\infty \int _{a_m}^{a_{m+1}}f(x)dx$$
*Dowód.*
$(1) \Rightarrow (2)$ Niech $(a_m)$ będzie jakimkolwiek ciągiem rosnącym liczb nieujemnych. Wówczas
$$\int_0^{a_{m+1}} f(x) \; dx = \int_0^{a_1} f(x) \; dx + \sum_{k=1}^m \int_{a_k}^{a_{k+1}} f(x) \;dx$$
Z założenie lewa strona ma skończoną granicę dla $m \to \infty$, a zatem prawa strona też ma, czyli ciąg sum częściowych szeregu $S$ jest zbieżny.
$(2) \Rightarrow (1)$ Trywialne.
$(3) \Rightarrow (1)$ Niech $S$ zbieżny. Ustalmy $\eps > 0$. Z kryterium Cauchy'ego dla szeregów wynika, że istnieje $M \in \N$ takie, że dla wszystkich $N > M$ jest
$$\sum_{k = M}^N \int_{a_k}^{a_{k+1}} f(x) \ dx = \Big | \sum_{k=M}^N \int_{a_k}^{a_{k+1}} f(x) \ dx \Big | < \eps$$
 
Zachodzi więc warunek Cauchy'ego dla całek, a więc całka jest zbieżna.