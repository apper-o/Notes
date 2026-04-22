Niech $f: I \to \R$, gdzie $I\subset \R$ jest dowolnym przedziałem.

**Całka nieoznaczona** funkcji $f$ to rodzina wszystkich [[Funkcja pierwotna|funkcji pierwotnych]] funkcji $f$.

Używamy zwykle oznaczenia
$$\int f(x) dx = F(x) + \text{const}$$
gdzie $F$ jest dowolnie wybraną funkcją pierwotną $f$ na danym przedziale.

>[!hint] Funkcje lokalnie stałe
>Jesli dziedziną funkcji $f$ nie jest przedział, tylko suma rozłącznych przedziałów, to wtedy różnica dwóch funkcji pierwotnych nie musi być stała.
>
>Niech $f(x) = \frac{-1}{\sin^2 x} dla $x \in U = \R \setminus \{k\pi : k \in \Z\}$. Mamy $F_1(x) = \ctg x$ jako funkcję pierwotną na $U$, bo $(\ctg x)' = \frac{-1}{\sin ^ x}$. 
>Niech 
>$$F_2(x) = \ctg x + k \quad \text{ dla } x \in (k\pi, (k+1)\pi), k\in \Z$$
>Wtedy takze $F_2'(x) = \frac{-1}{\sin^2x}$ ale $F_2-F_1$ nie jest funkcją stałą na dziedzinie $\ctg$, tylko funkcją stałą na każdym przedziale zawartym w dziedzinie $\ctg$. O takich funkcjach mówi się, ze są stałe lokalnie. 
>
>Warto interpretować literę $C \; (\text{const})$ we wzorze jako funkcję lokalnie stałą. Jeśli dziedzina $f$ jest przedziałem chodzi po prostu o stałą.

### Wzory na całki funkcji elementarnych
$$
\begin{align}
	\int x^a dx \quad &= \quad \frac{x^{a+1}}{a+1} + C \quad \quad a\ne -1 \\
	\int \frac 1xdx \quad &= \quad \log|x| + C \\ 
	\int e^x dx \quad &= \quad e^x + C \\  
	\int \sin x \; dx \quad &= \quad -\cos x + C \\ 
	\int \cos x \; dx \quad &= \quad \sin x + C \\ 
	\int \frac{1}{\cos^2x} dx \quad &= \quad \tg x + C \\
	\int \frac{1}{\sqrt{1-x^2}} dx \quad &= \quad \arcsin x + C \\
	\int \frac{1}{1+x^2} dx \quad &= \quad \arctg x + C
\end{align}
$$
