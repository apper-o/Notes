Niech $L$ będzie językiem bezkontekstowym. Istnieje stała $M$ taka, że dla każdego $k>0$ oraz słowa $w\in L$ długości co najmniej $M^k$ istnieje podział $w = ux_1x_2 \ldots x_ky_k \ldots y_2y_1v$ spełniający
1. $x_iy_i \ne \eps$
2. $|x_1x_2\ldots x_kzy_k \ldots y_2y_1| \le N^k$
3. Istnieją nieterminal $Z \in N$ oraz wyprowadzenia
$$S \to uZv \quad \quad Z \to z \quad \quad Z \to x_iZy_i \quad \text{ dla każdego } i$$
*Dowód.* Ustalamy język bezkontekstowy $L$. Niech $N$ będzie stała z lematu o pompowaniu dla języka $L$. Biorąc $M = N^k$ możemy uzyskać $k$ krotne powtórzenie tego samego nieterminala na ścieżce drzewa parsowania.