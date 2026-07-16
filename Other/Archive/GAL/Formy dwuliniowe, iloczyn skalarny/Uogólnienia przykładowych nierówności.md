Niech $\langle , \rangle$ będzie iloczynem skalarnym na przestrzeni $V$. Dla każdy $\alpha, \beta \in V$ mamy
1. Nierówność Schwarza
$$|\langle \alpha, \beta \rangle | \le ||\alpha|| \cdot ||\beta||$$
2. Nierówność trójkąta
$$|| \alpha + \beta|| \le ||\alpha || + ||\beta||$$
3. Twierdzenie Pitagorasa
$$\langle \alpha, \beta \rangle = 0 \implies ||\alpha||^2 + ||\beta||^2 = ||\alpha + \beta||^2 $$

*Dowód.* 
1. Rozważmy funkcję $f(t) = || t\alpha + \beta||^2$, a zatem
$$
\begin{align*}
f(t) &= \langle t\alpha + \beta, t\alpha + \beta \rangle \\
&= t^2||\alpha||^2 + 2t\langle \alpha, \beta \rangle + ||\beta||^2
\end{align*}
$$
Mamy $f(t) \ge 0$, a zatem
$$\Delta = 4\langle\alpha, \beta\rangle ^2 - 4||\alpha||^2\cdot||\beta||^2 \le 0$$
stąd wynika
$$|\langle \alpha, \beta \rangle | \le ||\alpha|| \cdot ||\beta||$$
2. Wynika z wzoru (1.)
$$||\alpha + \beta||^2 = ||\alpha||^2 + 2\langle \alpha, \beta \rangle + ||\beta||^2 \le ||\alpha||^2 + 2||\alpha||||\beta|| + ||\beta||^2 = (||\alpha||+||\beta||)^2$$
3. Podstawiamy do (2.) dla $2\langle \alpha, \beta \rangle = 0$.