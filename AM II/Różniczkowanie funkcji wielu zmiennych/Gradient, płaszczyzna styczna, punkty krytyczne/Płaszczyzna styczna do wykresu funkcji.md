### Definicja: Płaszczyzna styczna do wykresu funkcji
~
Jeśli $f : \Omega \to \R$ jest różniczkowalna w punkcie $\mathbf a$, to płaszczyzną styczną do wykresu $f$ w punkcie $(\mathbf a, f(\mathbf a)) \in \R^{n+1}$ nazywamy zbiór
$$T = \{(\mathbf x, x_{n+1}) \in \R^n \times \R = \R^{n+1} : Df(\mathbf a)(\mathbf x - \mathbf a) = x_{n+1} - f(\mathbf a)\}$$
![[Pasted image 20260706193208.png]]

Inaczej mówiąc, zbiór $T$ jest wykresem odwzorowania afinicznego
$$\R^n \ni \mathbf x \mapsto \phi(\mathbf x) = f(\mathbf a ) + Df(\mathbf a)(\mathbf x - \mathbf a) \in \R$$
Wprost z definicji różniczki wynika, że dla $\mathbf x \to \mathbf a$ jest $f(\mathbf x) - \phi(\mathbf x) = o(\|\mathbf x - \mathbf a \|)$. Ten warunek określa odwzorowanie $\phi$ jednoznacznie, co uzasadnia nazwę płaszczyzna styczna. Jeśli $Df(\mathbf a) = 0$, to przekształcenie $\phi$ jest stałe, a więc jego wykresem jest hiperpłaszczyzna $x_{n+1} = \text{const}$.
<!--SR:!2026-07-23,9,250-->

