### Definicja: Różniczki wyższych rzędów
~
Różniczki wyższych rzędów definiuje się indukcyjnie, wzorem
$$D^k(f)(\mathbf a) = D(D^{k-1}f)(\mathbf a), \quad \quad \mathbf a \in \Omega, \quad \quad f : \Omega \to \R^m$$
Aby definicja $D^k(f)(\mathbf a)$ miała sens, różniczka rzędu $(k-1)$ powinna być funkcją określoną w otoczeniu punktu $\mathbf a$ i różniczkowalną w $\mathbf a$.
Różniczka $k$-tego rzędu, $D^k(f)(\mathbf a)$ jest przekształceniem $k$-liniowym z $\R^n \times \ldots \times \R^n$ w $\R^m$, czyli
$$D^k f(\mathbf a) : \underset{\text{k razy}}{\R^n \times \ldots \times \R^n} \ni (\mathbf v_1, \ldots, \mathbf v_k) \mapsto D^k f(\mathbf a)(\mathbf v_1, \ldots, \mathbf v_k) \in \R^m$$

>[!hint] Symetryczność przekształcenia
>Jeśli $D^kf(\mathbf a)$ istnieje, to jest przekształceniem wieloliniowym symetrycznym, czyli
>$$D^kf(\mathbf a) (\mathbf v_1,\ldots, v_k) = D^kf(\mathbf a)(\mathbf v_{\sigma(1)}, \ldots, v_{\sigma(k)})$$
>dla każdej permutacji $\sigma \in S_k$ zbioru $k$-elementowego.
>Można to udowodnić przez indukcję względem $k$, posługując się [[Twierdzenie Schwarza o symetrii drugiej różniczki]].

##### Notacja
Często spotykanym zapisem jest
$$Df(\mathbf a) \mathbf h^k = Df(\mathbf a) (\underset{\text{k razy}}{\mathbf h, \ldots, \mathbf h)}$$
dla oznaczenia wartości $k$-tej różniczki na układzie $k$ identycznych wektorów.
<!--SR:!2026-07-23,8,250-->

