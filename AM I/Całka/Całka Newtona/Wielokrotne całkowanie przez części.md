Niech $f,g : [a,b] \to \R$ będą funkcjami klasy $C^N$. Wówczas
$$\int_a^bf(x)g^{(N)}(x)dx = \Big ( fg^{(N-1)}-f'g^{(N-2)}+\ldots + (-1)^{N-1}f^{(N-1)}g \Big) \Big |_a^b + (-1)^N \int_a^b f^{(N)}(x)g(x) dx$$
*Dowód.* Stosujemy $N$-krotnie wzór na całkowanie przez części, przerzucając w każdym kroku jedno różniczkowanie z $g$ na $f$.
$$\begin{align*}
\int_a^b f(x)g^{(N)}(x) dx &= fg^{(N-1)}\Big |_a^b - \int_a^bf'(x)g^{(N-1)}(x)dx \\
&= \\
&\vdots \\
&= \Big ( fg^{(N-1)}-f'g^{(N-2)}+\ldots + (-1)^{N-1}f^{N-1}g \Big) \Big |_a^b + (-1)^N \int_a^b f^{(N)}(x)g(x) dx
\end{align*}$$