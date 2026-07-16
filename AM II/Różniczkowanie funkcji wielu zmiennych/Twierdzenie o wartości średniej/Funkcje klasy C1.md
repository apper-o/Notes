### Definicja: Funkcje klasy $C^1$
~
Niech $\Omega \subset \mathbb{R}^n$ będzie zbiorem otwartym. Funkcja $f: \Omega \to \mathbb{R}^m$ jest **klasy $C^1$** na zbiorze $\Omega$ (zapisujemy $f \in C^1(\Omega, \mathbb{R}^m)$) wtw, gdy na całym zbiorze $\Omega$ istnieją wszystkie pochodne cząstkowe $\frac{\partial f}{\partial x_j}$ (dla $j = 1, 2, \ldots, n$) i są one funkcjami ciągłymi.
<!--SR:!2026-07-24,10,270-->

---
### Twierdzenie: Charakterystyka klasy $C^1$
~
Dla odwzorowania $f: \Omega \to \mathbb{R}^m$ następujące warunki są równoważne:
1. $f \in C^1(\Omega, \mathbb{R}^m)$ (pochodne cząstkowe istnieją i są ciągłe)
2. $f$ jest różniczkowalne w każdym punkcie $\Omega$, a globalne odwzorowanie różniczki:
$$\Omega \ni \mathbf{x} \mapsto Df(\mathbf{x}) \in L(\mathbb{R}^n, \mathbb{R}^m) \simeq M_{m \times n}(\mathbb{R})$$
   jest ciągłe.

*Dowód.* Utożsamiamy przestrzeń operatorów $L(\mathbb{R}^n, \mathbb{R}^m)$ z przestrzenią macierzy $M_{m \times n}(\mathbb{R})$ ze standardową topologią euklidesową. Odwzorowanie o wartościach macierzowych jest ciągłe wtedy i tylko wtedy, gdy ciągły jest każdy jego wyraz z osobna.

$(1) \Rightarrow (2)$ Załóżmy, że $f \in C^1(\Omega, \mathbb{R}^m)$. Z [[Warunek dostateczny różniczkowalności (pochodne cząstkowe)|Warunku dostatecznego różniczkowania]] ciągłość wszystkich pochodnych cząstkowych $\frac{\partial f_i}{\partial x_j}$ gwarantuje istnienie różniczki $Df(\mathbf{x})$ w każdym punkcie $\mathbf{x} \in \Omega$. Macierz Jacobiego realizująca to przekształcenie ma postać:
$$[Df(\mathbf{x})]_{ij} = \frac{\partial f_i}{\partial x_j}(\mathbf{x})$$
Skoro każdy wyraz macierzy $[Df(\mathbf{x})]_{ij}$ jest funkcją ciągłą jako pochodna cząstkowa, to globalne odwzorowanie $Df$ jest ciągłe.

$(2) \Rightarrow (1)$ Załóżmy, że odwzorowanie $Df: \Omega \to M_{m \times n}(\mathbb{R})$ jest ciągłe. Ponieważ rzutowania na poszczególne współrzędne macierzy są ciągłe, ciągłość całego odwzorowania $Df$ implikuje ciągłość każdej funkcji komponentowej $[Df(\mathbf{x})]_{ij}$. Ponieważ $[Df(\mathbf{x})]_{ij} = \frac{\partial f_i}{\partial x_j}(\mathbf{x})$, wszystkie pochodne cząstkowe są ciągłe na $\Omega$, zatem $f \in C^1(\Omega, \mathbb{R}^m)$.
<!--SR:!2026-07-20,5,230--> 

---
