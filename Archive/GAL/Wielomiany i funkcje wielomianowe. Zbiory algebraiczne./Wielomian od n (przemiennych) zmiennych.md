Wielomianem zmiennych $x_1, \ldots, x_n$ o współczynnikach z ciała $K$ nazywamy wyrażenie postaci:
$$\sum_{i_1, \ldots, i_n} a_{i_1 ... i_n} x_1^{i_1} \ldots x_n^{i_n}$$
gdzie
* $i_1 , \ldots, i_n$ są liczbami całkowitymi nieujemnymi (suma jest brana po wszystkich układach liczb całkowitych nieujemnych)
* elementy $a_{i_1 \ldots i_n} \in K$, przy czym zakładamy, że suma ta jest skończona, czyli współczynniki $a_{i_1 ... i_n}$ są różne od $0$ tylko dla skończonej liczby indeksów $i_1 ,\ldots ,i_n$.
Zbiór wielomianów zmiennych $x_1, \ldots, x_n$ o współczynnikach w ciele $K$ oznaczamy $K[x_1 ,\ldots, x_n]$.

### Przykłady
W wielomianie $w \in \R[x_1, x_2]$ postaci $w = x_1^2 + 4x_1x_2 + 3x_2 + 5$ mamy 
* $a_{20} = 1$
* $a_{11} = 4$
* $a_{01} = 3$
* $a_{00} = 5$

### Terminologia
Wielomian, dla którego w sumie
$$\sum_{i_1, \ldots, i_n} a_{i_1 ... i_n} x_1^{i_1} \ldots x_n^{i_n}$$
jest jedynie jeden niezerowy składnik nazywamy **jednomianem**. Gdy dokładnie dwa składniki są niezerowe mówimy o **dwumianie**, a gdy $3$ o **trójmianie**. Wielomian zerowy to wielomian, dla którego wszystkie składniki w sumie są zerowe.

### Stopień wielomianu
Stopniem wielomianu $\sum_{i_1, \ldots, i_n} a_{i_1,\ldots,i_n}x_1^{i_1} \ldots x_n^{i_n} \in K[x_1, \ldots, x_n]$ nazywamy największą z liczb $i_1 + \ldots + i_n$ dla których $a_{i_1 \ldots i_n} \ne 0$. Stopień wielomianu $f$ oznaczamy $\deg f$. 
Jeśli $f$ jest wielomianem zerowym to piszemy $\deg f = -\infty$.

### Suma wielomianów
Sumą wielomianów $\sum_{i_1, \ldots, i_n} a_{i_1,\ldots,i_n}x_1^{i_1} \ldots x_n^{i_n}$ oraz $\sum_{i_1, \ldots, i_n} b_{i_1,\ldots,i_n}x_1^{i_1} \ldots x_n^{i_n}$ nazywamy wielomian $\sum_{i_1, \ldots, i_n} c_{i_1,\ldots,i_n}x_1^{i_1} \ldots x_n^{i_n}$ taki, że
$$c_{i_1 \ldots i_n} = a_{i_1 \ldots i_n} + b_{i_1\ldots i_n}$$

dla każdych $i_1, \ldots, i_n$
### Iloczyn wielomianów
Niech $\sum_{i_1, \ldots, i_n} a_{i_1,\ldots,i_n}x_1^{i_1} \ldots x_n^{i_n}$ oraz $\sum_{j_1, \ldots, j_n} b_{j_1,\ldots,j_n}x_1^{j_1} \ldots x_n^{j_n}$ będą jednomianami w $K[x_1, \ldots, x_n]$. Iloczynem tych jednomianów nazywamy jednomian
$$a_{i_1 \ldots i_n} \cdot b_{j_1\ldots j_n} \cdot x_1^{i_1 + j_1}\ldots x_n^{i_n + j_n}$$
**Iloczynem wielomianów** $f = \sum_{i_1, \ldots, i_n} a_{i_1,\ldots,i_n}x_1^{i_1} \ldots x_n^{i_n}$ oraz $g = \sum_{i_1, \ldots, i_n} b_{i_1,\ldots,i_n}x_1^{i_1} \ldots x_n^{i_n}$ nazywamy wielomian, będący sumą iloczynów wszystkich par jednomianów, złożonych z jednomianu wielomianu $f$ i jednomianu wielomianu $g$.

*Przykład.* Jeśli $f = x_1 + 2x_2^3 - x_3$ oraz $g = x_2 - x_3$ to $$fg = (x_1+2x_2^3-x_3)(x_2-x_3) = x_1x_2-x_1x_3+2x_2^4-2x_2^3x_3-x_2x_3-x_3^3$$
