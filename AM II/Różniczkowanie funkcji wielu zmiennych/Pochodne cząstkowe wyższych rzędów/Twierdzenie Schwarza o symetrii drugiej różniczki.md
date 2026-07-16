Z [[Twierdzenie Schwarza o równości pochodnych mieszanych]] wynika, że jeśli $f : \Omega \to \R$ ma ciągłe pochodne cząstkowe do rzędu $2$ włącznie, to $Df : \Omega \to (\R^n)^*$ jest funkcją różniczkowalną i dla każdego $\mathbf a \in \Omega$ macierz przekształcenia dwuliniowego $D^2f(\mathbf a)$ jest symetryczna, gdyż $\frac{\partial^2f}{\partial x_i \partial x_j} = \frac{\partial^2f}{\partial x_j \partial x_i}$. Okazuje się jednak, że tak jest również wtedy, gdy $D^2f(\mathbf a)$ po prostu istnieje, nie trzeba zakładać ciągłości pochodnych mieszanych w pewnym otoczeniu punktu $\mathbf a$.

---
### Twierdzenie Schwarza o symetrii drugiej różniczki (bez dowodu)
~
Załóżmy, że różniczka $Df : \Omega \to L(\R^n, \R^m)$ funkcji $f : \R^n \supset \Omega \to \R^m$ jest określona w każdym punkcie zbioru otwartego $\Omega$.
Jeśli $D^2f(\mathbf a) \in L(\R^n, \R^n ; \R^m)$ istnieje dla pewnego $\mathbf a \in \Omega$ to jest przekształceniem dwuliniowym symetrycznym, czyli:
$$D^2f(\mathbf a)(\mathbf v, \mathbf w) = D^2f(\mathbf a) (\mathbf w, \mathbf v) \quad \quad \text{dla wszysktich } \mathbf v, \mathbf w \in \R^n$$

*Dowód.* Niech $\mathbf v, \mathbf w \in \R^n$ oraz $M = \max(\| v\|, \|w \|)$. Rozpatrzmy funkcję
$$\phi(s,t) = f(\mathbf a + t\mathbf w + s\mathbf v) - f(\mathbf a + t\mathbf w) - f(a +s \mathbf v) + f(\mathbf a) - tsD^2f(\mathbf a)(\mathbf w, \mathbf v)$$
określoną dla $s,t$ w pewnym otoczeniu zera. Mamy $\phi (0, t) = 0$.
Z twierdzenia o wartości średniej wynika, że
$$\begin{align*}
\| \phi(s,t) \| &= \|\phi(s,t) - \phi(0, t) \| \le |s| \sup_{\sigma \in [0,s]} \|\phi_s(\sigma, t) \| \\
&= |s| \sup_{\sigma[0,s]} \Big \| \Big (Df(\mathbf a+t \mathbf w + \sigma \mathbf v) - Df(\mathbf a + \sigma \mathbf v)  \Big ) \cdot \mathbf v - t D^2f(\mathbf a)(\mathbf w, \mathbf v) \Big \|
\end{align*}$$
Ponieważ $D^2 f(\mathbf a)$ istnieje, więc $Df(\mathbf a + \mathbf h) = Df(\mathbf a) + D^2f(\mathbf a)\mathbf h + \| h\|r(\mathbf h)$, gdzie $r(\mathbf h) \to 0$ dla $\mathbf h \to 0$. Podstawiając w tej równości wektory $\mathbf h_1 = t\mathbf w + \sigma \mathbf v$ i $\mathbf h_2 = \sigma \mathbf v$ otrzymujemy
$$\begin{align*}
Df(\mathbf a + t\mathbf w + \sigma \mathbf v) &= Df(\mathbf a) + D^2f(\mathbf a) \cdot (t\mathbf w + \sigma \mathbf v) + \| \mathbf h_1 \| r(\mathbf h_1) \\
Df(\mathbf a + \sigma \mathbf v) &= Df(\mathbf a) + D^2f(\mathbf a) \cdot \sigma \mathbf v + \|\mathbf h_2\| r(\mathbf h_2)
\end{align*}$$
Odejmując stronami i pamiętając o izomorfizmie przestrzeni $L(\R^n, \R^n; \R^m)$ oraz $L(\R^n, L(\R^n, \R^m))$ sprawdzamy, że
$$\begin{align*}
\Big (Df(\mathbf a + t \mathbf w + \sigma \mathbf v) - Df(\mathbf a + \sigma \mathbf v \Big ) \cdot \mathbf v - t D^2f(\mathbf a)(\mathbf w, \mathbf v) \\
= (\| \mathbf h_1 \| r(\mathbf h_1) - \|\mathbf h_2 \| r(\mathbf h_2))
\end{align*}$$
Niech $s = t$. Wtedy $|\sigma| \le |s| = |t|$, co daje oszacowania $\| h_i \| \le 2M|t|$ dla $i=1,2$ oraz
$$\|r(\mathbf h_i) \| \le \sup_{\| \mathbf h \| \le 2Mt} \|r(\mathbf h)$$
<!--SR:!2026-07-16,3,230-->

---
### Przykład
1. Jeśli $f(\mathbf x) = A\mathbf x$, gdzie $A \in L(\R^n, \R^m)$ jest ustalonym przekształceniem liniowym, to $D f(\mathbf x) = A$ jest przekształceniem stałym i dlatego $D^2 f(\mathbf x)= 0 \in L(\R^n, \R^n ; \R^m)$ 
2. Jeśli $f(\mathbf x) = \langle A \mathbf x, \mathbf x \rangle$ dla $\mathbf x \in \R^n$, gdzie $A$ jest macierzą $n \times n$, to ze wzoru na pochodną iloczynu otrzymujemy
$$Df(\mathbf x) \mathbf h = \langle A\mathbf h, \mathbf x \rangle + \langle A \mathbf x, \mathbf h\rangle = \langle A^T \mathbf x, \mathbf h \rangle + \langle A \mathbf x, \mathbf h\rangle = \langle (A + A^T) \mathbf x, \mathbf h\rangle$$
co oznacza, że $Df(\mathbf x) = (A + A^T) \mathbf x$ dla wszystkich $\mathbf x \in \R^n$. Zatem $D f$ zależy od $\mathbf x$ liniowo i mamy $D^2f(\mathbf x) = A + A^T$. Jeśli macierz $A$ jest symetryczna to $D^2 f(\mathbf x) = 2A$.
