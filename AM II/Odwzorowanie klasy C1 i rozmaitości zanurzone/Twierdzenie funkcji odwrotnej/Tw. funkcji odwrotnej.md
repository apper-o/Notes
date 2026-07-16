### Twierdzenie o funkcji odwrotnej (bez dowodu)
~
Niech

1. $\Omega$ będzie zbiorem otwartym w $\R^n$
2. $f \in C^1(\Omega, \R^n)$
3. dla pewnego $\mathbf a \in \Omega$ różniczka $Df(\mathbf a) \in L(\R^n, \R^n)$ jest izomorfizmem liniowym

Istnieją wówczas liczba $\delta > 0$ i zbiór otwarty $V \subset \R^n$ takie, że
1. $f : B(\mathbf a, \delta) \to V$ jest bijekcją
2. przekształcenie $g = f^{-1} : V \to B(\mathbf a, \delta) \subset \R^n$ jest klasy $C^1(V, B(\mathbf a, \delta))$ 
3. Jeśli $\mathbf y = f(\mathbf x)$ i $\mathbf x \in B(\mathbf a, \delta)$ to $Dg(\mathbf y) = \Big(Df(\mathbf x)\Big )^{-1}$ 

*Intuicyjnie o założeniach:*
1. Potrzebujemy przestrzeni wokół $\mathbf a$
2. Chcemy, żeby tempo zmian nie zmieniało się gwałtownie przy małych przesunięciach
3. Warunek jest równoważny temu, że jakobian nie jest zerowy

*Dowód.* #TODO
<!--SR:!2026-07-16,1,210-->

---
##### Twierdzenie dla $n=1$ i dla $n>1$
Dla $n=1$ twierdzenie ma charakter globalny. 
Jeśli $f \in C^1(\R, \R)$ i $f'(x) \ne 0$, to $f'$ ma stały znak (tw. Darboux), a $f$ jest ściśle monotoniczna na $\R$. Skoro $f$ ściśle monotoniczna to jest różnowartościowa, a zatem funkcja $g = f^{-1}$ jest określona na przedziale otwartym $I = f(\R)$. 

Dla $n > 1$ jest inaczej: może się okazać, że różniczka $Df(\mathbf x) \in L(\R^n, \R^n)$ jest odwracalna dla każdego $\mathbf x \in \R^n$, ale $f$ nie jest różnowartościowe.

Niech $$\R^2 \equiv \C \ni (x,y) = x+iy = z \mapsto \exp z = (e^x\cos y, e^x \sin y) =: F(x,y) \in \R^2$$
To przekształcenie jest gładkie i oczywiście nie jest różnowartościowe, gdyż każda liczba $2\pi ik$, gdzie $k \in \Z$ jest okresem funkcji wykładniczej w $\C$. Jednak
$$DF(x,y) = \begin{bmatrix} e^x\cos y & - e^x \sin y \\ e^x \sin y & e^x\cos y \end{bmatrix}$$
a więc $\det DF(x,y) = e^{2x}(\cos^2y + \sin^2y) = e^{2x} > 0$. Dlatego $DF(x,y)$ jest macierzą odwracalną dla każdego $(x,y) \in \R^2$.
