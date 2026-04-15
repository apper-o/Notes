* Niech $f(x) = \exp(x)$ dla $x_0 = 0$
$$\exp(x) = 1 + \frac{1}{1!} x + \frac{1}{2!}x^2 + \ldots + \frac{1}{n!}x^n + o(x^n)$$

* Niech $f(x) = \sin(x)$ dla $x_0 = 0$
$$\sin(x) = x - \frac{x^3}{3!} + \frac{x^5}{5!} +  \ldots + (-1)^{2n+1}\frac{1}{(2n+1)!}x^{2n+1} + o(x^{2n+1})$$


* Niech $f(x) = \cos(x)$ dla $x_0 = 0$
$$\sin(x) = 1 - \frac{x^2}{2!} + \frac{x^4}{4!} +  \ldots + (-1)^{2n}\frac{1}{(2n)!}x^{2n} + o(x^{2n})$$


* Niech $f(x) = \log(x)$ dla $x_0 = 1$
$$\log(x) = (x-1) - \frac{(x-1)^2}{2} + \ldots + (-1)^{n-1} \frac{(x-1)^n}{n} + o((x-1)^n)$$
Podstawiając $t = x-1$ otrzymujemy
$$\log(t+1) = t - \frac{t^2}{2} + \ldots + (-1)^{n-1}\frac{t^n}{n}+o((t^n))$$
