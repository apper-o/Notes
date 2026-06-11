Prawdziwe są następujące wzory dla $a,b > 0$
1. $$B(a+1, b) + B(a, b+1) = B(a,b)$$
2. $$B(a, b+1) = \frac{b}{a+b}B(a,b)$$
3. $$B(a,b) = \frac{\Gamma(a)\Gamma(b)}{\Gamma(a+b)}$$

*Dowód.* Niech $a, b > 0$. 
1. Dodając całki otrzymujemy
$$B(a+1, b) + B(a, b+1) = \int_0^1 \Big( t^a(1-t)^{b-1} +t^{a-1}(1-t)^b\Big) \ dt = \int_0^1 t^{a-1}(1-t)^{b-1} (t+(1-t)) \ dt = B(a, b)$$
2. Drugi wzór sprawdzamy, zauważając, że funkcja $g(x) = x^a(1-x)^b$ ma granicę równą $0$ zarówno dla $x \to 0$ jak i dla $x \to 1$. Można zaniedbać wartości funkcji na końcach przedziału.
$$\begin{align*} B(a,b+1) &= \int_0^1t^{a-1}(1-t)^b \ dt \\
&= \int_0^1 \Big(\frac{t^a}{a} \Big)'(1-t)^b \ dt \\ 
&= -\frac 1a \int _0^1 t^a(-b)(1-t)^{b-1} \ dt \\ 
&= \frac{b}{a} \int_0^1t^a(1-t)^{b-1} = \frac baB(a+1, b) \end{align*}$$
Zatem
$$B(a,b+1) = \frac baB(a+1, b) = \frac ba(B(a,b) - B(a,b+1)) \implies B(a,b+1) = \frac{b}{a + b}B(a,b)$$
3. Definiujemy funkcję pomocniczą i wykażemy jej równość gammie Eulera.
$$f(b) = \frac{B(a,b)\Gamma(a+b)}{\Gamma(a)} \quad \text{ dla } b>0$$
Iloczyn funkcji logarytmicznie wypukłych jest funkcją logarytmicznie wypukła, a zatem $f$ jest logarytmicznie wypukła. Można sprawdzić, że
$$f(1) =1$$
Korzystając z własności $\Gamma$ i $B$ mamy:
$$\begin{align*}
f(b+1) &= \frac{B(a,b+1)\Gamma(a+b+1)}{\Gamma(a)} \\
&= \frac{b}{a+b} \frac{B(a,b)(a+b)\Gamma(a+b)}{\Gamma(a)} \\ 
&= b\frac{B(a,b)\Gamma(a+b)}{\Gamma(a)} = bf(b)
\end{align*}$$
Zatem $f$ spełnia założenia [[Twierdzenie Bohra]], czyli $f(b) = \Gamma(b)$, co za tym idzie
$$\frac{\Gamma(a)\Gamma(b)}{\Gamma(a+b)} = B(a,b)$$
