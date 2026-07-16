$f:(a,b) \to \R$ różniczkowalna w $x_0$ ekstremum lokalne $\implies$ $f'(x_0) = 0$.

*Dowód.* Dla ustalenia uwagi niech $f$ ma w $x_0$ maksimum. Wówczas 
$$0 \le \lim_{x\to x_0} \frac{f(x)-f(x_0)}{x-x_0} = f'(x_0) = \lim_{x\to x_0^+} \frac{f(x)-f(x_0)}{x-x_0} \le 0$$
$$\qed$$
>[!warning] Uwaga!
>Implikacja w lemacie nie działa w drugą stronę! Najprostszym przykładem jest $f(x) = x^3$
