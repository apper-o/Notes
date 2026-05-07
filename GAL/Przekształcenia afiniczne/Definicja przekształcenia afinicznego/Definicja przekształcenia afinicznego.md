
>[!theorem] Definicja - twierdzenie
Niech $H, M$ przestrzenie afiniczne. Funkcja $f:H \to M$ jest **przekształceniem afinicznym**, jeśli spełnia jeden z równoważnych warunków
>1. dla każdych punktów $p_0, \ldots, p_k \in H$ oraz układu wag $a_0, \ldots a_k \in K$ mamy
$$f(a_0p_0 + \ldots + a_kp_k) = a_0f(p_0) + \ldots + a_kf(p_k)$$
>2. istnieje przekształcenie liniowe $\phi: T(H) \to T(M)$ oraz $p_0 \in H$ i $q_0 \in M$ takie, że dla każdego $p\in H$ mamy
$$f(p)=q_0 + \phi(\overrightarrow{p_0p})$$
>
>Przekształcenie liniowe $\phi : T(H) \to T(M)$ z warunku $(2.)$ nazywane jest **pochodną** (albo **przekształceniem wektorów swobodnych**) przekształcenia afinicznego $f$ i oznaczamy $f'$.

---

[[Przykłady przekształceń afinicznych]]

---
Możemy też sformułować następującą obserwację, która przyda się w dowodzie
>[!hint] Równoważne definicje przekształcenia afinicznego
Niech $H, M$ to przestrzenie afiniczne i niech $\phi: T(H) \to T(M)$ to przekształcenie liniowe. Dla $f : H \to M$ następujące warunki są równoważne
>
>1. istnieją $p_0 \in H, q_0\in M$ takie, że dla każdego $p\in H$ mamy
$$f(p) = q_0 + \phi(\overrightarrow {p_0p})$$
>2. dla każdego $p\in H$ i $\alpha \in T(H)$
 $$f(p + \alpha) = f(p) + \phi (\alpha)$$
 3. dla każdych $p, p' \in H$
 >$$\phi(\overrightarrow{pp'}) = \overrightarrow{f(p)f(p')}$$

Intuicyjnie mamy:
1. Przekształcenie afiniczne to w gruncie rzeczy zwykłe przekształcenie liniowe, które po prostu zostało "przesunięte" w przestrzeni i zaczepione w jakimś punkcie.
2. Przesuwanie punktów na "wejściu" odpowiada przesuwaniu ich obrazów na "wyjściu".
3. Transformacja $f$ zmienia położenie punktów dokładnie w taki sposób, jak przekształcenie liniowe $\phi$ dyktuje to wektorom rozpinającym te punkty.

---

*Dowód obserwacji.*
$(1) \implies (2).$ Mamy $f(p_0) = q_0$ oraz dla każdego $p \in H$ i $\alpha \in T(H)$ mamy
$$p+\alpha = p_0 + \overrightarrow{p_0p}+\alpha$$
Z założenia otrzymujemy
$$
\begin{align*}
f(p+\alpha) &= f(p_0+\overrightarrow{p_op}+\alpha) \\
&= q_0 + \phi(\overrightarrow{p_0(p_0+\overrightarrow{p_0p}+\alpha)}) \\
&= q_0+ \phi(\overrightarrow{p_0p}+ \alpha) \\
&= q_0 + \phi(\overrightarrow{p_0p})+\phi(\alpha)  \\
&= f(p) + \phi(\alpha)
\end{align*}
$$
$(2) \implies (3).$
Niech $p, p' \in H$ oraz $\alpha = \overrightarrow{pp'} \implies p' = \alpha + p$. Wówczas
$$f(p') = f(p+\alpha) =  f(p) + \phi(\alpha) =f(p) + \phi(\overrightarrow{pp'})$$
a zatem
$$\phi(\overrightarrow{pp'}) = f(p')-f(p) = \overrightarrow{f(p')f(p)}$$
$(3) \implies (1).$ Niech $p_0 \in H$ oraz $f(p_0) = q_0$. Wówczas dla każdego $p \in H$ mamy
$$\phi(\overrightarrow{p_0p}) = \overrightarrow{f(p_0)f(p)} = f(p) - q_0$$
Zatem 
$$f(p) = q_0 + \phi(\overrightarrow{p_0p})$$
$$\qed$$
---

*Dowód twierdzenia.* 
$(1) \implies (2)$. Załóżmy, że $f$ zachowuje kombinacje afiniczne. Wybieramy $p_0 \in H$. Definiujemy $\phi: T(H) \to T(M)$ jako
$$\phi(\alpha) = \overrightarrow{f(p_0)f(p_0+\alpha)}$$
dla $\alpha = p - p_0$ dla dowolnego punktu $p \in H$. Należy wykazać, że $\phi$ jest liniowe.

Niech $\alpha, \beta \in T(H)$. Wówczas $p_0 + \alpha + \beta$ jest kombinacją afiniczną punktów $p_0, p_0 + \alpha, p_0 + \beta$ z wagami $-1, 1,1$. Z założenia (1) dostajemy
$$f(p_0+\alpha+\beta) = -f(p_0)+f(p_0 + \alpha) + f(p_0 + \beta)$$
Z definicji $\phi$ mamy
$$
\begin{align*}
\phi(\alpha + \beta) &= \overrightarrow{f(p_0)f(p_0+\alpha+\beta)} \\
&= f(p_0+\alpha + \beta) - f(p_0) \\ 
&= -f(p_0)+ f(p_0+\alpha)+f(p_0+\beta) - f(p_0) \\ 
&= \overrightarrow{f(p_0)f(p_0+\alpha)} + \overrightarrow{f(p_0)f(p_0+\beta)} \\
&=\phi(\alpha) + \phi(\beta)
\end{align*}
$$
zatem $\phi$ spełnia warunek dodawania wektorów.

Dla każdego $\alpha \in T(H)$ oraz $a \in K$ możemy przedstawić wektor $p_0 + a\alpha$ jako kombinację afiniczną postaci
$$p_0+a\alpha = a(p_0+\alpha)+(1-a)p_0$$
otrzymujemy zatem
$$f(p_0+a\alpha) = af(p_0+\alpha)+(1-a)f(p_0)$$
Z definicji
$$
\begin{align*}
\phi(a\alpha) &= \overrightarrow{f(p_0)f(p_0+a\alpha)} \\
&= af(p_0+\alpha) + (1-a)f(p_0)-f(p_0) \\
&= a(f(p_0+\alpha) - f(p_0)) \\ 
&= a\phi(\alpha)
\end{align*}
$$
Zatem $\phi$ jest przekształceniem liniowym. Możemy też wykazać, że przyjmując $q_0 = f(p_0)$ mamy 
$$f(p) = f(p_0 + \overrightarrow{p_0p}) -f(p_0) + f(p_0) = q_0 + \phi(\overrightarrow{p_0p})$$

$(2) \implies (1)$. Załóżmy, że $f$ jest przekształceniem afinicznym. Wówczas istnieje przekształcenie liniowe $\phi : T(H) \to T(M)$ oraz punkty $h_0 \in H, m_0 \in M$ takie, że dla każdego punktu $p \in H$ mamy:
$$f(p) = m_0 + \phi(\overrightarrow {h_0p}) \quad \quad \text{ oraz } \quad \quad f(h_0)= m_0$$
Rozpatrzmy dowolną kombinację liniową. Dla punktów $p_0, \ldots, p_k \in H$ oraz wag $a_0, \ldots, a_k \in K$ mamy:
$$\sum a_i p_i = h_0 - \sum a_ih_0 + \sum a_ip_i = h_0 + a_0 \overrightarrow{h_0p_0} + \ldots + a_k\overrightarrow{h_0p_k}$$
Zatem nakładając przekształcenie afiniczne na dowolną kombinację afiniczną otrzymujemy:
$$
\begin{align*}
f(a_0p_0 + \ldots + a_kp_k) &= f(h_0 + a_0\overrightarrow{h_0p_0} + \ldots + a_k\overrightarrow{h_0p_k}) \\
&\overset{\text{Obs. 2}}{=} m_0 + \phi(a_0\overrightarrow{h_0p_0} + \ldots + \phi(a_k\overrightarrow{h_0p_k}) \\
&\overset{\text{Obs. 3}}{=} m_0 + a_0\overrightarrow{f(h_0)f(p_0)} + \ldots + a_k\overrightarrow{f(h_0)f(p_k)} \\ 
&= (\sum_{i=0}^k a_i)m_0 + a_0\overrightarrow{m_0f(p_0)} + \ldots + a_k\overrightarrow{m_0f(p_k)} \\ 
&= a_0(m_0 + \overrightarrow{m_0f(p_0)}) + \ldots + a_k(m_0+\overrightarrow{m_0f(p_k)}) \\
&= a_0f(p_0)+\ldots + a_kf(p_k)
\end{align*}
$$
czyli $f$ zachowuje kombinacje afiniczne.
$$\qed$$
