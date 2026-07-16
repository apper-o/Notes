Dla $a, b > 0$ definiujemy funkcję $B$ (beta) Eulera jako:
$$B(a,b) = \int_0^1 t^{a-1}(1-t)^{b-1} \ dt$$

*Poprawność definicji.* Całka $B(a,b)$ jest zbieżna dla wszystkich $a, b > 0$. Dla $a, b \ge 1$ funkcja podcałkowa jest po prostu ciągła na $[0 ,1]$. Dla pozostałych $a,b$ mamy:
$$\int_0^1 t^{a-1}(1-t)^{b-1} \ dt = \int_0^{\frac 12} t^{a-1} (1-t)^{b-1} \ dt + \int_{\frac 12}^1 t^{a-1}(1-t)^{b-1} \ dt$$
szacujemy osobno:
$$\int_0^\frac 12 t^{a-1}(1-t)^{b-1} dt \le t^{a-1}(1-t)^{-1} \ dt \le 2 \int _0^\frac 12 t^{a-1} \ dt = 2 \cdot [\frac {t^a} a]^\frac 12_0 < \infty$$

