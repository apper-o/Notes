**Krok 1: Dzielenie z resztą (sprowadzenie do ułamka właściwego)**
Wykonujemy dzielenie wielomianów, aby uzyskać część wielomianową oraz ułamek, w którym stopień licznika jest mniejszy niż mianownika.
$$\frac{x^6}{(x-1)(x+1)^2} = x^3 - x^2 + 2x - 2 + \frac{3x^2-2}{(x-1)(x+1)^2}$$
**Krok 2: Konstrukcja czynników mianownika w liczniku**
Zamiast rozkładać ułamek na sumę z nieznanymi współczynnikami, przekształcamy licznik (często poprzez "dodanie i odjęcie zera"), aby wyodrębnić w nim wyrażenia będące częścią mianownika.
W przykładzie, mianownik zawiera czynnik $(x-1)(x+1) = x^2-1$. Przekształcamy licznik:
$$3x^2 - 2 = 3(x^2 - 1) + 1$$
**Krok 3: Rozbicie na sumę i redukcja potęg**
Zapisujemy ułamek jako sumę ułamków na podstawie wydzielonych w Kroku 2 składników i skracamy wspólne czynniki licznika i mianownika.
W przykładzie:
$$\frac{3(x^2-1)+1}{(x-1)(x+1)^2} = \frac{3(x-1)(x+1)}{(x-1)(x+1)^2} + \frac{1}{(x-1)(x+1)^2} = \frac{3}{x+1} + \frac{1}{(x-1)(x+1)^2}$$
**Krok 4: Rozkład ułamków stałych (tożsamość różnicowa)**
Dla pozostałych ułamków o stałym liczniku i rozkładalnym mianowniku stosuje się rekurencyjnie tożsamość różnicową:
$$\frac{1}{(x-a)(x-b)} = \frac{1}{b-a} \left( \frac{1}{x-b} - \frac{1}{x-a} \right)$$
W analizowanym przykładzie pozwala to na natychmiastowy rozkład ostatniego członu. Najpierw stosujemy tożsamość dla czynników $(x-1)$ i $(x+1)$:
$$\frac{1}{(x-1)(x+1)} = \frac{1}{2}\left(\frac{1}{x-1} - \frac{1}{x+1}\right)$$
Mnożąc otrzymany wynik obustronnie przez pozostały w mianowniku czynnik $\frac{1}{x+1}$, otrzymujemy:
$$\frac{1}{(x-1)(x+1)^2} = \frac{1}{2}\left(\frac{1}{(x-1)(x+1)} - \frac{1}{(x+1)^2}\right)$$
Podstawiając tożsamość ponownie do pierwszego składnika w nawiasie, uzyskujemy ostateczny wynik bez ani jednej zmiennej $A, B, C$:
$$\frac{1}{2}\left( \frac{1}{2}\left(\frac{1}{x-1} - \frac{1}{x+1}\right) - \frac{1}{(x+1)^2} \right) = \frac{1}{4(x-1)} - \frac{1}{4(x+1)} - \frac{1}{2(x+1)^2}$$

### Użyty przykład
$$I = \int \frac{x^6}{(x-1)(x+1)^2} dx$$
Dzieląc licznik $x^6$ przez $(x-1)(x+1)^2 = (x^2-1)(x+1) = x^3+x^2-x-1$ otrzymujemy wynik $x^3-x^2+2x-2$ i resztę $3x^2-2$.

Dlatego
$$
\begin{align*}
I &= \int (x^3 -x^2+2x -2) \; dx + \int \frac{3x^2-2}{(x-1)(x+1^2)} \; dx \\
&= \frac{x^4}4 - \frac{x^3}{3} + x^2 - 2x + \int \frac{3(x^2-1)+1}{(x-1)(x+1)^2} \; dx \\ 
&=\frac{x^4}4 - \frac{x^3}{3} + x^2 - 2x + 3\int\frac{1}{x+1} \; dx + \int \frac{1}{(x-1)(x+1)^2} \; dx\\ 
&= \frac{x^4}4 - \frac{x^3}{3} + x^2 - 2x + + 3\log|x+1| + \int \frac{1}{(x-1)(x+1)^2}dx
\end{align*}
$$
Obliczamy dalej
$$\int \frac{1}{(x-1)(x+1)^2} dx= \frac 14 \int \frac1{x-1}  dx - \frac 14 \int \frac 1{x+1} dx - \frac 12 \int \frac1{(x+1)^2} dx = \frac 14 \log|\frac {x-1}{x+1}| + \frac 12 \cdot \frac {1}{x+1} + C$$
