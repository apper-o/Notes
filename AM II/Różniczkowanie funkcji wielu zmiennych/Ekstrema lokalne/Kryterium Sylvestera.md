### Kryterium Sylvestera
~
##### Założenia
Niech $A = (a_{ij}) \in M_{n \times n}(\mathbb{R})$ będzie macierzą symetryczną ($a_{ij} = a_{ji}$).

Przez $A_k \in M_{k \times k}(\mathbb{R})$ oznaczamy **$k$-tą wiodącą podmacierz główną** (wyciętą z lewego górnego rogu macierzy $A$):
$$A_k = (a_{ij})_{1 \le i,j \le k}$$
Wyznacznik tej podmacierzy (wiodący minor główny) oznaczamy jako:
$$\Delta_k = \det A_k$$
##### Sformułowanie twierdzenia
1. Dodatnia określoność: $A > 0 \iff \forall_{k \in \{1, \ldots, n\}} \quad \Delta_k > 0$ *(Wszystkie wiodące minory główne są ściśle dodatnie).*
2. Ujemna określoność: ($A < 0$): $A < 0 \iff \forall_{k \in \{1, \ldots, n\}} \quad (-1)^k \Delta_k > 0$ _(Wiodące minory główne naprzemiennie zmieniają znak, zaczynając od ujemnego: $\Delta_1 < 0, \Delta_2 > 0, \Delta_3 < 0, \ldots$)._
3. Nieokreśloność (Wartości własne różnych znaków):  Jeśli $\forall_{k \in \{1, \ldots, n\}} \Delta_k \neq 0$, ale nie zachodzi ani warunek (1), ani (2), to macierz $A$ jest **nieokreślona** (posiada zarówno dodatnie, jak i ujemne wartości własne).

>[!info] Niezdegenerowany punkt krytyczny
>Jeśli $f : \R^n \to \R$ jest klasy $C^2$, ma punkt krytyczny $\mathbf a \in \Omega$ i wszystkie wartości własne macierzy $D^2f(\mathbf a)$ są różne od zera, to $\mathbf a$ jest **niezdegenerowanym punktem krytycznym**.

TO DO: Przejrzeć przykłady strona 53, 54
<!--SR:!2026-07-16,3,250-->