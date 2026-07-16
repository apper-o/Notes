Niech $f:[a,b] \to \R$ będzie ciągła oraz $\eps > 0$. Wówczas istnieje taka liczba $\delta>0$, że jeśli 
* $a = x_0 < x_1 < \ldots< x_n = b$
* $x_i - x_{i-1} < \delta$ 
* $t_i \in [x_{i-1}, x_i]$ 
$$\left | \int _a^b f(x)dx - \sum_{i=1}^nf(t_i)(x_i-x_{i-1})\right| < \eps$$
*Dowód.* Ze wzoru na całkowanie przez części otrzymujemy
$$\int_a^b f(x)dx = \sum_{i=1}^n \int_{x_{i-1}}^{x_i} f(x)dx$$
Z nierówności trójkąta
$$
\begin{align*}
\left | \int_a^b f(x)dx - \sum_{i=1}^n f(t_i)(x_i- x_{i-1}) \right| &= \left| \sum_{i=1}^n \int_{x_{i-1}}^{x_i} f(x)dx - \sum_{i=1}^n f(t_i)(x_i-x_{i-1}) \right| \\ 
&\le \sum_{i=1}^n \left | \int_{x_{i-1}}^{x_i} f(x)dx - \sum_{i=1}^n f(t_i)(x_i-x_{i-1})\right| = \Delta
\end{align*}
$$
Szacujemy $\Delta$ korzystając z jednostajnej ciągłości $f$ na $[a,b]$ ([[Funkcja ciągła na przedziale obustronnie domkniętym]]). Wybierzmy $\delta$ tak, że dla $|s-t| < \delta$ otrzymujemy $|f(s) - f(t)| < \eta$. Z własności całki oznaczonej ([[Wnioski z własności całki oznaczonej]]) wynika, że istnieje $\xi_i \in (x_{i-1}, x_i)$ takie, że
$$\int_{x_{i-1}}^{x_i} f(x)dx = f(\xi_i)(x_i - x_{i-1})$$
Skoro przedział $[x_{i-1}, x_i]$ jest mniejszy, niż $\delta$ to otrzymujemy
$$\left| f(t_i)(x_{i}- x_{i-1}) - \int_{x_{i-1}}^{x_i} f(x)dx \right| = |f(t_i) - f(\xi_i)|(x_i-x_{i-1}) \le \eta(x_i-x_{i-1})$$
Wracając do nierówności otrzymujemy
$$\Delta = \sum_{n=1}^n |\int_{x_{i-1}}^{x_i} f(x)dx - f(t_i)(x_i-x_{i-1})| < \eta \sum_{i=1}^n (x_i - x_{i-1}) < \eta(b-a) < \eps$$
$$\qed$$
>[!warning] Interpretacja geometryczna
>To twierdzenie nawiązuje bezpośrednio do interpretacji geometrycznej całki opisanej w pliku [[Interpretacja geometryczna całki]].
