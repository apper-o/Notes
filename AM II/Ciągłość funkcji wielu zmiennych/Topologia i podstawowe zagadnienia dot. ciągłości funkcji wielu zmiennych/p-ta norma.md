Dla $p \in [1, \infty)$ definiujemy
$$||x||_p = \Big ( \sum_{i=1}^n |x_i|^p \Big )^\frac{1}p$$
a dla $p = \infty$ definiujemy
$$||x||_\infty = \max_{i=1, \ldots, n} |x_i|$$
*Dowód (p-ta norma jest normą).* Dowód polega na wykazaniu trzech własności normy (niezdegenerowania, jednorodności oraz nierówności trójkąta zwanej w tym przypadku nierównością Minkowskiego) dla odwzorowania $\|\boldsymbol{x}\|_p = \left( \sum_{i=1}^n |x_i|^p \right)^{1/p}$.
##### Wektor zerowy (Niezdegenerowanie)
Niech $\boldsymbol{x} \in \mathbb{R}^n$. Wówczas:
$$\|\boldsymbol{x}\|_p = 0 \iff \left( \sum_{i=1}^n |x_i|^p \right)^{1/p} = 0 \iff \sum_{i=1}^n |x_i|^p = 0$$
Ponieważ każdy ze składników sumy jest nieujemny ($|x_i|^p \ge 0$), ich suma wynosi zero wtedy i tylko wtedy, gdy każdy z nich jest zerem:
$$\forall i \in \{1, \dots, n\} \colon |x_i|^p = 0 \iff \forall i \in \{1, \dots, n\} \colon x_i = 0 \iff \boldsymbol{x} = \boldsymbol{0}$$
##### Jednorodność
Niech $\boldsymbol{x} \in \mathbb{R}^n$ oraz $t \in \mathbb{R}$.
$$\|t\boldsymbol{x}\|_p = \left( \sum_{i=1}^n |tx_i|^p \right)^{1/p} = \left( \sum_{i=1}^n |t|^p |x_i|^p \right)^{1/p} = \left( |t|^p \sum_{i=1}^n |x_i|^p \right)^{1/p}$$
Wyłączając stałą przed nawias:
$$\|t\boldsymbol{x}\|_p = \left(|t|^p\right)^{1/p} \left( \sum_{i=1}^n |x_i|^p \right)^{1/p} = |t| \|\boldsymbol{x}\|_p$$
##### Nierówność trójkąta (Nierówność Minkowskiego)
Niech $\boldsymbol{x}, \boldsymbol{y} \in \mathbb{R}^n$. Dla $p=1$ teza wynika bezpośrednio z nierówności trójkąta dla wartości bezwzględnej:
$$\sum_{i=1}^n |x_i+y_i| \le \sum_{i=1}^n (|x_i| + |y_i|) = \|\boldsymbol{x}\|_1 + \|\boldsymbol{y}\|_1$$
Dla $p > 1$ niech $q$ spełnia zależność $\frac{1}{p} + \frac{1}{q} = 1$. Równoważnie oznacza to, że $(p-1)q = p$. Rozpisujemy:
$$|x_i + y_i|^p = |x_i + y_i| \cdot |x_i + y_i|^{p-1} \le (|x_i| + |y_i|) |x_i + y_i|^{p-1} = |x_i| |x_i + y_i|^{p-1} + |y_i| |x_i + y_i|^{p-1}$$
Sumując powyższą nierówność obustronnie po $i \in \{1, \dots, n\}$ otrzymujemy:
$$\sum_{i=1}^n |x_i + y_i|^p \le \sum_{i=1}^n |x_i| |x_i + y_i|^{p-1} + \sum_{i=1}^n |y_i| |x_i + y_i|^{p-1}$$
Do każdej z dwóch sum po prawej stronie stosujemy nierówność Höldera ($\sum |a_i b_i| \le \|\boldsymbol{a}\|_p \|\boldsymbol{b}\|_q$):
$$\sum_{i=1}^n |x_i| |x_i + y_i|^{p-1} \le \left( \sum_{i=1}^n |x_i|^p \right)^{1/p} \left( \sum_{i=1}^n (|x_i + y_i|^{p-1})^q \right)^{1/q}$$
Korzystając z faktu, że $(p-1)q = p$, drugi czynnik upraszcza się do $\|\boldsymbol{x}+\boldsymbol{y}\|_p^{p/q}$:

$$\sum_{i=1}^n |x_i| |x_i + y_i|^{p-1} \le \|\boldsymbol{x}\|_p \left( \sum_{i=1}^n |x_i + y_i|^p \right)^{1/q} = \|\boldsymbol{x}\|_p \|\boldsymbol{x}+\boldsymbol{y}\|_p^{p/q}$$

Analogicznie postępujemy z drugą sumą, uzyskując oszacowanie przez $\|\boldsymbol{y}\|_p \|\boldsymbol{x}+\boldsymbol{y}\|_p^{p/q}$. Wstawiając te wyniki do pierwotnej nierówności:

$$\|\boldsymbol{x}+\boldsymbol{y}\|_p^p \le \|\boldsymbol{x}\|_p \|\boldsymbol{x}+\boldsymbol{y}\|_p^{p/q} + \|\boldsymbol{y}\|_p \|\boldsymbol{x}+\boldsymbol{y}\|_p^{p/q} = (\|\boldsymbol{x}\|_p + \|\boldsymbol{y}\|_p) \|\boldsymbol{x}+\boldsymbol{y}\|_p^{p/q}$$

Jeśli $\|\boldsymbol{x}+\boldsymbol{y}\|_p = 0$, nierówność trójkąta jest spełniona w sposób trywialny. W przeciwnym razie możemy podzielić obie strony przez $\|\boldsymbol{x}+\boldsymbol{y}\|_p^{p/q}$:

$$\|\boldsymbol{x}+\boldsymbol{y}\|_p^{p - p/q} \le \|\boldsymbol{x}\|_p + \|\boldsymbol{y}\|_p$$

Z relacji sprzężenia wykładników wynika, że $1 - \frac{1}{q} = \frac{1}{p}$, zatem $p - \frac{p}{q} = p\left(1 - \frac{1}{q}\right) = p \cdot \frac{1}{p} = 1$. Stąd wynika ostateczna postać:

$$\|\boldsymbol{x}+\boldsymbol{y}\|_p \le \|\boldsymbol{x}\|_p + \|\boldsymbol{y}\|_p$$

Co kończy dowód, że $\|\boldsymbol{x}\|_p$ jest normą.

---
### Zadanie
Czy dla $p \ne 2$ norma $|| \cdot ||_p$ pochodzi od pewnego (niekoniecznie standardowego) iloczynu skalarnego na $\R^n$?

**Odpowiedź:** Nie, dla $p \neq 2$ norma $\|\cdot\|_p$ w przestrzeni $\mathbb{R}^n$ (dla $n \ge 2$) nie pochodzi od żadnego iloczynu skalarnego.

### Rozwiązanie
Norma $\|\cdot\|$ pochodzi od pewnego iloczynu skalarnego wtedy i tylko wtedy, gdy dla dowolnych wektorów $\boldsymbol{x}, \boldsymbol{y}$ spełnia **tożsamość równoległoboku**:
$$\|\boldsymbol{x} + \boldsymbol{y}\|^2 + \|\boldsymbol{x} - \boldsymbol{y}\|^2 = 2\|\boldsymbol{x}\|^2 + 2\|\boldsymbol{y}\|^2$$
Aby udowodnić, że dla $p \neq 2$ norma ta nie pochodzi od iloczynu skalarnego, wystarczy wskazać jeden kontrprzykład, dla którego powyższa tożsamość nie zachodzi.

Niech $n \ge 2$. Rozważmy dwa wektory bazy standardowej:
$$\boldsymbol{x} = (1, 0, 0, \dots, 0)$$
$$\boldsymbol{y} = (0, 1, 0, \dots, 0)$$
Wyznaczamy niezbędne wektory oraz ich normy $p$-te:
- $\|\boldsymbol{x}\|_p = (1^p)^{1/p} = 1$
- $\|\boldsymbol{y}\|_p = (1^p)^{1/p} = 1$
- $\boldsymbol{x} + \boldsymbol{y} = (1, 1, 0, \dots, 0) \implies \|\boldsymbol{x} + \boldsymbol{y}\|_p = (1^p + 1^p)^{1/p} = 2^{1/p}$
- $\boldsymbol{x} - \boldsymbol{y} = (1, -1, 0, \dots, 0) \implies \|\boldsymbol{x} - \boldsymbol{y}\|_p = (1^p + |-1|^p)^{1/p} = 2^{1/p}$

Podstawiamy uzyskane wartości do tożsamości równoległoboku.
Lewa strona równania (suma kwadratów przekątnych):
$$L = \|\boldsymbol{x} + \boldsymbol{y}\|_p^2 + \|\boldsymbol{x} - \boldsymbol{y}\|_p^2 = (2^{1/p})^2 + (2^{1/p})^2 = 2^{2/p} + 2^{2/p} = 2 \cdot 2^{2/p} = 2^{\frac{2}{p} + 1}$$
Prawa strona równania (suma kwadratów boków):
$$P = 2\|\boldsymbol{x}\|_p^2 + 2\|\boldsymbol{y}\|_p^2 = 2(1^2) + 2(1^2) = 4 = 2^2$$
Sprawdzamy, kiedy zachodzi równość $L = P$:
$$2^{\frac{2}{p} + 1} = 2^2$$
$$\frac{2}{p} + 1 = 2$$
$$\frac{2}{p} = 1 \implies p = 2$$
**Wniosek:**
Tożsamość równoległoboku dla wybranych wektorów jest spełniona wyłącznie dla $p = 2$. Ponieważ dla $p \neq 2$ tożsamość ta nie zachodzi, badana norma nie może pochodzić od żadnego iloczynu skalarnego.